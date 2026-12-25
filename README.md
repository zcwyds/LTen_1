# LTen_1 · 玩家信息文件练习

一个简单的 C 语言课程练习：用文件保存并读回玩家信息。代码使用数组和结构体，适合作为 C 语言初学者的文件读写示例。

## 功能

输入玩家数量和每位玩家的信息后：

1. 把每位玩家的 **名字、魔法值、健康值** 写入当前目录下的 `players.txt`；
2. 关闭文件后重新打开它，把文件中的玩家信息读出来并显示在屏幕上。

## 运行环境

- Windows
- Visual Studio（可直接打开 `LTen_1.slnx`）
- 使用 MSVC 的 `scanf_s`，也适合在 Visual Studio 的 C++ 控制台项目中编译

## 输入格式

- 第一行：玩家数量 `n`
- 接下来 `n` 行：每行依次输入 `名字 魔法值 健康值`，用空格分隔

示例输入：

```text
2
Alice 30 100
Bob 50 80
```

示例输出：

```text
名字    魔法    健康
Alice   30      100
Bob     50      80
```

## 项目文件

- `LTen_1.cpp`：程序源代码
- `LTen_1.slnx`：Visual Studio 解决方案
- `LTen_1.vcxproj`、`LTen_1.vcxproj.filters`：Visual Studio 项目文件

运行后生成的 `players.txt` 和编译产物不提交到仓库。

## 开源许可证

本项目采用 [MIT License](LICENSE)。

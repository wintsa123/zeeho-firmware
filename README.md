# AE4 Max MY25 原厂固件，仅供学习，不做任何买卖。

正文 351,199 · 截断正文 581 · 无正文 3 · 外部符号 38,034

AE4 Max MY25 · SW.1.00.88 · ARM:LE:32:Cortex、ARM:LE:32:v7、ARM:LE:32:v8、MIPS:LE:32:16e、NDS32:LE:32:default

原厂包 SHA-256 `ad8bb42eef0f3d919294db52182480c3bff7e2f94e7c324a0c5d0d199c3fc0ae`


正文 351,199, 581, 3, 38,034

原始文件 `GEMINI_PACK.BIN` · 126,167,040 字节 · 产品代码 `FE41` · 构建时间 `2026/07/21 18:32`

本分支 `ae4-25-stock` 收录 **464 个组件**的无注释反编译伪代码，每个组件对应一个 `.c` 文件。从目录表进入分类索引，或直接跳到下方的常用函数。

| 目录 | 职责或入口线索 | 组件 | 正文 | 截断正文 | 无正文 | 外部符号 |
| --- | --- | ---: | ---: | ---: | ---: | ---: |
| [archives](archives/README.md) | 静态库成员 · libnl 分类器和队列规则 | 10 | 104 | 13 | 0 | 0 |
| [elf](elf/README.md) | 应用、系统库和驱动 · Launcher、仪表界面、车辆信号、投屏与 OTA | 440 | 324,939 | 368 | 2 | 38,034 |
| [firmware](firmware/README.md) | 主固件 · U-Boot、Linux、eCos、GD32 与闪存驱动 | 5 | 23,574 | 72 | 1 | 0 |
| [wireless](wireless/README.md) | 无线载荷 · AIC 蓝牙补丁与 Realtek 固件 | 9 | 2,582 | 128 | 0 | 0 |

{sum(len(r["paths"]) for r in select("elf"))} 条 ELF 文件路径按 SHA-256 去重后得到 {len(select("elf"))} 个组件。函数按组件内的入口地址去重。截断正文包含在正文总数中，外部符号单独统计。无正文仅统计已识别、非外部且未导出正文的入口。

## 怎样查找函数

| 复查入口 | 示例 |
| --- | --- |
| 启动与仪表 | Launcher 主函数 · 仪表主题、车速和剩余里程 |
| 车辆与电池 | 里程更新、动力电池电压和电流信号 |
| 投屏与升级 | 投屏镜像状态、OTA 版本检查和下载进度 |
| 主固件 | U-Boot、Linux、eCos 和 GD32 启动入口 |

`elf/` 下的文件名由原件 SHA-256 的前 16 位、`__` 和原文件名加 `.c` 组成。若 GitHub 无法预览大文件，可在本分支根目录按符号或行号查找。

```sh
rg -n 'DashTheme01::updateViewSpeed|BaseTheme::updateRemaindMileage' elf/*__libdashclustoractivity.so.c
rg -n 'OTAModule::sendDownloadProgress' elf/*__libotamodule.so.c
sed -n '794764,794790p' firmware/linux.c
```

## 未完成项

- **截断正文**。{sum(r["counts"].get("partial", 0) for r in items):,} 份正文含 `halt_baddata()` 或 `halt_unimplemented()`，后续逻辑可能缺失。用 `rg -n 'halt_(baddata|unimplemented)\(' -g '*.c'` 定位。
- **控制流与实机验证**。未逐项复核间接调用、跳转表、函数边界和参数类型，未在实车上验证运行行为。

## 分析边界

主要使用 Ghidra 12.2 生成伪代码。相同原件按完整 SHA-256 复用已有结果。`libasan.so.5.0.0` 的 `0xb9fc4` 使用 angr 的恢复结果，eCos 的 `0x2e4c0d8` 经指令比对后采用已有的手工还原。两处疑似凭据的字面值已遮蔽。

这些文件用于静态阅读，不能直接编译为可刷写的固件。原始 BIN 与完整分析索引仅保存在本地工作目录。

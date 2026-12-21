# AE4 Max MY25 原厂固件，仅供学习，不做任何买卖。

正文 357,117 · 截断正文 591 · 无正文 0 · 外部符号 37,795

AE4 Max MY25 · SW.1.00.65 · ARM:LE:32:Cortex、ARM:LE:32:v7、ARM:LE:32:v8、MIPS:LE:32:16e、NDS32:LE:32:default

原厂包 SHA-256 `bf76e8c3afed43f5f997e8e62dd748c1b3c95803869724b5c791d53d489caaa6`

[原始文件 GEMINI_PACK.BIN](https://github.com/playercc-cn/ZEEHO-AE4MaxMy25-BIN/blob/main/GEMINI_PACK.BIN) · 121,705,472 字节 · 产品代码 `FE41` · 构建时间 `2025/09/11 18:47`

**[一键构建](tools/README.md)** 运行 `./tools/build.sh` 交叉编译只读版本模块并打入 AE4 Max MY25 原厂镜像。支持独立解包、重打包和完整性校验。

本分支 `ae4-25-stock` 收录 **463 个组件**的无注释反编译伪代码，每个组件对应一个 `.c` 文件。从目录表进入分类索引，或直接跳到下方的常用函数。

| 目录 | 职责或入口线索 | 组件 | 正文 | 截断正文 | 无正文 | 外部符号 |
| --- | --- | ---: | ---: | ---: | ---: | ---: |
| [archives](archives/README.md) | 静态库成员 · libnl 分类器和队列规则 | 10 | 104 | 13 | 0 | 0 |
| [elf](elf/README.md) | 应用、系统库和驱动 · Launcher、仪表界面、车辆信号、投屏与 OTA | 439 | 324,559 | 366 | 0 | 37,795 |
| [firmware](firmware/README.md) | 主固件 · U-Boot、Linux、eCos、GD32 与闪存驱动 | 5 | 29,872 | 84 | 0 | 0 |
| [wireless](wireless/README.md) | 无线载荷 · AIC 蓝牙补丁与 Realtek 固件 | 9 | 2,582 | 128 | 0 | 0 |

450 条 ELF 文件路径按 SHA-256 去重后得到 439 个组件。函数按组件内的入口地址去重。截断正文包含在正文总数中，外部符号单独统计。无正文仅统计已识别、非外部且未导出正文的入口。

## 怎样查找函数

| 复查入口 | 示例 |
| --- | --- |
| 启动与仪表 | [Launcher 主函数](elf/c446b87e7a3264bd__Launcher.c#L868) · [车速显示](elf/75dba919dcfab3bc__libdashclustoractivity.so.c#L32070) · [剩余里程](elf/75dba919dcfab3bc__libdashclustoractivity.so.c#L58397) |
| 车辆与电池 | [里程更新](elf/11be042d05336ce5__libvehiclesignalmodule.so.c#L5210) · [动力电池电压信号](elf/2f545e60b0783167__libmcucommodule.so.c#L41193) · [动力电池电流信号](elf/2f545e60b0783167__libmcucommodule.so.c#L41207) |
| 投屏与升级 | [镜像状态](elf/c2368c9c0d8bac4a__libeasyconnectmodule.so.c#L13167) · [版本检查超时](elf/6815b4680cd344cf__libotamodule.so.c#L2591) · [下载进度](elf/6815b4680cd344cf__libotamodule.so.c#L2410) |
| 主固件 | [U-Boot 入口](firmware/uboot.c#L1) · [Linux 初始化](firmware/linux.c#L794764) · [eCos 复位入口](firmware/ecos.c#L35) · [GD32 复位入口](firmware/gd32.c#L1056) |

`elf/` 下的文件名由原件 SHA-256 的前 16 位、`__` 和原文件名加 `.c` 组成。若 GitHub 无法预览大文件，可在本分支根目录按符号或行号查找。

```sh
rg -n 'DashTheme01::updateViewSpeed|BaseTheme::updateRemaindMileage' elf/*__libdashclustoractivity.so.c
rg -n 'OTAModule::sendDownloadProgress' elf/*__libotamodule.so.c
sed -n '794764,794790p' firmware/linux.c
```

## 未完成项

- **截断正文**。591 份正文含 `halt_baddata()` 或 `halt_unimplemented()`，后续逻辑可能缺失。用 `rg -n 'halt_(baddata|unimplemented)\(' -g '*.c'` 定位。
- **控制流与实机验证**。未逐项复核间接调用、跳转表、函数边界和参数类型，未在实车上验证运行行为。

## 分析边界

主要使用 Ghidra 12.2 生成伪代码。相同原件按完整 SHA-256 复用已有结果。`libasan.so.5.0.0` 的 `0xb9fc4` 使用 angr 的恢复结果，eCos 的 `0x2e4c0d8` 经指令比对后采用已有的手工还原。两处疑似凭据的字面值已遮蔽。

这些文件用于静态阅读，不能直接编译为可刷写的固件。原始 BIN 与本地分析索引均未收录到本分支。

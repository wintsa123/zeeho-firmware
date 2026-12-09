# AE5i 固件反编译

本目录对应原厂 **SW.1.01.15**（`images/GEMINI_PACK..BIN`）和 **WS.2.11**（`images/GEMINI_PACK_WS.2.11.BIN`）。使用 REA 已配置的 Ghidra 12.2 进行静态分析。结果按输入固件和二进制 SHA-256 对照。

| 内容 | 原厂 SW.1.01.15 | WS.2.11 |
| --- | --- | --- |
| 组件和文件清单 | [manifest.json](original/manifest.json) | [manifest.json](WS.2.11/manifest.json) |
| 车机应用、系统库和驱动 | [ELF 伪代码](original/pseudocode/filesystems/) | [ELF 伪代码](WS.2.11/pseudocode/filesystems/) |
| GD32 MCU 应用 | [GD32_APP.c](original/pseudocode/firmware/GD32_APP.c) | [GD32_APP.c](WS.2.11/pseudocode/firmware/GD32_APP.c) |
| 两份升级脚本 | [scripts](original/scripts/) | [scripts](WS.2.11/scripts/) |
| 分区、三个 SquashFS 文件系统和 17 个 PART 资源 | [partitions](original/partitions/) · [filesystems](original/filesystems/) · [resources](original/resources/) | [partitions](WS.2.11/partitions/) · [filesystems](WS.2.11/filesystems/) · [resources](WS.2.11/resources/) |

两版各有 18 个非空分区和 451 个独立 ELF 文件路径（每版 440 个不同 SHA-256）。原厂 ELF 全部与既有 Ghidra 产物的输入哈希一致。WS.2.11 有 445 个 ELF 路径复用原厂结果，其余 6 个重新反编译。链接到同一文件的固件符号链接保留在各自的文件系统中。

## 两版共用

| 可执行内容 | Ghidra 输出伪代码的函数 |
| --- | ---: |
| [U-Boot](common/pseudocode/firmware/uboot2.c) | 1,227 / 1,228 |
| [eCos](common/pseudocode/firmware/ecos.c) | 8,022 / 8,038 |
| [Linux 4.9.217](common/pseudocode/firmware/linux-4.9.217.c) · [恢复的符号表](common/pseudocode/firmware/linux-4.9.217.symbols.txt) | 19,259 / 19,259 |
| [MCU FLASH_DRIVER](common/pseudocode/firmware/FLASH_DRIVER.c) | 11 / 11 |
| [10 个静态库成员](common/pseudocode/archives/) | 104 / 104 |
| [3 个 AIC 蓝牙补丁](common/wireless/aicbt/manifest.json) | 454 / 454 |
| [2 个 Realtek 蓝牙补丁与 4 个 Wi-Fi 芯片镜像](common/wireless/realtek/manifest.json) | 2,099 / 2,148 |

原厂 GD32 应用识别 1,474 个函数，WS.2.11 识别 1,479 个函数，两者均已输出伪代码。各版本的 `pseudocode/firmware/` 包含对应 MCU 应用和共用组件入口。静态库和无线固件索引可追溯到文件系统路径、镜像偏移和 SHA-256。

## 覆盖与限制

- [summary.json](summary.json) 汇总文件路径与函数数量。[function-diagnostics.tsv](function-diagnostics.tsv) 按文件和函数地址记录 80 个显式失败，以及 41,659 个含 `halt_baddata()` 或 `halt_unimplemented()` 的函数体。Ghidra 返回函数体时，即使其中有控制流截断也会计入导出数。诊断覆盖这些已标注的情形，其他反编译警告仍保留在伪代码和日志中。
- Linux 从镜像内恢复 kallsyms 并按 `0xc0408000` 映射。原始 ARM/Thumb 映射符号未随包发布，分析根据指令特征推断部分入口模式。eCos 采用 NDS32 小端和 `0x02d00040` 的分析映射。
- AIC 正式补丁从随包补丁表取入口，测试补丁入口依据指令推断。AIC `fw_adid*` 和补丁表是供固件使用的数据。Realtek 两个蓝牙补丁按 MIPS16 回调指针推断代码映射，保留完整载荷供复核。偏移 `0x211` 之前的字节及容器的附加数据均保留原样。
- 原始脚本按文本提取。图片、字体、音视频、配置和硬件数据按原格式保存。文件系统的原始权限、属主及链接信息见 `filesystems/*.metadata.json`。
- 产物为带函数地址的 C 风格伪代码，原作者的注释、完整类型和构建工程无法从发布包恢复。未运行固件或连接实车。`work/` 保留输入映射和 Ghidra 中间工程，`logs/` 保留批处理日志。

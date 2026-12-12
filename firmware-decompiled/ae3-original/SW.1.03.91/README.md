# AE3 原厂 SW.1.03.91 反编译结果

本目录保存 AE3 原厂升级包中 `cf_dash` 主仪表应用的 Ghidra 伪代码和导出索引。输入包内容未修改，输出不是原始 C 源码，也不保证可重新编译。

## 输入与校验

- 本地输入归档为 `AE3_SW.1.03.91_DASH.zip`，大小 106,783,094 字节，SHA-256 为 `3c05ecea53cd522cb61bb9c02751e46d6a39fecf378059fe02388ad68a3313df`。它与下载页 GitHub Release 中同名文件的摘要一致。
- ZIP 内的 `mmi_upgrade_files.txt`、`firmware.bin`、`ble.img`、`ble2.img`、`mcu.s19` 和 `t507_cfmoto_5inch_rawnand_ubi-recovery-ubi.swu` 均与本地提供包中的对应文件逐字节一致。
- 清单版本为 `SW.1.03.91`。其中 `firmware.bin` 的 MD5 和 CRC32 分别为 `9d8f4788ea041843974a0d97da9cc3cd` 和 `282D698E`，与清单记录一致。
- 反编译目标为 `firmware.bin` 解出的 `app/bin/cf_dash`，AArch64 ELF，SHA-256 为 `6b279be7be22eecc867e598e1d9a05d18a914b8b62926a832d63466a2dd0530f`。
- 包内 SWU 的 SHA-256 为 `884b9f039ac96d626f6ba98bd3ff37704729a88e956423ab6417f07b7b4b8d4a`。清单中的 MD5 与 CRC32 均通过核对。

## 导出范围

- 分析工具为 REA 7.0.0 与 Ghidra 12.2。
- Ghidra 函数清单包含 5,002 项，已导出 4,550 个函数伪代码文件，451 项为无函数体的外部符号，1 个函数因 Ghidra Java 堆耗尽未能导出。
- 失败函数地址为 `0x53ac28`。逐函数重试仍报告 Java heap space，因此保留在索引中并跳过。
- `cf_dash/decompile-index.json` 保存目标哈希、分析配置摘要、函数状态及每个输出文件的 SHA-256。`cf_dash/decompile-journal.jsonl` 保存导出和重试记录。

## 限制

- 结果是反编译器生成的 C 风格伪代码，不含原项目的源码、注释、完整类型信息或构建配置。
- 覆盖范围仅包括 `cf_dash` 中被 Ghidra 识别的函数。AE3 固件内其他应用、共享库、驱动、MCU 和系统组件没有包含在本目录。
- 升级包内清单校验可验证本地文件间的一致性。该包没有可用于独立验证供应方身份的密码学签名记录。

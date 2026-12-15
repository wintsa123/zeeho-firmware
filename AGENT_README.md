# AE5i 反编译索引：Agent 使用指南

本仓库保存 AE5i `SW.1.01.15` 原厂包（`images/GEMINI_PACK..BIN`，SHA-256 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1`）的 Ghidra 反编译正文、函数索引、外部符号、入口复核和控制流静态分类。先读本页，再按目录或机器索引定位，不要先翻正文猜结构。

所有功能注释和复核均为静态分析，**未做实机加载、板级芯片/ROM、运行时内存或时序验证**。

## 当前状态

| 项目 | 数量 | 说明 |
| --- | ---: | --- |
| 已写正文 | 359,732 | `status: written`；每个入口一个 `functions/<地址>.c` |
| 未确认 | 0 | 首行不是“功能未能确认” |
| 截断正文 | 0 | 正文没有 `halt_unimplemented()` / `halt_baddata()` 占位 |
| 控制流预警 | 6,399 | 带 `control_flow_warning` 的入口数；正文仍保留 Ghidra 原始 WARNING |
| 已判定 | 2,381 | `resolved` 1,959 + `misidentified` 422 |
| 待运行验证 | 4,018 | 全部为 `conditional`；`partial` 0、`unresolved` 0 |
| 内嵌载荷候选 | 3,197 | `candidate: true` 的内嵌载荷入口，全部有静态复核证据 |

口径要点：

- `explained = resolved + misidentified`，`remaining = flow_warnings - explained`。因此“待运行验证 4,018”不是“未解析”：当前 `unresolved` 和 `partial` 都为 0，4,018 条全部是依赖运行时对象字段、调用方传入寄存器或栈内容的 `conditional`，每条都有 `flow_evidence`，静态可定向的部分已经全部定向。
- `resolved` 表示静态目标及行为有证据；`misidentified` 表示原始警告被证实为误识别；`conditional` 表示静态证据已记录、目标或行为仍需运行时上下文；`unresolved` 表示静态证据不足（当前为 0）。
- 静态能定向的都归入 `resolved`，依据写进 `flow_evidence`：`.rel.plt` 中目标符号定义在本件内的 PLT 槽、`.rel.dyn` 的 `R_ARM_RELATIVE` 槽（读出槽内加数即得目标函数）、函数内静态跳转表（TBB/TBH/ADR+LDR 相对表）、以及归档成员在链接后插件中的重定位符号。剩余 `conditional` 属于运行时对象字段（虚表/回调指针）、调用方传入的寄存器、栈上保存的目标、或调用上下文决定的参数，静态侧到此为止。
- 3,197 条内嵌载荷候选不是未确认项。它们属于 `libGbtsTask.so`、`libGbtsDriver.so`、`libbt-ipc.so` 内的内嵌蓝牙驱动/补丁载荷（QCA 3,013、Broadcom 101、Realtek 2、嵌套驱动 81；按宿主分为 Task 1,500、Driver 1,423、bt-ipc 274），全部 `reviewed: true` 且有 `analysis_evidence`；候选标记用于区分内嵌载荷与独立宿主函数，不是“待确认”。载荷自身的函数已按内层 ELF 偏移、`.ARM.exidx` 与独立驱动副本逐条核对，静态侧已收尾；进一步解析需要把载荷按内层镜像单独装载或上板 dump。详见[蓝牙内嵌载荷复核](firmware-decompiled/ae5-25/SW.1.01.15/elf/embedded-review.md)。
- 静态注释已齐，但正文首行是 Ghidra/人工归纳的功能摘要，仍属于静态推断；运行时目标、硬件行为及未收录入口需要实机验证。

## 目录地图

- [根 README](README.md)：面向人的仪表盘，展示各范围统计、未完成项和入口链接；由生成器覆盖，不要手改。
- [组件与摘要清单](firmware-decompiled/decompile-manifest.json)：全部 464 个组件的唯一机器目录（ELF 440、archives 10、firmware 5、Realtek 6、AIC 3）。
- [入口复查表](firmware-decompiled/entry-review.tsv)：按组件 SHA-256 前缀和地址记录需要复核的入口。
- [诊断表](firmware-decompiled/function-diagnostics.tsv)：历史截断、失败、误识别等诊断记录。
- [静态复核说明](firmware-decompiled/review.md)：历史复核方法与结论。
- [固件入口复核](firmware-decompiled/ae5-25/SW.1.01.15/firmware/recovery.md)：Linux、eCos、U-Boot 的入口与载荷范围。
- [蓝牙内嵌载荷复核](firmware-decompiled/ae5-25/SW.1.01.15/elf/embedded-review.md)：只读候选、内嵌载荷归属和静态边界。
- [Realtek 无线载荷复核](firmware-decompiled/ae5-25/SW.1.01.15/wireless/realtek/realtek-review.md) · [AIC 蓝牙与闪存驱动复核](firmware-decompiled/ae5-25/SW.1.01.15/wireless/aicbt/aicbt-review.md) · [libnl 归档复核](firmware-decompiled/ae5-25/SW.1.01.15/archives/libnl-review.md)。
- [端口与接口文档](PORTS_AND_INTERFACES.md)：按静态证据列出的 TCP/UDP 端口、Unix/Binder 接口、串口、USB、蓝牙、显示/存储接口与条件启动项。
- [生成与校验工具](index_readmes.py)：生成目录 README、函数表并校验所有机器索引和链接。

`firmware-decompiled/` 下按版本和范围分目录：

```text
firmware-decompiled/
  decompile-manifest.json
  entry-review.tsv / function-diagnostics.tsv
  ae5-25/SW.1.01.15/
    README.md
    elf/<sha256前16位>__<组件名>/
      README.md
      decompile-index.json
      external-symbols.json
      functions/README.md
      functions/0x<地址>.c
    archives/
    firmware/{uboot,ecos,linux,gd32,flash-driver}/
    wireless/{realtek,aicbt}/
```

每个组件的 `functions/README.md` 是函数总表（地址、名称、中文功能、解析状态、控制流）；单个函数的正文在 `functions/<地址>.c`，首部固定为：

```c
// 功能：一句话中文功能摘要
// 名称：函数名
// 地址：0x...
// 组件：组件名
// 反编译器：Ghidra 12.2
```

原始固件解包文件不在本仓库，位于 `/vol1/1000/project/ae5-analysis-sw10115/fresh/`；`source_paths` 相对于该目录（例如 `filesystems/spsdk/lib/libECSDK.so`、`partitions/kernel.uimg`）。

## 机器索引字段

### `decompile-manifest.json`

顶层字段包括 `version`、`package`、`package_sha256`、`baseline_commit`、`component_count`、`counts`、`by_group`、`comparison`、`body_sources`、`body_details`、`diagnostics`、`components`、`entry_review`。

`components` 每项是定位组件的入口，重要字段：

- `name`、`group`、`target_sha256`、`source_paths`：组件身份、分类、SHA-256 和原包内路径。
- `index_file`、`index_sha256`：反编译索引相对 `firmware-decompiled/` 的路径及其摘要。
- `mapping`：`elf_type`、`elf_entry`/`entry`、`base`、`mode`、段/可执行节和校验信息；地址映射以它为准。
- `function_counts`、`body_sources`、`body_details`、`comparison`：参与生成器交叉校验的计数和来源。

### `decompile-index.json`

顶层字段：`target_sha256`、`input_sha256`、`component`、`language`、`image_base`、`function_counts`、`external_index`、`external_sha256`、`functions`。

`functions` 按地址排序（地址是索引/Ghidra 地址），常见字段：

| 字段 | 含义 |
| --- | --- |
| `address` / `relative_path` | 入口地址和正文路径；函数文件名与地址完全对应 |
| `name` / `qualified_name` | Ghidra/符号名；部分行有命名空间限定名 |
| `mode` / `block` | ARM/Thumb/NDS32 或 MIPS 模式、所属节（如 `.text`、`.plt`） |
| `status` | 当前为 `written`（有正文）或 `misidentified`（已确认误识别）；外部符号单独存放 |
| `sha256` | 正文文件的 SHA-256；改正文后必须同步 |
| `unconfirmed` / `truncated` | 功能待确认、正文截断标记 |
| `candidate` / `reviewed` / `analysis_evidence` | 只读段/内嵌载荷候选、已复核标记和逐项静态证据 |
| `embedded_image` / `embedded_name` / `embedded_mode` / `embedded_address` / `embedded_offset` | 内嵌载荷来源与内层映射 |
| `control_flow_warning` / `flow_status` / `flow_review` / `flow_evidence` | 原始控制流警告、分类、原警告摘要与静态判定证据 |

`flow_status` 取值：`resolved`、`conditional`、`partial`、`unresolved`、`misidentified`。有 `control_flow_warning` 的入口必须分类；非 `unresolved` 必须有 `flow_evidence`。没有警告的入口不应带 `flow_review`/`flow_status`。

函数表的显示状态由这些字段综合得出：有 `analysis_evidence` 且非候选/待确认时显示“已确认（静态）”；候选显示“内层指令已复核”和“只读候选”；`reviewed` 会附加“重点复核”；`truncated` 显示“截断”。原始 WARNING 字符串不因 `flow_status` 变为 `resolved` 或 `misidentified` 而从正文删除，判断状态应看索引，不要按正文里是否还有 `WARNING:` 计数。

### 复核表

- `entry-review.tsv` 表头：`sha256_prefix,address,flags,block,mode,first_instruction,export_size,next_gap,symbol_size,retry,next_check,caller_candidates,callee_candidates,rodata_match`。需要复核的入口按组件摘要前缀 + 地址查找。
- `function-diagnostics.tsv` 表头：`legacy_path,old_status,symbol,address,result,block,source,reason,component_dir`。保留历史诊断记录，正常 `written` 行不一定出现。

## 常见查询

查找组件（按名称或原路径）：

```bash
rg -n 'libECSDK|cfmoto_P2p_server' firmware-decompiled/decompile-manifest.json
```

按名称、地址或证据定位函数：

```python
import json
from pathlib import Path

data = Path('firmware-decompiled')
manifest = json.loads((data / 'decompile-manifest.json').read_text())
for comp in manifest['components']:
    if comp['name'] != 'libECSDK.so':
        continue
    index = json.loads((data / comp['index_file']).read_text())
    for row in index['functions']:
        if row['name'] == 'openWifiService' or row['address'] == '0x1457bc':
            print(row['address'], row['name'], row.get('flow_status'), row.get('relative_path'))
```

查控制流分类或证据：

```bash
rg -n '"flow_status": "conditional"' firmware-decompiled --glob '*decompile-index.json' | head
rg -n 'flow_evidence|analysis_evidence' firmware-decompiled/ae5-25/SW.1.01.15/elf --glob 'decompile-index.json' | head
```

查未确认、截断、只读候选和函数表：

```bash
rg -n '"unconfirmed": true|"truncated": true|"candidate": true' firmware-decompiled --glob 'decompile-index.json'
rg -n '待确认|截断|只读候选|conditional' firmware-decompiled --glob 'functions/README.md' | head
```

查原始提示并回到索引核对：

```bash
rg -n 'WARNING:|halt_' firmware-decompiled/ae5-25/SW.1.01.15/elf --glob '*.c' | head
```

查蓝牙 BT960 / ATE 产测与 DFU：

BT960（代码类名 `BT936Module`、`BT936Control`）只走 `/dev/ttyS4` 串口与 CFCP 属性，不占网络端口；串口 AT 命令表、ATE 产测流程、MCU 属性 `0x21709501` 至 `0x21709503`、`GocBT960.bin` DFU 与未确认点见 [端口与接口清单](PORTS_AND_INTERFACES.md) 的「蓝牙 BT960（BT936）」一节。

```bash
rg -n -i 'bt960|BT936Module|AT#TE|0x21709502|GocBT960' firmware-decompiled/ae5-25/SW.1.01.15/elf -g '*.c' | head
```

## 更新与校验

1. 修改正文前，先读原文件和该组件的 `decompile-index.json` 对应行；不要改已生成目录 README，直接改机器索引/正文后由生成器刷新。
2. 保留正文头四行和空行；首行 `// 功能：` 必须含中文，并只在 `unconfirmed` 为真时以“功能未能确认”开头。需要截断标记时正文须出现 `halt_unimplemented()` 或 `halt_baddata()`。
3. 改正文后更新该行 `sha256`（`sha256sum functions/0x<地址>.c`）。若改变了 `status`、`unconfirmed`、`truncated`、`candidate`、`control_flow_warning` 等计数相关字段，还要更新组件 `function_counts`、`body_sources`/`body_details` 及 manifest 对应计数；入口还要在 `entry-review.tsv` 留有记录。
4. 改 `flow_status` 时补/改 `flow_evidence`，保留原 `flow_review` 作为原始警告证据；`unresolved` 之外必须有非空证据。
5. 任何 `decompile-index.json` 改动后，把 manifest 中该组件的 `index_sha256` 更新为新文件 SHA-256。
6. 在仓库根运行：

```bash
python3 index_readmes.py
python3 index_readmes.py --check
```

生成器会校验 938 页、组件索引摘要、正文头、计数、诊断/复查记录和所有相对链接；`--check` 应输出更新 0 页。根目录其它 `.md` 也会参与链接存在性检查，新链接目标必须在仓库内存在。

## 地址与取证注意事项

- `address`/`image_base` 是 Ghidra 索引地址，不保证等于原文件的偏移。ARM Thumb 入口可能带/不带最低位，索引与正文头使用索引地址；原始指令解码要结合 `mode`、`block` 和 ELF 段/节头。
- 对 ET_DYN 组件先看 `image_base` 与 `mapping`；低 `image_base` 的共享库在反汇编原始 ELF 时通常要先从索引地址减去基址。ET_REL 内核模块（如 `.ko`）没有固定 `PT_LOAD`，Ghidra 地址到文件偏移与普通 ELF 不同，不要把地址直接当作文件偏移。
- `mapping`/`source_paths` 可能给出多条同内容路径；以 `target_sha256` 匹配的那份原件为准。固件映像（如 `kernel.uimg`）要先按 `mapping.payload_offset` 去头再映射。
- 只读候选的内层地址是 Ghidra 对内嵌载荷的映射，不是宿主文件偏移；细节见[内嵌载荷复核](firmware-decompiled/ae5-25/SW.1.01.15/elf/embedded-review.md)。
- 控制流证据可能包含寄存器回溯、虚表/对象函数指针、异常返回、栈恢复或静态跳转表；`conditional` 不是“未知”，而是静态已确定来源、目标仍在运行期决定。

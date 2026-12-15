<!-- index_readmes.py -->

# AE5i 原厂固件，仅供学习，不做任何买卖。

正文 359,732 · 未确认 0 · 截断正文 0 · 无正文 0 · 候选 3,197 · 原始警告 6,399 · 已解释 2,211 · 剩余疑点 4,188

AE5i · SW.1.01.15 · ARM:LE:32:Cortex、ARM:LE:32:v7、ARM:LE:32:v8、MIPS:LE:32:16e、NDS32:LE:32:default

原厂包 SHA-256 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1`

从目录表进入组件，先读推荐入口，再查函数表的状态和控制流。统计按组件内地址去重，注释中的推断仍需复核。

| 目录 | 职责或入口线索 | 正文 | 未确认 | 截断正文 | 无正文 | 候选 | 原始警告 | 已解释 | 剩余疑点 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| [firmware-decompiled](firmware-decompiled/README.md) | 原厂反编译 | 359732 | 0 | 0 | 0 | 3197 | 6399 | 2211 | 4188 |

用 `rg -n "待确认|截断|unresolved" -g README.md .` 找到待复核项。

[Agent 索引与查询方法](AGENT_README.md) · [端口与接口清单](PORTS_AND_INTERFACES.md)

[版本导航](firmware-decompiled/ae5-25/README.md) · [生成与校验工具](index_readmes.py)

[主固件入口复核](firmware-decompiled/ae5-25/SW.1.01.15/firmware/recovery.md) · [诊断表](firmware-decompiled/function-diagnostics.tsv)

[蓝牙内嵌载荷](firmware-decompiled/ae5-25/SW.1.01.15/elf/embedded-review.md) · [Realtek 无线载荷](firmware-decompiled/ae5-25/SW.1.01.15/wireless/realtek/realtek-review.md)

[ELF 截断复核](firmware-decompiled/ae5-25/SW.1.01.15/elf/recovery.md) · [libnl 归档](firmware-decompiled/ae5-25/SW.1.01.15/archives/libnl-review.md) · [AIC 蓝牙与闪存驱动](firmware-decompiled/ae5-25/SW.1.01.15/wireless/aicbt/aicbt-review.md)

基线 `7e2cfc87037` 的 165 个无正文地址中，29 个恢复、136 个证实误识别。397 份截断正文中，209 份补全、188 处证实误识别。以上统计只覆盖原有索引，未验证实机行为。

## 未完成项

- **功能注释**。还有 0 份正文的职责待确认，应结合原始指令、调用方和数据结构补注。按范围统计如下。

| 范围 | 功能待确认 |
| --- | --- |

- **控制流**。未解析 0 条、部分解析 0 条；另有 4,188 条依赖运行条件的警告（conditional）。6,399 条原始警告的静态判定与证据已写入索引，conditional 依赖运行时分支、对象或寄存器，未做实机验证。控制流和功能注释可能落在同一个入口，数量不相加。

- **代码归属与验证**。3,197 处只读段候选已按静态证据标注为内嵌蓝牙驱动/补丁载荷，逐项 `reviewed` 与 `analysis_evidence` 见对应组件索引和[蓝牙内嵌载荷](firmware-decompiled/ae5-25/SW.1.01.15/elf/embedded-review.md)；尚未做实机装载和运行时验证。无正文和截断计数仅覆盖已索引入口，未发现的入口、间接调用的运行时目标及真机行为仍需验证。

逐项复核可按组件 SHA-256 前缀和地址查找。误识别地址及判定依据保留在组件页和诊断表中。

[本轮复核结果](firmware-decompiled/review.md) · [电量链路](firmware-decompiled/battery-review.md) · [逐入口复查](firmware-decompiled/entry-review.tsv)

更新正文、组件索引、复查记录和总清单的摘要与计数后，在仓库根运行 `python3 index_readmes.py` 更新变化的页面，再运行 `python3 index_readmes.py --check`。

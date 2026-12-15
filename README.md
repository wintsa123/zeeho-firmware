<!-- index_readmes.py -->

# AE3 Pro 原厂固件，仅供学习，不做任何买卖。

正文 441852 · 未确认 264891 · 截断正文 43675 · 无正文 1397 · 外部符号 84564 · 控制流预警 129756

AArch64（cf_dash、elf、raw/swu-kernel） · ARM:LE:32:Cortex Thumb（raw/ble.img、raw/ble2、raw/mcu）

本目录树是 **AE3 Pro `SW.1.03.91`（AArch64）**；同一仓库的 `ae5-25-stock` 分支是 **AE5i `SW.1.01.15`（ARM 32 位）**，其 `README.md`、`AGENT_README.md`、`PORTS_AND_INTERFACES.md`、`index_readmes.py` 与本分支的同名文件不是同一份，切勿混用。归属与逐项差异见 [Agent 使用指南](AGENT_README.md) 的「本页归属：AE3，不是 AE5」。

固件本体不在本仓库，反编译正文与索引位于 `firmware-decompiled/`。

| 目录 | 职责或入口线索 | 组件 | 正文 | 未确认 | 截断正文 | 无正文 | 外部符号 | 控制流预警 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| [firmware-decompiled](firmware-decompiled/README.md) | 反编译正文与分层索引 | 598 | 441852 | 264891 | 43675 | 1397 | 84564 | 129756 |

按目录表进入分类层，再进组件层读推荐入口，最后用 `functions/README.md` 的函数总表按地址定位。统计按组件内地址计数，注释中的推断仍需复核。

[Agent 使用指南](AGENT_README.md) · [端口与接口清单](PORTS_AND_INTERFACES.md) · [生成与校验工具](index_readmes.py)

用 `rg -n "待确认|截断|未确认" -g README.md .` 找到待复核项。

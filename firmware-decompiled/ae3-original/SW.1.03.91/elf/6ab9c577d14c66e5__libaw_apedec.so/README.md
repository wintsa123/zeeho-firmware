<!-- index_readmes.py -->

# libaw_apedec.so · AArch64 · 6ab9c577d14c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 54 · 未确认 55 · 截断正文 12 · 无正文 1 · 外部符号 21 · 控制流预警 26

- 分类：共享库
- 目录：\`6ab9c577d14c66e5__libaw_apedec.so/functions/\`，共 76 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6ab9c577d14c66e5__libaw_apedec.so\`

## 建议阅读顺序

> 本目录共 76 个函数，建议先读下列入口。

- [0x100c20](functions/0x100c20.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100c80](functions/0x100c80.c) \`ff_bswapdsp_init\` — 将调用转交给 ff_bswapdsp_init，不传入参数。
- [0x100ce0](functions/0x100ce0.c) \`ff_llauddsp_init\` — 将调用转交给 ff_llauddsp_init，不传入参数。
- [0x100c90](functions/0x100c90.c) \`ape_realloc\` — 将调用转交给 ape_realloc，不传入参数。
- [0x100cb0](functions/0x100cb0.c) \`ape_calloc\` — 将调用转交给 ape_calloc，不传入参数。
- [0x100cf0](functions/0x100cf0.c) \`ape_freep\` — 将调用转交给 ape_freep，不传入参数。
- [0x100d40](functions/0x100d40.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100eb8](functions/0x100eb8.c) \`AudioAPEDecExit\` — 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。

## 调用线索

- [0x100c20](functions/0x100c20.c) → \`entry\`
- [0x100e50](functions/0x100e50.c) → \`APEDecInit\`、\`APEframeDec\`、\`APEDecExit\`
- [0x100ee8](functions/0x100ee8.c) → \`ape_calloc\`、\`ape_freep\`
- [0x101018](functions/0x101018.c) → \`ape_freep\`
- [0x1010c0](functions/0x1010c0.c) → \`ape_calloc\`、\`ape_realloc\`
- [0x10178c](functions/0x10178c.c) → \`ape_freep\`
- [0x101790](functions/0x101790.c) → \`ape_freep\`
- [0x101840](functions/0x101840.c) → \`ff_bswapdsp_init\`、\`ff_llauddsp_init\`
- [0x10695c](functions/0x10695c.c) → \`ape_realloc\`
- [0x106960](functions/0x106960.c) → \`ape_realloc\`
- [0x107320](functions/0x107320.c) → \`ff_bswapdsp_init\`
- [0x1073e8](functions/0x1073e8.c) → \`ff_llauddsp_init\`
- [0x107400](functions/0x107400.c) → \`ape_calloc\`
- [0x107420](functions/0x107420.c) → \`ape_freep\`
- [0x107430](functions/0x107430.c) → \`ape_realloc\`、\`ape_freep\`

## 待复核

- 未确认功能：55 个；正文截断：12 个；控制流预警：26 个。
- [0x100c40](functions/0x100c40.c) — 未确认
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100ca0](functions/0x100ca0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100cd0](functions/0x100cd0.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知/子程序不返回
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 移除不可达块
- [0x100d58](functions/0x100d58.c) — 移除不可达块
- [0x100d90](functions/0x100d90.c) — 移除不可达块
- [0x100dcc](functions/0x100dcc.c) — 未确认
- [0x100dd0](functions/0x100dd0.c) — 未确认
- [0x100e18](functions/0x100e18.c) — 未确认
- [0x100e50](functions/0x100e50.c) — 未确认

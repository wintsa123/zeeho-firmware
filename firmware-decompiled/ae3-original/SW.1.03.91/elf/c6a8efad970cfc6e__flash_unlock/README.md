<!-- index_readmes.py -->

# flash_unlock · AArch64 · c6a8efad970c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 18 · 截断正文 12 · 无正文 1 · 外部符号 24 · 控制流预警 28

- 分类：用户态程序
- 目录：\`c6a8efad970cfc6e__flash_unlock/functions/\`，共 37 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c6a8efad970cfc6e__flash_unlock\`

## 建议阅读顺序

> 本目录共 37 个函数，建议先读下列入口。

- [0x400698](functions/0x400698.c) \`_DT_INIT\` — 将调用转交给 FUN_00400c68，不传入参数。
- [0x400c20](functions/0x400c20.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400d18](functions/0x400d18.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400c68](functions/0x400c68.c) \`FUN_00400c68\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400c80](functions/0x400c80.c) \`FUN_00400c80\` — 直接返回，伪代码中未见其他操作。
- [0x400cb0](functions/0x400cb0.c) \`FUN_00400cb0\` — 直接返回，伪代码中未见其他操作。
- [0x400ce8](functions/0x400ce8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400c80。
- [0x4006b0](functions/0x4006b0.c) \`FUN_004006b0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x400de8](functions/0x400de8.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：18 个；正文截断：12 个；控制流预警：28 个。
- [0x4006b0](functions/0x4006b0.c) — 未确认
- [0x4006d0](functions/0x4006d0.c) — 调用约定未知/子程序不返回
- [0x4006f0](functions/0x4006f0.c) — 调用约定未知
- [0x400710](functions/0x400710.c) — 调用约定未知/子程序不返回
- [0x400730](functions/0x400730.c) — 调用约定未知
- [0x400740](functions/0x400740.c) — 调用约定未知
- [0x400750](functions/0x400750.c) — 调用约定未知
- [0x400760](functions/0x400760.c) — 调用约定未知
- [0x400770](functions/0x400770.c) — 调用约定未知
- [0x400780](functions/0x400780.c) — 调用约定未知
- [0x400790](functions/0x400790.c) — 未确认、子程序不返回
- [0x400c20](functions/0x400c20.c) — 子程序不返回
- [0x400c68](functions/0x400c68.c) — 移除不可达块
- [0x400c80](functions/0x400c80.c) — 移除不可达块
- [0x400cb0](functions/0x400cb0.c) — 移除不可达块

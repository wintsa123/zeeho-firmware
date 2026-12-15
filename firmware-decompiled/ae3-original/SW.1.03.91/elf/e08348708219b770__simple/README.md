<!-- index_readmes.py -->

# simple · AArch64 · e08348708219

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 19 · 截断正文 15 · 无正文 1 · 外部符号 30 · 控制流预警 27

- 分类：用户态程序
- 目录：\`e08348708219b770__simple/functions/\`，共 41 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e08348708219b770__simple\`

## 建议阅读顺序

> 本目录共 41 个函数，建议先读下列入口。

- [0x400948](functions/0x400948.c) \`_init\` — 调用 FUN_00400cb8 并返回其结果。
- [0x400c70](functions/0x400c70.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400d68](functions/0x400d68.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400cb8](functions/0x400cb8.c) \`FUN_00400cb8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400cd0](functions/0x400cd0.c) \`FUN_00400cd0\` — 直接返回，伪代码中未见其他操作。
- [0x400d00](functions/0x400d00.c) \`FUN_00400d00\` — 直接返回，伪代码中未见其他操作。
- [0x400d38](functions/0x400d38.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400cd0。
- [0x400960](functions/0x400960.c) \`FUN_00400960\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x400dd8](functions/0x400dd8.c) → \`_init\`

## 待复核

- 未确认功能：19 个；正文截断：15 个；控制流预警：27 个。
- [0x400960](functions/0x400960.c) — 未确认
- [0x400980](functions/0x400980.c) — 调用约定未知/子程序不返回
- [0x4009b0](functions/0x4009b0.c) — 调用约定未知
- [0x4009f0](functions/0x4009f0.c) — 调用约定未知/子程序不返回
- [0x400a00](functions/0x400a00.c) — 调用约定未知
- [0x400a20](functions/0x400a20.c) — 调用约定未知
- [0x400a50](functions/0x400a50.c) — 调用约定未知
- [0x400c70](functions/0x400c70.c) — 子程序不返回
- [0x400cb8](functions/0x400cb8.c) — 移除不可达块
- [0x400cd0](functions/0x400cd0.c) — 移除不可达块
- [0x400d00](functions/0x400d00.c) — 移除不可达块
- [0x400d38](functions/0x400d38.c) — 未确认
- [0x400d68](functions/0x400d68.c) — 移除不可达块
- [0x400d6c](functions/0x400d6c.c) — 未确认、子程序不返回
- [0x400dd8](functions/0x400dd8.c) — 未确认

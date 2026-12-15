<!-- index_readmes.py -->

# hmac256 · AArch64 · 5ee21df095ab

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 32 · 截断正文 22 · 无正文 1 · 外部符号 44 · 控制流预警 47

- 分类：用户态程序
- 目录：\`5ee21df095ab0866__hmac256/functions/\`，共 61 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5ee21df095ab0866__hmac256\`

## 建议阅读顺序

> 本目录共 61 个函数，建议先读下列入口。

- [0x400928](functions/0x400928.c) \`_DT_INIT\` — 将调用转交给 FUN_00400f78，不传入参数。
- [0x400f30](functions/0x400f30.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401028](functions/0x401028.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400f78](functions/0x400f78.c) \`FUN_00400f78\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400f90](functions/0x400f90.c) \`FUN_00400f90\` — 直接返回，伪代码中未见其他操作。
- [0x400fc0](functions/0x400fc0.c) \`FUN_00400fc0\` — 直接返回，伪代码中未见其他操作。
- [0x400ff8](functions/0x400ff8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400f90。
- [0x400940](functions/0x400940.c) \`FUN_00400940\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401900](functions/0x401900.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：32 个；正文截断：22 个；控制流预警：47 个。
- [0x400940](functions/0x400940.c) — 未确认
- [0x400960](functions/0x400960.c) — 调用约定未知
- [0x400970](functions/0x400970.c) — 调用约定未知
- [0x400980](functions/0x400980.c) — 调用约定未知
- [0x400990](functions/0x400990.c) — 调用约定未知/子程序不返回
- [0x4009a0](functions/0x4009a0.c) — 调用约定未知
- [0x4009b0](functions/0x4009b0.c) — 调用约定未知
- [0x4009d0](functions/0x4009d0.c) — 调用约定未知
- [0x4009e0](functions/0x4009e0.c) — 调用约定未知
- [0x400a00](functions/0x400a00.c) — 调用约定未知/子程序不返回
- [0x400a10](functions/0x400a10.c) — 调用约定未知
- [0x400a20](functions/0x400a20.c) — 调用约定未知
- [0x400a30](functions/0x400a30.c) — 调用约定未知
- [0x400a40](functions/0x400a40.c) — 调用约定未知
- [0x400a50](functions/0x400a50.c) — 调用约定未知

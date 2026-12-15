<!-- index_readmes.py -->

# swupdate-progress · AArch64 · 1b66d81dd7f9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 40 · 截断正文 31 · 无正文 1 · 外部符号 62 · 控制流预警 65

- 分类：用户态程序
- 目录：\`1b66d81dd7f92d94__swupdate-progress/functions/\`，共 79 个伪代码文件
- 职责：系统包升级服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1b66d81dd7f92d94__swupdate-progress\`

## 建议阅读顺序

> 1b66d81dd7f92d94__swupdate-progress 的角色：系统包升级服务；本目录共 79 个函数，建议先读下列入口。

- [0x400bb8](functions/0x400bb8.c) \`_DT_INIT\` — 将调用转交给 FUN_004013dc，不传入参数。
- [0x401270](functions/0x401270.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401350](functions/0x401350.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4012b8](functions/0x4012b8.c) \`FUN_004012b8\` — 直接返回，伪代码中未见其他操作。
- [0x4012e8](functions/0x4012e8.c) \`FUN_004012e8\` — 直接返回，伪代码中未见其他操作。
- [0x4013dc](functions/0x4013dc.c) \`FUN_004013dc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4013f0](functions/0x4013f0.c) \`FUN_004013f0\` — 调用 fprintf 向文件流写入格式化内容。
- [0x401320](functions/0x401320.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004012b8。

## 调用线索

- [0x401358](functions/0x401358.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：40 个；正文截断：31 个；控制流预警：65 个。
- [0x400bd0](functions/0x400bd0.c) — 未确认
- [0x400bf0](functions/0x400bf0.c) — 调用约定未知
- [0x400c00](functions/0x400c00.c) — 调用约定未知
- [0x400c10](functions/0x400c10.c) — 调用约定未知/子程序不返回
- [0x400c20](functions/0x400c20.c) — 调用约定未知
- [0x400c30](functions/0x400c30.c) — 调用约定未知
- [0x400c40](functions/0x400c40.c) — 调用约定未知
- [0x400c50](functions/0x400c50.c) — 调用约定未知
- [0x400c60](functions/0x400c60.c) — 调用约定未知
- [0x400c70](functions/0x400c70.c) — 调用约定未知
- [0x400c80](functions/0x400c80.c) — 调用约定未知
- [0x400ca0](functions/0x400ca0.c) — 调用约定未知
- [0x400cb0](functions/0x400cb0.c) — 调用约定未知
- [0x400cc0](functions/0x400cc0.c) — 调用约定未知
- [0x400cd0](functions/0x400cd0.c) — 调用约定未知

<!-- index_readmes.py -->

# libtasn1.so.6.5.5 · AArch64 · 7913261939e1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 110 · 未确认 111 · 截断正文 30 · 无正文 1 · 外部符号 58 · 控制流预警 63

- 分类：共享库
- 目录：\`7913261939e10161__libtasn1.so.6.5.5/functions/\`，共 169 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7913261939e10161__libtasn1.so.6.5.5\`

## 建议阅读顺序

> 本目录共 169 个函数，建议先读下列入口。

- [0x102990](functions/0x102990.c) \`asn1_create_element\` — 将调用转交给 asn1_create_element，不传入参数。
- [0x102848](functions/0x102848.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x102890](functions/0x102890.c) \`asn1_get_length_ber\` — 将调用转交给 asn1_get_length_ber，不传入参数。
- [0x1028e0](functions/0x1028e0.c) \`asn1_octet_der\` — 将调用转交给 asn1_octet_der，不传入参数。
- [0x1028f0](functions/0x1028f0.c) \`asn1_find_node\` — 将调用转交给 asn1_find_node，不传入参数。
- [0x102900](functions/0x102900.c) \`asn1_der_coding\` — 将调用转交给 asn1_der_coding，不传入参数。
- [0x102920](functions/0x102920.c) \`asn1_bit_der\` — 将调用转交给 asn1_bit_der，不传入参数。
- [0x102940](functions/0x102940.c) \`asn1_get_tag_der\` — 将调用转交给 asn1_get_tag_der，不传入参数。

## 调用线索

- [0x102848](functions/0x102848.c) → \`entry\`
- [0x104928](functions/0x104928.c) → \`asn1_length_der\`
- [0x1049b0](functions/0x1049b0.c) → \`asn1_octet_der\`、\`asn1_length_der\`
- [0x104a24](functions/0x104a24.c) → \`asn1_length_der\`
- [0x104b30](functions/0x104b30.c) → \`asn1_bit_der\`、\`asn1_length_der\`
- [0x104bf0](functions/0x104bf0.c) → \`asn1_der_coding\`、\`asn1_find_node\`、\`asn1_get_length_der\`、\`asn1_get_tag_der\`、\`asn1_length_der\`、\`asn1_delete_structure\`
- [0x105ac0](functions/0x105ac0.c) → \`asn1_get_length_der\`
- [0x105b80](functions/0x105b80.c) → \`asn1_get_tag_der\`
- [0x105c3c](functions/0x105c3c.c) → \`asn1_get_tag_der\`、\`asn1_get_length_der\`
- [0x105d54](functions/0x105d54.c) → \`asn1_get_tag_der\`、\`asn1_get_length_der\`
- [0x105e90](functions/0x105e90.c) → \`asn1_get_length_der\`、\`asn1_get_tag_der\`
- [0x106190](functions/0x106190.c) → \`asn1_get_length_ber\`、\`asn1_get_length_der\`
- [0x1061e4](functions/0x1061e4.c) → \`asn1_get_tag_der\`、\`asn1_get_length_ber\`、\`asn1_get_length_der\`
- [0x106594](functions/0x106594.c) → \`asn1_get_octet_der\`、\`asn1_get_length_der\`
- [0x10663c](functions/0x10663c.c) → \`asn1_get_object_id_der\`、\`asn1_get_length_der\`
- [0x106800](functions/0x106800.c) → \`asn1_get_bit_der\`、\`asn1_get_length_der\`
- [0x1068c4](functions/0x1068c4.c) → \`asn1_der_decoding2\`、\`asn1_get_length_der\`、\`asn1_delete_structure\`、\`asn1_get_object_id_der\`、\`asn1_get_tag_der\`
- [0x1073b4](functions/0x1073b4.c) → \`asn1_der_decoding\`、\`asn1_der_decoding2\`
- [0x1073dc](functions/0x1073dc.c) → \`asn1_der_decoding\`
- [0x1073ec](functions/0x1073ec.c) → \`asn1_find_node\`、\`asn1_der_decoding\`

## 待复核

- 未确认功能：111 个；正文截断：30 个；控制流预警：63 个。
- [0x102860](functions/0x102860.c) — 未确认
- [0x102880](functions/0x102880.c) — 调用约定未知
- [0x1028a0](functions/0x1028a0.c) — 调用约定未知
- [0x1028b0](functions/0x1028b0.c) — 调用约定未知
- [0x1028c0](functions/0x1028c0.c) — 调用约定未知
- [0x1028d0](functions/0x1028d0.c) — 调用约定未知
- [0x102930](functions/0x102930.c) — 调用约定未知
- [0x102950](functions/0x102950.c) — 调用约定未知
- [0x102960](functions/0x102960.c) — 调用约定未知
- [0x102970](functions/0x102970.c) — 调用约定未知
- [0x102980](functions/0x102980.c) — 调用约定未知
- [0x1029c0](functions/0x1029c0.c) — 调用约定未知
- [0x1029d0](functions/0x1029d0.c) — 调用约定未知
- [0x1029e0](functions/0x1029e0.c) — 调用约定未知
- [0x1029f0](functions/0x1029f0.c) — 调用约定未知

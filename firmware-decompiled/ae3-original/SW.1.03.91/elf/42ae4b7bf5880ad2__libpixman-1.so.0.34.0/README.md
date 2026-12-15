<!-- index_readmes.py -->

# libpixman-1.so.0.34.0 · AArch64 · 42ae4b7bf588

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 516 · 未确认 456 · 截断正文 25 · 无正文 5 · 外部符号 48 · 控制流预警 62

- 分类：共享库
- 目录：\`42ae4b7bf5880ad2__libpixman-1.so.0.34.0/functions/\`，共 569 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/42ae4b7bf5880ad2__libpixman-1.so.0.34.0\`

## 建议阅读顺序

> 本目录共 569 个函数，建议先读下列入口。

- [0x107d50](functions/0x107d50.c) \`_init\` — 调用 FUN_00108310 并返回其结果。
- [0x107de0](functions/0x107de0.c) \`pixman_image_create_solid_fill\` — 将调用转交给 pixman_image_create_solid_fill，不传入参数。
- [0x107e00](functions/0x107e00.c) \`pixman_edge_init\` — 将调用转交给 pixman_edge_init，不传入参数。
- [0x107e80](functions/0x107e80.c) \`pixman_region32_init\` — 将调用转交给 pixman_region32_init，不传入参数。
- [0x108110](functions/0x108110.c) \`pixman_line_fixed_edge_init\` — 将调用转交给 pixman_line_fixed_edge_init，不传入参数。
- [0x1081a0](functions/0x1081a0.c) \`pixman_image_create_bits\` — 将调用转交给 pixman_image_create_bits，不传入参数。
- [0x108270](functions/0x108270.c) \`pixman_region_init\` — 将调用转交给 pixman_region_init，不传入参数。
- [0x1148c8](functions/0x1148c8.c) \`pixman_image_create_bits\` — 将调用转交给 FUN_001147ec，不传入参数。

## 调用线索

- [0x1083dc](functions/0x1083dc.c) → \`pixman_region32_n_rects\`、\`pixman_region32_rectangles\`、\`pixman_region32_not_empty\`、\`pixman_region32_init\`、\`pixman_region32_translate\`、\`pixman_region32_intersect\`
- [0x10853c](functions/0x10853c.c) → \`pixman_transform_point\`
- [0x108978](functions/0x108978.c) → \`pixman_region32_intersect_rect\`、\`pixman_region32_not_empty\`
- [0x108b6c](functions/0x108b6c.c) → \`pixman_image_composite32\`、\`pixman_region32_init\`、\`pixman_region32_extents\`、\`pixman_region32_rectangles\`、\`pixman_region32_fini\`
- [0x108f38](functions/0x108f38.c) → \`pixman_image_composite\`、\`pixman_image_composite32\`
- [0x108fd4](functions/0x108fd4.c) → \`pixman_fill\`
- [0x10901c](functions/0x10901c.c) → \`pixman_image_fill_boxes\`、\`pixman_region32_init_rects\`、\`pixman_region32_intersect\`、\`pixman_region32_rectangles\`、\`pixman_fill\`、\`pixman_region32_fini\`
- [0x1092d0](functions/0x1092d0.c) → \`pixman_image_fill_boxes\`
- [0x1093c8](functions/0x1093c8.c) → \`pixman_format_supported_source\`
- [0x109654](functions/0x109654.c) → \`pixman_format_supported_source\`
- [0x109674](functions/0x109674.c) → \`pixman_region32_init\`、\`pixman_region32_fini\`
- [0x112894](functions/0x112894.c) → \`pixman_transform_point_3d\`
- [0x11363c](functions/0x11363c.c) → \`pixman_transform_point_3d\`
- [0x1148c8](functions/0x1148c8.c) → \`pixman_image_create_bits\`
- [0x1253ac](functions/0x1253ac.c) → \`pixman_transform_point_3d\`
- [0x125f70](functions/0x125f70.c) → \`pixman_rasterize_edges\`
- [0x137954](functions/0x137954.c) → \`pixman_image_unref\`
- [0x137b04](functions/0x137b04.c) → \`pixman_image_create_bits\`、\`pixman_image_composite32\`、\`pixman_image_set_component_alpha\`
- [0x137dd4](functions/0x137dd4.c) → \`pixman_region32_init\`、\`pixman_region32_rectangles\`、\`pixman_region32_fini\`
- [0x1380f4](functions/0x1380f4.c) → \`pixman_image_create_bits\`、\`pixman_image_set_component_alpha\`、\`pixman_image_create_solid_fill\`、\`pixman_image_unref\`、\`pixman_image_composite32\`

## 待复核

- 未确认功能：456 个；正文截断：25 个；控制流预警：62 个。
- [0x107d70](functions/0x107d70.c) — 未确认
- [0x107d90](functions/0x107d90.c) — 调用约定未知
- [0x107da0](functions/0x107da0.c) — 调用约定未知
- [0x107dc0](functions/0x107dc0.c) — 调用约定未知
- [0x107dd0](functions/0x107dd0.c) — 调用约定未知
- [0x107e50](functions/0x107e50.c) — 调用约定未知
- [0x107ea0](functions/0x107ea0.c) — 调用约定未知
- [0x107ef0](functions/0x107ef0.c) — 调用约定未知
- [0x107f10](functions/0x107f10.c) — 调用约定未知
- [0x107f60](functions/0x107f60.c) — 调用约定未知
- [0x107f80](functions/0x107f80.c) — 调用约定未知
- [0x107fe0](functions/0x107fe0.c) — 调用约定未知
- [0x108010](functions/0x108010.c) — 调用约定未知
- [0x108050](functions/0x108050.c) — 调用约定未知
- [0x1080d0](functions/0x1080d0.c) — 调用约定未知

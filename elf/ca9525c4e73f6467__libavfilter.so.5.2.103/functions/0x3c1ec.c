// 功能：实现 av_buffersink_params_alloc：初始化、分配或创建对象并建立所需关联；调用 av_malloc，操作全局量 DAT_000845a0，根据条件分支处理。
// 名称：av_buffersink_params_alloc
// 地址：0x3c1ec
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void av_buffersink_params_alloc(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)av_malloc(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_000845a0;
  }
  return;
}

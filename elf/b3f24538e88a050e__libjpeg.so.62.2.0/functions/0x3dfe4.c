// 功能：释放堆内存（free）。
// 名称：jpeg_free_small
// 地址：0x3dfe4
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_free_small(undefined4 param_1,void *param_2)

{
  free(param_2);
  return;
}

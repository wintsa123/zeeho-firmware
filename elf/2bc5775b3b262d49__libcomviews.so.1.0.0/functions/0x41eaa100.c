// 功能：调用 free 释放堆内存。
// 名称：free_rs_char
// 地址：0x41eaa100
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void free_rs_char(void *param_1)

{
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x10));
  free(param_1);
  return;
}

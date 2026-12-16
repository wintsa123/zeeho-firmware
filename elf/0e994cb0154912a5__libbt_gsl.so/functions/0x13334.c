// 功能：调用 free 释放堆内存。
// 名称：BT_GL_Free
// 地址：0x13334
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 BT_GL_Free(void *param_1)

{
  free(param_1);
  return 0;
}

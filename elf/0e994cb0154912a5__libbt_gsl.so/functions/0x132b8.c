// 功能：将调用转交给 GL_TaskDestroy，不传入参数。
// 名称：BT_GL_TaskDestroy
// 地址：0x132b8
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_TaskDestroy(void)

{
  GL_TaskDestroy();
  return;
}

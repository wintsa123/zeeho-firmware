// 功能：将调用转交给 GL_TaskSelfDelete，不传入参数。
// 名称：BT_GL_TaskSelfDelete
// 地址：0x132b4
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_TaskSelfDelete(void)

{
  GL_TaskSelfDelete();
  return;
}

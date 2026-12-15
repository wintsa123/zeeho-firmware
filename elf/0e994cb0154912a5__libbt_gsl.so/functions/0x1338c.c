// 功能：将调用转交给 GL_QueueDelete，不传入参数。
// 名称：BT_GL_QueueDelete
// 地址：0x1338c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_QueueDelete(void)

{
  GL_QueueDelete();
  return;
}

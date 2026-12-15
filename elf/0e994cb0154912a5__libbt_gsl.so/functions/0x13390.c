// 功能：将调用转交给 GL_QueueSend，不传入参数。
// 名称：BT_GL_QueueSend
// 地址：0x13390
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_QueueSend(void)

{
  GL_QueueSend();
  return;
}

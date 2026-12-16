// 功能：将调用转交给 GL_SemaphoreCreate，不传入参数。
// 名称：BT_GL_SemaphoreCreate
// 地址：0x133a0
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_SemaphoreCreate(void)

{
  GL_SemaphoreCreate();
  return;
}

// 功能：通过过程链接表转发对 GL_SemaphoreDelete 的调用。
// 名称：GL_SemaphoreDelete
// 地址：0x11e34
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_SemaphoreDelete(void)

{
  GL_SemaphoreDelete();
  return;
}

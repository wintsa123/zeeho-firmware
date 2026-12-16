// 功能：通过过程链接表转发对 GL_MutexLock 的调用。
// 名称：GL_MutexLock
// 地址：0x11ea8
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_MutexLock(void)

{
  GL_MutexLock();
  return;
}

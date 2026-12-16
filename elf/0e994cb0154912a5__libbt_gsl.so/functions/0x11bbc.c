// 功能：通过过程链接表转发对 GL_CurrentTask 的调用。
// 名称：GL_CurrentTask
// 地址：0x11bbc
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_CurrentTask(void)

{
  GL_CurrentTask();
  return;
}

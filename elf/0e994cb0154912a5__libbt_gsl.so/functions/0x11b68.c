// 功能：通过过程链接表转发对 GL_TaskSelfDelete 的调用。
// 名称：GL_TaskSelfDelete
// 地址：0x11b68
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_TaskSelfDelete(void)

{
  GL_TaskSelfDelete();
  return;
}

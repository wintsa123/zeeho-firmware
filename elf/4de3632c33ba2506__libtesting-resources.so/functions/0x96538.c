// 功能：通过过程链接表转发对 testing::internal::LogToStderr 的调用。
// 名称：LogToStderr
// 地址：0x96538
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::LogToStderr(void)

{
  LogToStderr();
  return;
}

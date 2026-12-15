// 功能：通过过程链接表转发对 Aws::Crt::JsonObject::OnLibraryCleanup 的调用。
// 名称：OnLibraryCleanup
// 地址：0x2efaf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Crt::JsonObject::OnLibraryCleanup(void)

{
  OnLibraryCleanup();
  return;
}

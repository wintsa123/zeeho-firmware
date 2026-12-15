// 功能：通过过程链接表转发对 std::atomic::operator= 的调用。
// 名称：operator=
// 地址：0x2ed824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::operator=(void)

{
  operator=();
  return;
}

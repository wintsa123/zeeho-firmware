// 功能：通过过程链接表转发对 std::future::operator= 的调用。
// 名称：operator=
// 地址：0x310764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::future<void>::operator=(future<void> *this,future *param_1)

{
  operator=(this,param_1);
  return;
}

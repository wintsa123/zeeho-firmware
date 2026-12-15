// 功能：通过过程链接表转发对 std::runtime_error::what 的调用。
// 名称：what
// 地址：0xe0afc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::runtime_error::what(runtime_error *this)

{
  what(this);
  return;
}

// 功能：通过过程链接表转发对 std::locale::operator= 的调用。
// 名称：operator=
// 地址：0xe48fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::locale::operator=(locale *this,locale *param_1)

{
  operator=(this,param_1);
  return;
}

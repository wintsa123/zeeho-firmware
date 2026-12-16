// 功能：wstring：执行赋值操作。
// 名称：operator=
// 地址：0x41ccf684
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&) */

void __thiscall std::wstring::operator=(wstring *this,wstring *param_1)

{
  assign(this,param_1);
  return;
}

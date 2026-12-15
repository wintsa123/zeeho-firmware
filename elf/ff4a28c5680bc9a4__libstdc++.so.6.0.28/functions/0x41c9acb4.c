// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41c9acb4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::hash<std::wstring const&>::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&) const */

void __thiscall
std::hash<std::wstring_const&>::operator()(hash<std::wstring_const&> *this,wstring *param_1)

{
  _Hash_bytes(*(void **)param_1,*(int *)((int)*(void **)param_1 + -0xc) << 2,0xc70f6907);
  return;
}

// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41c9aca0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::hash<std::wstring >::TEMPNAMEPLACEHOLDERVALUE(std::wstring) const */

void __thiscall std::hash<std::wstring>::operator()(undefined4 param_1,undefined4 *param_2)

{
  _Hash_bytes((void *)*param_2,*(int *)((int)*param_2 + -0xc) << 2,0xc70f6907);
  return;
}

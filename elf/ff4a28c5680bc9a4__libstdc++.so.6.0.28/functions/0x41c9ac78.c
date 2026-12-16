// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41c9ac78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::hash<std::string >::TEMPNAMEPLACEHOLDERVALUE(std::string) const */

void __thiscall std::hash<std::string>::operator()(undefined4 param_1,undefined4 *param_2)

{
  _Hash_bytes((void *)*param_2,*(uint *)((int)*param_2 + -0xc),0xc70f6907);
  return;
}

// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41c9acc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::hash<std::error_code>::TEMPNAMEPLACEHOLDERVALUE(std::error_code) const */

void __thiscall
std::hash<std::error_code>::operator()(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 local_10;
  undefined4 auStack_c [2];

  local_10 = param_2;
  auStack_c[0] = param_3;
  uVar1 = _Hash_bytes(&local_10,4,0xc70f6907);
  _Hash_bytes(auStack_c,4,uVar1);
  return;
}

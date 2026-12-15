// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x30) 的值。
// 名称：do_pos_format
// 地址：0x41ccffdc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, true>::do_pos_format() const */

undefined4 __thiscall
std::__cxx11::moneypunct<char,true>::do_pos_format(moneypunct<char,true> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x30);
}

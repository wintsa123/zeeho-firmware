// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x38) 的值。
// 名称：do_pos_format
// 地址：0x41d0b068
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::do_pos_format() const */

undefined4 __thiscall std::moneypunct<wchar_t,false>::do_pos_format(moneypunct<wchar_t,false> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x38);
}

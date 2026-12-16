// 功能：构造 logic_error 对象。
// 名称：logic_error
// 地址：0x41cb7848
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::logic_error::logic_error(std::logic_error&&) */

void __thiscall std::logic_error::logic_error(logic_error *this,logic_error *param_1)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR__logic_error_41d63bbc;
  *(undefined4 *)(param_1 + 4) = 0x41d6af20;
  return;
}

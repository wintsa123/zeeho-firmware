// 功能：构造 logic_error 对象。
// 名称：logic_error
// 地址：0x41cb7814
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::logic_error::logic_error(std::logic_error const&) */

logic_error * __thiscall std::logic_error::logic_error(logic_error *this,logic_error *param_1)

{
  *(undefined ***)this = &PTR__logic_error_41d63bbc;
  std::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}

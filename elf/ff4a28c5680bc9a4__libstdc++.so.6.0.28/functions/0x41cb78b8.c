// 功能：构造 runtime_error 对象。
// 名称：runtime_error
// 地址：0x41cb78b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::runtime_error::runtime_error(std::runtime_error&&) */

void __thiscall std::runtime_error::runtime_error(runtime_error *this,runtime_error *param_1)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR__runtime_error_41d63c20;
  *(undefined4 *)(param_1 + 4) = 0x41d6af20;
  return;
}

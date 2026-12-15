// 功能：构造 condition_variable_any 对象。
// 名称：condition_variable_any
// 地址：0x41c9b0ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::condition_variable_any::condition_variable_any() */

condition_variable_any * __thiscall
std::condition_variable_any::condition_variable_any(condition_variable_any *this)

{
  condition_variable::condition_variable((condition_variable *)this);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return this;
}

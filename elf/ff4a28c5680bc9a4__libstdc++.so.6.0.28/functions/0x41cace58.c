// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：what
// 地址：0x41cace58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::runtime_error::what() const */

undefined4 __thiscall std::runtime_error::what(runtime_error *this)

{
  return *(undefined4 *)(this + 4);
}

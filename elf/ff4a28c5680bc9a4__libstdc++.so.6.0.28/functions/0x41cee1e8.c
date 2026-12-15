// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：gcount
// 地址：0x41cee1e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::gcount() const */

undefined4 __thiscall std::wistream::gcount(wistream *this)

{
  return *(undefined4 *)(this + 4);
}

// 功能：读取并返回 this 偏移 0x78 处的字段。
// 名称：rdbuf
// 地址：0x41cea964
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::rdbuf() const */

undefined4 __thiscall std::ios::rdbuf(ios *this)

{
  return *(undefined4 *)(this + 0x78);
}

// 功能：读取并返回 this 偏移 0x70 处的字段。
// 名称：tie
// 地址：0x41cea958
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::tie() const */

undefined4 __thiscall std::ios::tie(ios *this)

{
  return *(undefined4 *)(this + 0x70);
}

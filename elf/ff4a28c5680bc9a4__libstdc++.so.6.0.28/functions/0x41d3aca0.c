// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：path1
// 地址：0x41d3aca0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::filesystem_error::path1() const */

undefined4 __thiscall std::filesystem::filesystem_error::path1(filesystem_error *this)

{
  return *(undefined4 *)(this + 0x10);
}

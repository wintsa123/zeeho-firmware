// 功能：返回表达式 this + 8 的值。
// 名称：rdbuf
// 地址：0x26be88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ifstream::rdbuf() const */

ifstream * __thiscall std::ifstream::rdbuf(ifstream *this)

{
  return this + 8;
}

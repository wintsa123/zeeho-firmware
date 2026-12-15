// 功能：返回表达式 this + 8 的值。
// 名称：rdbuf
// 地址：0x26d098
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wifstream::rdbuf() const */

wifstream * __thiscall std::wifstream::rdbuf(wifstream *this)

{
  return this + 8;
}

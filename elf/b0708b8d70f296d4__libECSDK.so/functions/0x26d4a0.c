// 功能：返回表达式 this + 0xc 的值。
// 名称：rdbuf
// 地址：0x26d4a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfstream::rdbuf() const */

wfstream * __thiscall std::wfstream::rdbuf(wfstream *this)

{
  return this + 0xc;
}

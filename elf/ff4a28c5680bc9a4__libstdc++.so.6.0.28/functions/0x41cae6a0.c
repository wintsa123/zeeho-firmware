// 功能：将调用转交给 strstreambuf::freeze。
// 名称：freeze
// 地址：0x41cae6a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstream::freeze(bool) */

void __thiscall std::strstream::freeze(strstream *this,bool param_1)

{
  strstreambuf::freeze((strstreambuf *)(this + 0xc),param_1);
  return;
}

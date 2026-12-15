// 功能：将调用转交给 strstreambuf::freeze。
// 名称：freeze
// 地址：0x41cae27c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostrstream::freeze(bool) */

void __thiscall std::ostrstream::freeze(ostrstream *this,bool param_1)

{
  strstreambuf::freeze((strstreambuf *)(this + 4),param_1);
  return;
}

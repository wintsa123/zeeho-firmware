// 功能：析构 ostrstream 对象。
// 名称：~ostrstream
// 地址：0x41cad720
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::ostrstream::~ostrstream() */

void __thiscall std::ostrstream::~ostrstream(ostrstream *this)

{
  ~ostrstream(this + *(int *)(*(int *)this + -0xc));
  return;
}

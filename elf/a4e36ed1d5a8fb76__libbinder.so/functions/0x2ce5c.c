// 功能：析构 FdTextOutput 对象。
// 名称：~FdTextOutput
// 地址：0x2ce5c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::FdTextOutput::~FdTextOutput() */

FdTextOutput * __thiscall android::FdTextOutput::~FdTextOutput(FdTextOutput *this)

{
  *(undefined ***)this = &PTR__FdTextOutput_0004519c;
  BufferedTextOutput::~BufferedTextOutput((BufferedTextOutput *)this);
  return this;
}

// 功能：析构 FdTextOutput 对象。
// 名称：~FdTextOutput
// 地址：0x2ce7c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::FdTextOutput::~FdTextOutput() */

FdTextOutput * __thiscall android::FdTextOutput::~FdTextOutput(FdTextOutput *this)

{
  ~FdTextOutput(this);
  operator_delete(this,0x30);
  return this;
}

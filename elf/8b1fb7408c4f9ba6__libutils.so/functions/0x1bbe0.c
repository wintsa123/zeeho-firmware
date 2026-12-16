// 功能：析构 FdPrinter 对象。
// 名称：~FdPrinter
// 地址：0x1bbe0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::FdPrinter::~FdPrinter() */

FdPrinter * __thiscall android::FdPrinter::~FdPrinter(FdPrinter *this)

{
  ~FdPrinter(this);
  operator_delete(this,0x24);
  return this;
}

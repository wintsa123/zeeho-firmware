// 功能：析构 Printer 对象。
// 名称：~Printer
// 地址：0x1bc28
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Printer::~Printer() */

Printer * __thiscall android::Printer::~Printer(Printer *this)

{
  ~Printer(this);
  operator_delete(this,4);
  return this;
}

// 功能：通过过程链接表转发对 android::Printer::~Printer 的调用。
// 名称：~Printer
// 地址：0x1b688
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::Printer::~Printer(Printer *this)

{
  ~Printer(this);
  return;
}

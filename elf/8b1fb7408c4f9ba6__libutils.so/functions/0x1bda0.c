// 功能：构造 PrefixPrinter 对象。
// 名称：PrefixPrinter
// 地址：0x1bda0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::PrefixPrinter::PrefixPrinter(android::Printer&, char const*) */

PrefixPrinter * __thiscall
android::PrefixPrinter::PrefixPrinter(PrefixPrinter *this,Printer *param_1,char *param_2)

{
  Printer::Printer((Printer *)this);
  *(undefined ***)this = &PTR_printLine_00032a78;
  *(Printer **)(this + 4) = param_1;
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  *(char **)(this + 8) = param_2;
  return this;
}

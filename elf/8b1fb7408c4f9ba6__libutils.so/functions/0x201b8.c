// 功能：实现 dump：输出日志或调试信息；调用 android::ProcessCallStack::dump、__android_log_print、indent、FdPrinter::FdPrinter、print，使用字符串 "ProcessCallStack"，并访问全局量 DAT_0002100b，根据条件分支处理。
// 名称：dump
// 地址：0x201b8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::dump(int, int, char const*) const */

void __thiscall
android::ProcessCallStack::dump(ProcessCallStack *this,int param_1,int param_2,char *param_3)

{
  undefined **local_3c [10];

  if (param_2 < 0) {
    __android_log_print(5,"ProcessCallStack","%s: Bad indent (%d)",&DAT_0002100b,param_2);
  }
  else {
    FdPrinter::FdPrinter((FdPrinter *)local_3c,param_1,param_2,param_3);
    print(this,(Printer *)local_3c);
    local_3c[0] = &PTR_printLine_00032ac0;
    Printer::~Printer((Printer *)local_3c);
  }
  return;
}

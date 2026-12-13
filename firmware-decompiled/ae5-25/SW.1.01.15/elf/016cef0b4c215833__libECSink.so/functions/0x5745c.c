// 功能：构造 PhoneStatusMessageChangeECReport 对象。
// 名称：PhoneStatusMessageChangeECReport
// 地址：0x5745c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* PhoneStatusMessageChangeECReport::PhoneStatusMessageChangeECReport(int) */

PhoneStatusMessageChangeECReport * __thiscall
PhoneStatusMessageChangeECReport::PhoneStatusMessageChangeECReport
          (PhoneStatusMessageChangeECReport *this,int param_1)

{
  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__PhoneStatusMessageChangeECReport_000749a4;
  *(int *)(this + 4) = param_1;
  return this;
}

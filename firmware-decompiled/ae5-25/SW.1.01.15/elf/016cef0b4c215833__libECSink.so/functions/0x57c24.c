// 功能：析构 PhoneStatusMessageChangeECReport 对象。
// 名称：~PhoneStatusMessageChangeECReport
// 地址：0x57c24
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* PhoneStatusMessageChangeECReport::~PhoneStatusMessageChangeECReport() */

PhoneStatusMessageChangeECReport * __thiscall
PhoneStatusMessageChangeECReport::~PhoneStatusMessageChangeECReport
          (PhoneStatusMessageChangeECReport *this)

{
  *(undefined ***)this = &PTR__PhoneStatusMessageChangeECReport_000749a4;
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}

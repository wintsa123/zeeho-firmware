// 功能：析构 PhoneStatusMessageChangeECReport 对象。
// 名称：~PhoneStatusMessageChangeECReport
// 地址：0x57c58
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* PhoneStatusMessageChangeECReport::~PhoneStatusMessageChangeECReport() */

PhoneStatusMessageChangeECReport * __thiscall
PhoneStatusMessageChangeECReport::~PhoneStatusMessageChangeECReport
          (PhoneStatusMessageChangeECReport *this)

{
  ~PhoneStatusMessageChangeECReport(this);
  operator_delete(this);
  return this;
}

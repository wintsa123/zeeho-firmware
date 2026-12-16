// 功能：构造 StatisticsTool 对象。
// 名称：StatisticsTool
// 地址：0x193628
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsTool::StatisticsTool(std::__cxx11::string const&, int*) */

StatisticsTool * __thiscall
CarbitECSDK::StatisticsTool::StatisticsTool(StatisticsTool *this,string *param_1,int *param_2)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (StatisticsTool)0x0;
  *(StatisticsTool **)(this + 4) = this + 0xc;
  std::__cxx11::string::_M_assign((string *)(this + 4),param_1);
  *(int **)this = param_2;
  return this;
}

// 功能：功能未能确认。
// 名称：getActivitySpecialInfo
// 地址：0x41fa2912
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityProperty::getActivitySpecialInfo(spappframework::ACTIVITY_INFO_TYPE) */

void spappframework::ActivityProperty::getActivitySpecialInfo(undefined4 *param_1)

{
  param_1[2] = 0x80000000;
  *param_1 = 0;
  return;
}

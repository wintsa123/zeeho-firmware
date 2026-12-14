// 功能：返回空特殊信息：输出首字段置 0、偏移 8 的字段置 0x80000000。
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

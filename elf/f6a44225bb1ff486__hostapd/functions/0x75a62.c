// 功能：将调用转交给 EC_POINT_is_at_infinity。
// 名称：FUN_00075a62
// 地址：0x75a62
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075a62(undefined4 *param_1,EC_POINT *param_2)

{
  EC_POINT_is_at_infinity((EC_GROUP *)*param_1,param_2);
  return;
}

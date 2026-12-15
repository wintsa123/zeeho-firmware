// 功能：将调用转交给 EC_POINT_is_at_infinity。
// 名称：FUN_000b19c6
// 地址：0xb19c6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b19c6(undefined4 *param_1,EC_POINT *param_2)

{
  EC_POINT_is_at_infinity((EC_GROUP *)*param_1,param_2);
  return;
}

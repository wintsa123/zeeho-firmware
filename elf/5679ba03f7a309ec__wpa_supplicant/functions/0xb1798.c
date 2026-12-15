// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_POINT_new，根据条件分支处理。
// 名称：FUN_000b1798
// 地址：0xb1798
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b1798(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  EC_POINT_new((EC_GROUP *)*param_1);
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_POINT_free、EC_POINT_clear_free，根据条件分支处理。
// 名称：FUN_00075882
// 地址：0x75882
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075882(EC_POINT *param_1,int param_2)

{
  if (param_2 == 0) {
    EC_POINT_free(param_1);
    return;
  }
  EC_POINT_clear_free(param_1);
  return;
}

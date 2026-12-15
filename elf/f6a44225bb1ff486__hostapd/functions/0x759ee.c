// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_POINT_invert，返回处理结果。
// 名称：FUN_000759ee
// 地址：0x759ee
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000759ee(undefined4 *param_1,EC_POINT *param_2)

{
  int iVar1;

  iVar1 = EC_POINT_invert((EC_GROUP *)*param_1,param_2,(BN_CTX *)param_1[2]);
  return -(uint)(iVar1 == 0);
}

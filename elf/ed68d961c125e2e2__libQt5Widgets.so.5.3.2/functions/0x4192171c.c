// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192161c、FUN_4186e0ca，读写参数对象字段。
// 名称：FUN_4192171c
// 地址：0x4192171c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192171c(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *local_1c;
  undefined4 uStack_18;
  undefined4 *local_14 [2];

  param_3 = (undefined4 *)*param_3;
  uStack_18 = *param_3;
  local_14[0] = (undefined4 *)*param_1;
  *param_3 = &QArrayData::shared_null;
  local_1c = &QArrayData::shared_null;
  *param_3 = *local_14[0];
  iVar1 = *param_2;
  *local_14[0] = &QArrayData::shared_null;
  FUN_4192161c(local_14,0,iVar1 - (int)local_14[0] >> 2,&uStack_18,0);
  FUN_4186e0ca(&uStack_18);
  FUN_4186e0ca(&local_1c);
  return;
}

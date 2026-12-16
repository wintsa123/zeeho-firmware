// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc，读写参数对象字段。
// 名称：FUN_41570e94
// 地址：0x41570e94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570e94(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  uVar1 = *param_1;
  local_14 = param_1[1];
  *param_1 = QArrayData::shared_null;
  local_18 = QArrayData::shared_null;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *param_2 = uVar1;
  param_2[1] = local_14;
  uStack_10 = param_3;
  FUN_414d7bdc(&local_18);
  return;
}

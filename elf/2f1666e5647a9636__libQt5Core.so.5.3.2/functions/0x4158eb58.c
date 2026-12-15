// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158e9a8、FUN_414d7bdc。
// 名称：FUN_4158eb58
// 地址：0x4158eb58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158eb58(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  piVar3 = (int *)*param_3;
  local_2c = (int *)*param_1;
  puVar1 = (undefined4 *)*piVar3;
  uVar2 = *param_4;
  local_20 = *puVar1;
  *puVar1 = QArrayData::shared_null;
  local_24 = puVar1[1];
  puVar1 = (undefined4 *)*piVar3;
  puVar4 = (undefined4 *)*local_2c;
  uVar5 = *puVar1;
  *puVar1 = *puVar4;
  *puVar4 = uVar5;
  puVar1[1] = puVar4[1];
  local_28 = QArrayData::shared_null;
  local_1c = local_24;
  FUN_4158e9a8(&local_2c,0,*param_2 - (int)local_2c >> 2,&local_20,uVar2);
  FUN_414d7bdc(&local_20);
  FUN_414d7bdc(&local_28);
  return;
}

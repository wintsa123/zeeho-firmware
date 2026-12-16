// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b121cc、FUN_41adc2cc。
// 名称：FUN_41b122c4
// 地址：0x41b122c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b122c4(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  piVar2 = (int *)*param_3;
  puVar3 = (undefined4 *)*piVar2;
  local_20 = *puVar3;
  local_14 = puVar3[1];
  puVar3[1] = &QArrayData::shared_null;
  local_24 = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)*piVar2;
  puVar3 = (undefined4 *)*local_24;
  uVar5 = puVar3[1];
  *puVar4 = *puVar3;
  uVar1 = puVar4[1];
  puVar4[1] = uVar5;
  puVar3[1] = uVar1;
  local_1c = &QArrayData::shared_null;
  local_18 = local_20;
  FUN_41b121cc(&local_24,0,*param_2 - (int)local_24 >> 2,&local_18,0);
  FUN_41adc2cc(&local_14);
  FUN_41adc2cc(&local_1c);
  return;
}

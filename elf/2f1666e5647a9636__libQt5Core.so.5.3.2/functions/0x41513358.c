// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41512ad8、FUN_41513304、FUN_414d7bdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41513358
// 地址：0x41513358
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41513358(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 uStack_28;

  puVar5 = (undefined4 *)*param_1;
  if (puVar5 != (undefined4 *)*param_2) {
    uStack_28 = param_3;
    while (puVar5 = puVar5 + 1, (undefined4 *)*param_2 != puVar5) {
      local_2c = (undefined4 *)*param_1;
      local_30 = puVar5;
      iVar1 = FUN_41512ad8(param_3,&local_30,&local_2c);
      if (iVar1 == 0) {
        local_2c = puVar5;
        FUN_41513304(&local_2c,param_3);
      }
      else {
        uVar2 = *puVar5;
        puVar3 = (undefined4 *)*param_1;
        *puVar5 = QArrayData::shared_null;
        puVar6 = puVar5;
        for (iVar1 = (int)puVar5 - (int)puVar3 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          puVar7 = puVar6 + -1;
          uVar4 = *puVar7;
          *puVar7 = *puVar6;
          *puVar6 = uVar4;
          puVar6 = puVar7;
        }
        local_2c = (undefined4 *)*puVar3;
        *puVar3 = uVar2;
        FUN_414d7bdc(&local_2c);
      }
    }
  }
  return;
}

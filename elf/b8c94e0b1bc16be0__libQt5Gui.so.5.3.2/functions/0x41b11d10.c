// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1000e、FUN_41b11cbc、FUN_41adc2cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b11d10
// 地址：0x41b11d10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11d10(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *local_34;
  int *local_30;
  undefined4 local_2c [2];

  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)*param_2) {
    while (piVar5 = piVar5 + 1, (int *)*param_2 != piVar5) {
      piVar3 = (int *)*param_1;
      local_34 = piVar5;
      local_30 = piVar3;
      iVar1 = FUN_41b1000e(&local_34,&local_30);
      if (iVar1 == 0) {
        local_30 = piVar5;
        FUN_41b11cbc(&local_30,0);
      }
      else {
        puVar4 = (undefined4 *)*piVar5;
        local_30 = (int *)*puVar4;
        uVar2 = puVar4[1];
        puVar4[1] = &QArrayData::shared_null;
        piVar6 = piVar5;
        for (iVar1 = (int)piVar5 - (int)piVar3 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          puVar7 = (undefined4 *)*piVar6;
          piVar6 = piVar6 + -1;
          puVar4 = (undefined4 *)*piVar6;
          uVar8 = puVar7[1];
          *puVar7 = *puVar4;
          puVar7[1] = puVar4[1];
          puVar4[1] = uVar8;
        }
        puVar4 = (undefined4 *)*piVar3;
        *puVar4 = local_30;
        local_2c[0] = puVar4[1];
        puVar4[1] = uVar2;
        FUN_41adc2cc(local_2c);
      }
    }
  }
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41921274、FUN_41921284，根据条件分支处理，包含循环遍历。
// 名称：FUN_419212ca
// 地址：0x419212ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419212ca(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 local_34;
  int *local_30;
  int *local_2c [2];

  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)*param_2) {
    local_34 = param_3;
    while (piVar5 = piVar5 + 1, (int *)*param_2 != piVar5) {
      local_2c[0] = (int *)*param_1;
      local_30 = piVar5;
      iVar1 = FUN_41921274(&local_34,&local_30,local_2c);
      if (iVar1 == 0) {
        local_2c[0] = piVar5;
        FUN_41921284(local_2c,local_34);
      }
      else {
        piVar9 = (int *)*param_1;
        uVar8 = *(undefined4 *)*piVar5;
        uVar7 = ((undefined4 *)*piVar5)[1];
        piVar6 = piVar5;
        for (iVar1 = (int)piVar5 - (int)piVar9 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          puVar2 = (undefined4 *)piVar6[-1];
          uVar3 = puVar2[1];
          puVar4 = (undefined4 *)*piVar6;
          *puVar4 = *puVar2;
          puVar4[1] = uVar3;
          piVar6 = piVar6 + -1;
        }
        puVar2 = (undefined4 *)*piVar9;
        *puVar2 = uVar8;
        puVar2[1] = uVar7;
      }
    }
  }
  return;
}

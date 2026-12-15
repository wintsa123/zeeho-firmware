// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b747f4，操作全局量 LAB_41b75d50，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b75d2c
// 地址：0x41b75d2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75d2c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;

  puVar9 = (uint *)*param_1;
  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = puVar9[2] & 0x7fffffff;
  uVar2 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar2 <= uVar5) goto LAB_41b75d50;
    uVar7 = 8;
  }
  else if (uVar5 < uVar2) {
    uVar7 = 8;
  }
  else {
    uVar7 = 0;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  FUN_41b747f4(param_1,puVar9[1],uVar5,uVar7,param_1);
LAB_41b75d50:
  iVar8 = *param_1;
  iVar10 = *(int *)(iVar8 + 4);
  puVar6 = (undefined4 *)(iVar10 * 0xc + iVar8 + *(int *)(iVar8 + 0xc));
  *puVar6 = uVar1;
  puVar6[1] = uVar3;
  puVar6[2] = uVar4;
  *(int *)(iVar8 + 4) = iVar10 + 1;
  return;
}

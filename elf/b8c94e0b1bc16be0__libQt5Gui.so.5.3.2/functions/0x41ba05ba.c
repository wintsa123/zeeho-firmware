// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba02d8、FUN_41b9cf1e，操作全局量 LAB_41ba05dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba05ba
// 地址：0x41ba05ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba05ba(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;

  uVar1 = *param_2;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar7 = param_2[3];
  puVar9 = (uint *)*param_1;
  uVar6 = puVar9[2] & 0x7fffffff;
  uVar2 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar2 <= uVar6) goto LAB_41ba05dc;
    uVar8 = 8;
  }
  else if (uVar6 < uVar2) {
    uVar8 = 8;
  }
  else {
    uVar8 = 0;
  }
  if (uVar6 < uVar2) {
    uVar6 = uVar2;
  }
  FUN_41ba02d8(param_1,puVar9[1],uVar6,uVar8);
LAB_41ba05dc:
  iVar10 = *param_1;
  puVar3 = (undefined4 *)FUN_41b9cf1e(iVar10);
  *puVar3 = uVar1;
  puVar3[1] = uVar4;
  puVar3[2] = uVar5;
  puVar3[3] = uVar7;
  *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  return;
}

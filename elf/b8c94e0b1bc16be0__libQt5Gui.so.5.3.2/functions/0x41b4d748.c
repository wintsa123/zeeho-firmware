// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4d64c、FUN_41b4d3a2，操作全局量 LAB_41b4d76a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b4d748
// 地址：0x41b4d748
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4d748(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  puVar3 = (uint *)*param_1;
  uVar7 = *(int *)(*param_2 + 4) + puVar3[1];
  uVar1 = puVar3[2] & 0x7fffffff;
  if (*puVar3 < 2) {
    if (uVar7 <= uVar1) goto LAB_41b4d76a;
    uVar5 = 8;
  }
  else if (uVar1 < uVar7) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar1 < uVar7) {
    uVar1 = uVar7;
  }
  FUN_41b4d64c(param_1,puVar3[1],uVar1,uVar5);
LAB_41b4d76a:
  iVar8 = *param_1;
  if ((*(uint *)(iVar8 + 8) & 0x7fffffff) != 0) {
    iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + uVar7 * 4;
    iVar4 = *param_2;
    iVar2 = *(int *)(iVar4 + 0xc);
    iVar6 = iVar2 + *(int *)(iVar4 + 4) * 4 + iVar4;
    while (iVar6 != iVar4 + iVar2) {
      iVar6 = iVar6 + -4;
      iVar8 = iVar8 + -4;
      FUN_41b4d3a2(iVar8,iVar6);
    }
    *(uint *)(*param_1 + 4) = uVar7;
  }
  return param_1;
}

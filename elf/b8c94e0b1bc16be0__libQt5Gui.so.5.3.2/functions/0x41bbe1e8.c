// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbe080、FUN_41bba6a2，操作全局量 LAB_41bbe20c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbe1e8
// 地址：0x41bbe1e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41bbe1e8(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;

  puVar4 = (uint *)*param_1;
  uVar8 = *(int *)(*param_2 + 4) + puVar4[1];
  uVar3 = puVar4[2] & 0x7fffffff;
  if (*puVar4 < 2) {
    if (uVar8 <= uVar3) goto LAB_41bbe20c;
    uVar6 = 8;
  }
  else if (uVar3 < uVar8) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar3 < uVar8) {
    uVar3 = uVar8;
  }
  FUN_41bbe080(param_1,puVar4[1],uVar3,uVar6);
LAB_41bbe20c:
  iVar9 = *param_1;
  if ((*(uint *)(iVar9 + 8) & 0x7fffffff) != 0) {
    puVar7 = (undefined4 *)(iVar9 + *(int *)(iVar9 + 0xc) + uVar8 * 4);
    uVar10 = FUN_41bba6a2(*param_2);
    iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    puVar1 = (undefined4 *)uVar10;
    iVar5 = *(int *)(iVar2 + 0xc);
    while (puVar1 != (undefined4 *)(iVar2 + iVar5)) {
      puVar1 = puVar1 + -1;
      puVar7 = puVar7 + -1;
      *puVar7 = *puVar1;
    }
    *(uint *)(iVar9 + 4) = uVar8;
  }
  return param_1;
}

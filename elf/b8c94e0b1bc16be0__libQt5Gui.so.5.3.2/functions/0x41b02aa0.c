// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b02b34、LAB_41b02b4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b02aa0
// 地址：0x41b02aa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b02aa0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  iVar2 = *(int *)(param_1 + 4);
  iVar4 = *param_2;
  if (param_2[1] <= *param_2) {
    iVar4 = param_2[1];
  }
  iVar10 = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8);
  piVar3 = (int *)(iVar2 + *(int *)(iVar2 + 8) * 4 + 0x10);
  piVar8 = piVar3;
  for (iVar2 = 0; iVar2 < iVar10; iVar2 = iVar2 + 1) {
    iVar1 = *piVar8;
    bVar5 = *(byte *)(iVar1 + 0x14) & 0xf;
    if ((*(byte *)(iVar1 + 0x14) & 0xf) == 0) {
      if (*(short *)(iVar1 + 0xc) == iVar4) {
        return iVar1;
      }
    }
    else if (bVar5 == 1) {
      if ((*(short *)(iVar1 + 0xc) <= *(short *)(iVar1 + 0xe)) &&
         (*(short *)(iVar1 + 0x10) <= iVar4)) {
        return iVar1;
      }
    }
    else if (bVar5 == 2) {
      if (((int)*(short *)(iVar1 + 0xc) - (int)*(short *)(iVar1 + 0x12) <= iVar4) &&
         (iVar4 <= (int)*(short *)(iVar1 + 0xc) + (int)*(short *)(iVar1 + 0x12))) {
        return iVar1;
      }
    }
    piVar8 = piVar8 + 1;
  }
  iVar9 = 0;
  iVar1 = 0x7fffffff;
  iVar2 = 0;
  do {
    if (iVar10 <= iVar9) {
      return iVar2;
    }
    iVar7 = *piVar3;
    bVar5 = *(byte *)(iVar7 + 0x14) & 0xf;
    if ((*(byte *)(iVar7 + 0x14) & 0xf) == 0) {
      iVar6 = *(short *)(iVar7 + 0xc) - iVar4;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
LAB_41b02b34:
      if (iVar6 < iVar1) {
        iVar2 = iVar7;
        iVar1 = iVar6;
      }
    }
    else {
      if (bVar5 == 1) {
        iVar6 = (int)*(short *)(iVar7 + 0x10);
        if (iVar4 < iVar6) {
LAB_41b02b4c:
          iVar6 = iVar6 - iVar4;
        }
        else {
          iVar6 = (int)*(short *)(iVar7 + 0xe);
          if (iVar6 < iVar4) goto LAB_41b02b58;
LAB_41b02b82:
          iVar6 = 0;
        }
        goto LAB_41b02b34;
      }
      if (bVar5 == 2) {
        if (iVar4 < (int)*(short *)(iVar7 + 0xc) - (int)*(short *)(iVar7 + 0x12)) {
          iVar6 = (int)*(short *)(iVar7 + 0x10);
          goto LAB_41b02b4c;
        }
        if (iVar4 <= (int)*(short *)(iVar7 + 0xc) + (int)*(short *)(iVar7 + 0x12))
        goto LAB_41b02b82;
        iVar6 = (int)*(short *)(iVar7 + 0xe);
LAB_41b02b58:
        iVar6 = iVar4 - iVar6;
        goto LAB_41b02b34;
      }
    }
    iVar9 = iVar9 + 1;
    piVar3 = piVar3 + 1;
  } while( true );
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e43c、FUN_4152e826，操作全局量 LAB_4152eb76、LAB_4152eb6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4152ea8e
// 地址：0x4152ea8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4152ea8e(int param_1,ushort *param_2,ushort *param_3,int param_4,undefined4 *param_5)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;

  bVar2 = false;
  *param_5 = 0;
  if (param_3 == (ushort *)0x0) {
    uVar10 = FUN_4152e43c(param_2);
    param_3 = (ushort *)((int)uVar10 + -4);
    if (param_4 == 0) {
      sVar1 = *(short *)((ulonglong)uVar10 >> 0x20);
      if ((sVar1 == 0x86) || (sVar1 == 0x8b)) {
        bVar2 = true;
        if (*(int *)(param_1 + 0x3c) == 0) {
          iVar6 = 3;
        }
        else {
          iVar6 = 5;
        }
      }
      else {
        bVar2 = false;
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0;
    }
    param_2 = (ushort *)FUN_4152e826(param_1 + 0x104);
  }
  else {
    iVar6 = 0;
  }
  iVar4 = 0;
  iVar5 = iVar6;
  iVar7 = param_4;
  do {
    while( true ) {
      if (param_3 <= param_2) {
        if ((iVar5 == iVar6) || (iVar5 < 1)) {
          iVar4 = iVar4 + -2;
        }
        else {
          iVar4 = iVar5 + 1;
        }
        return iVar4;
      }
      uVar3 = (uint)*param_2;
      if (uVar3 != 0x75) break;
      if ((*(int *)(param_1 + 0x50) != 0) && (param_4 == 0)) {
        iVar5 = iVar5 + 2;
        param_4 = 1;
      }
      if ((*(int *)(param_1 + 0x34) != 0) && (iVar7 == 0)) {
        iVar5 = iVar5 + 2;
        iVar7 = 1;
      }
      if ((*(int *)(param_1 + 0x3c) != 0) && (!bVar2)) {
        iVar5 = iVar5 + 2;
        bVar2 = true;
      }
      param_2 = param_2 + 2;
LAB_4152eb76:
      iVar4 = 1;
    }
    if (0x75 < uVar3) {
      if (0x16 < (uVar3 - 0x85 & 0xffff)) {
LAB_4152eb6a:
        iVar4 = 1;
        goto LAB_4152eb10;
      }
      uVar3 = 1 << (uVar3 - 0x85 & 0xff);
      if ((uVar3 & 99) == 0) {
        if ((uVar3 & 0x450000) == 0) goto LAB_4152eb6a;
        if (iVar7 == 0) {
          iVar5 = iVar5 + 2;
        }
        if (*(int *)(param_1 + 0x38) != 0) {
          *param_5 = 1;
        }
        iVar7 = 1;
        param_2 = param_2 + param_2[1] + 3;
      }
      else {
        if ((*(int *)(param_1 + 0x3c) != 0) && (!bVar2)) {
          iVar5 = iVar5 + 2;
          bVar2 = true;
        }
        iVar5 = iVar5 + 3;
        param_2 = param_2 + 3;
      }
      goto LAB_4152eb76;
    }
    if (uVar3 == 3) {
      if (param_4 == 0) {
        iVar5 = iVar5 + 2;
      }
      param_2 = param_2 + 1;
      param_4 = 1;
      goto LAB_4152eb76;
    }
    if (uVar3 < 3) goto LAB_4152eb6a;
    if (uVar3 < 0x55) {
      if (uVar3 < 0x36) {
        if (0x20 < uVar3) {
          bVar9 = 3 < uVar3 - 0x29;
          bVar8 = uVar3 - 0x29 == 4;
          goto LAB_4152eb3a;
        }
        if (uVar3 == 3) {
          iVar4 = 1;
        }
      }
      else if ((1 << (uVar3 - 0x36 & 0xff) & 0x7c03e01fU) == 0) {
        iVar4 = 1;
      }
    }
    else if (uVar3 < 0x62) {
      if (uVar3 < 0x5d) {
        iVar4 = 1;
      }
    }
    else {
      bVar9 = 1 < uVar3 - 0x6e;
      bVar8 = uVar3 - 0x6e == 2;
LAB_4152eb3a:
      if (bVar9 && !bVar8) {
        iVar4 = 1;
      }
    }
LAB_4152eb10:
    param_2 = (ushort *)FUN_4152e826(param_1 + 0x104);
  } while( true );
}

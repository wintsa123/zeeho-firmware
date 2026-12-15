// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b19dd8、FUN_41b1dfc0、QTextEngine::shape、FUN_41b18242、FUN_41b17f96，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1a49a
// 地址：0x41b1a49a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b1a49a(int *param_1)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_40 [16];
  int local_30;

  param_1[1] = param_1[1] + param_1[0x11];
  iVar4 = param_1[10];
  param_1[10] = iVar4 + 1;
  param_1[0xb] = *(int *)(param_1[0x14] + (iVar4 + 1) * 4) + param_1[7];
  iVar4 = FUN_41b19dd8(*param_1 + 0x5c);
  param_1[0xc] = iVar4;
  iVar4 = FUN_41b1dfc0(*(undefined4 *)(*param_1 + 0x5c),param_1[0xb]);
  sVar2 = *(short *)(iVar4 + 6);
  param_1[4] = iVar4;
  if (sVar2 == 0) {
    QTextEngine::shape((QTextEngine *)*param_1,param_1[0xb]);
  }
  piVar3 = (int *)param_1[4];
  iVar7 = param_1[0xc];
  iVar10 = param_1[6];
  iVar4 = *(int *)(param_1[3] + 0x20);
  if (*(int *)(param_1[3] + 0x20) < *piVar3) {
    iVar4 = *piVar3;
  }
  param_1[0xf] = iVar4;
  iVar6 = *piVar3 + iVar7;
  if (iVar10 <= *piVar3 + iVar7) {
    iVar6 = iVar10;
  }
  param_1[0x10] = iVar6;
  if (*(byte *)((int)piVar3 + 5) < 0xc0) {
    iVar9 = *(int *)(*param_1 + 0x5c);
    iVar5 = *piVar3;
    iVar8 = *(int *)(iVar9 + 0x10) + iVar5 * 2;
    FUN_41b18242(auStack_40,iVar9);
    param_1[0xd] = (uint)*(ushort *)(iVar8 + (iVar4 - iVar5) * 2);
    if (iVar6 == iVar7 + *piVar3) {
      uVar1 = *(ushort *)((int)piVar3 + 6);
    }
    else {
      uVar1 = *(ushort *)(iVar8 + (iVar6 - *piVar3) * 2);
    }
    param_1[0xe] = (uint)uVar1;
    if ((iVar10 <= iVar7 + *piVar3) &&
       (sVar2 = FUN_41b17f96(*(undefined4 *)(iVar9 + 0x34),iVar10 + -1), sVar2 == 0xad)) {
      *(byte *)(local_30 + param_1[0xe] + -1) = *(byte *)(local_30 + param_1[0xe] + -1) & 0xfd;
    }
    iVar4 = param_1[0xd];
    param_1[0x11] = 0;
    for (; iVar4 < param_1[0xe]; iVar4 = iVar4 + 1) {
      iVar7 = FUN_41b1d8d4(auStack_40,iVar4);
      param_1[0x11] = param_1[0x11] + iVar7;
    }
    piVar3 = (int *)param_1[4];
  }
  else {
    param_1[0xd] = 0;
    param_1[0xe] = 1;
    param_1[0x11] = piVar3[5];
  }
  return piVar3;
}

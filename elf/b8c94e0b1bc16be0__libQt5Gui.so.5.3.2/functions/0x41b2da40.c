// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b301d2、FUN_41b2ff20、QTextCursorPrivate::adjustPosition、FUN_41b30144，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2da40
// 地址：0x41b2da40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2da40(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  QTextCursorPrivate *pQVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;

  if (*(int *)(param_1 + 100) == 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xf8) << 0x1d)) {
    FUN_41b301d2(auStack_30,param_1 + 0xa4);
    while (iVar1 = FUN_41b2ff20(auStack_30), iVar1 != 0) {
      pQVar6 = (QTextCursorPrivate *)*local_28;
      for (; local_2c != 0; local_2c = local_2c + -1) {
        iVar1 = QTextCursorPrivate::adjustPosition(pQVar6,param_2,param_3,param_4);
        if (iVar1 == 0) {
          pQVar6[0x1c] = (QTextCursorPrivate)((byte)pQVar6[0x1c] | 4);
        }
      }
      local_28 = local_28 + 1;
    }
    FUN_41b30144(auStack_30);
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 < 0) {
    iVar1 = 0;
    *(int *)(param_1 + 0x6c) = param_2;
    if (0 < (int)param_3) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(uint *)(param_1 + 0x74) = param_3;
      return;
    }
    *(uint *)(param_1 + 0x70) = -param_3;
  }
  else {
    bVar9 = (int)param_3 < 0;
    uVar5 = param_3 & ~((int)param_3 >> 0x1f);
    if (bVar9) {
      param_3 = -param_3;
    }
    if (!bVar9) {
      param_3 = 0;
    }
    iVar8 = param_2 + param_3;
    iVar7 = iVar1 + *(int *)(param_1 + 0x74);
    if (iVar8 < iVar1) {
      iVar4 = (iVar1 - param_2) - param_3;
    }
    else if (iVar7 < param_2) {
      iVar4 = param_2 - iVar7;
    }
    else {
      iVar4 = 0;
    }
    iVar2 = iVar1;
    if (iVar1 < param_2) {
      iVar2 = param_2;
    }
    if (iVar7 < iVar8) {
      uVar3 = iVar7 - iVar2;
    }
    else {
      uVar3 = iVar8 - iVar2;
    }
    if (param_2 < iVar1) {
      *(int *)(param_1 + 0x6c) = param_2;
    }
    else {
      *(int *)(param_1 + 0x6c) = iVar1;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    iVar1 = (uVar5 - uVar3) + iVar4 + *(int *)(param_1 + 0x74);
    *(uint *)(param_1 + 0x70) = (param_3 - uVar3) + iVar4 + *(int *)(param_1 + 0x70);
  }
  *(int *)(param_1 + 0x74) = iVar1;
  return;
}

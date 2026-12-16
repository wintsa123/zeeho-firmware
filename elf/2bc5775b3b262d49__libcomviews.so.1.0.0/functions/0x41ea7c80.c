// 功能：把掩膜号/纠错级别对应的 15 位格式信息写入帧中两处格式信息区，并返回黑位计数。
// 名称：FUN_41ea7c80
// 地址：0x41ea7c80
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41ea7c80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  bool bVar11;

  uVar1 = QRspec_getFormatInfo(param_3,param_4,param_3,param_4,param_4);
  puVar8 = (undefined1 *)(param_2 + 8);
  puVar10 = (undefined1 *)(param_1 * 9 + param_2);
  iVar2 = 0;
  uVar5 = 0;
  do {
    uVar6 = uVar1 & 1;
    uVar1 = uVar1 >> 1;
    if (uVar6 == 0) {
      uVar3 = 0x84;
    }
    else {
      iVar2 = iVar2 + 2;
      uVar3 = 0x85;
    }
    uVar6 = uVar5 + 1;
    puVar10 = puVar10 + -1;
    *puVar10 = uVar3;
    if (uVar5 < 6) {
      *puVar8 = uVar3;
    }
    else {
      puVar8[param_1] = uVar3;
    }
    puVar8 = puVar8 + param_1;
    uVar5 = uVar6;
  } while (uVar6 != 8);
  iVar9 = param_1 * (param_1 + -7) + param_2;
  iVar7 = 6;
  do {
    iVar4 = uVar1 << 0x1f;
    uVar1 = uVar1 >> 1;
    if (iVar4 < 0) {
      iVar2 = iVar2 + 2;
      uVar3 = 0x85;
    }
    else {
      uVar3 = 0x84;
    }
    *(undefined1 *)(iVar9 + 8) = uVar3;
    if (iVar7 == 6) {
      *(undefined1 *)(param_1 * 8 + 7 + param_2) = uVar3;
    }
    else {
      *(undefined1 *)(param_2 + param_1 * 8 + iVar7) = uVar3;
    }
    bVar11 = iVar7 != 0;
    iVar9 = iVar9 + param_1;
    iVar7 = iVar7 + -1;
  } while (bVar11);
  return iVar2;
}

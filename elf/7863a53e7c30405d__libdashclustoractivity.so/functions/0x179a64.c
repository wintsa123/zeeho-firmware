// 功能：写入 QR 格式信息：用 QRspec_getFormatInfo 取得 15 位格式数据，按 0x84=白/0x85=黑 同步写入三个角落的保留模块位置，返回黑位数量×2。
// 名称：FUN_00179a64
// 地址：0x179a64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_00179a64(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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

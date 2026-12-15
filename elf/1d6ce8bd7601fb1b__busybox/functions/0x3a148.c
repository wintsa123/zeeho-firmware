// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036a78、FUN_00036894、FUN_00039f04、FUN_0003a044、FUN_00039f3c，操作全局量 DAT_000d9a80、DAT_000ab546，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a148
// 地址：0x3a148
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003a148(undefined1 *param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;

  iVar2 = DAT_000d9a80;
  iVar8 = 0x12;
  iVar4 = DAT_000d9a80 + 0x1400;
  *(undefined1 *)(*(int *)(DAT_000d9a80 + 0x1ea8) + DAT_000d9a80 + 0x1aa0) =
       *(undefined1 *)(DAT_000d9a80 + 0x1eac);
  FUN_00036a78(iVar4);
  FUN_00036a78(iVar2 + 0x141c);
  iVar4 = DAT_000d9a80;
  FUN_00036894(DAT_000d9a80 + 0x484,*(undefined4 *)(DAT_000d9a80 + 0x1418));
  FUN_00036894(iVar4 + 0xd78,*(undefined4 *)(iVar4 + 0x1434));
  FUN_00036a78(iVar4 + 0x1438);
  do {
    if (*(short *)(iVar4 + ((byte)(&DAT_000ab546)[iVar8] + 0x4d8) * 4 + 6) != 0) break;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 2);
  *(int *)(iVar4 + 0x1eb0) = (iVar8 + 1) * 3 + *(int *)(iVar4 + 0x1eb0) + 0xe;
  uVar6 = *(int *)(iVar2 + 0x1eb0) + 10U >> 3;
  uVar7 = *(int *)(iVar2 + 0x1eb4) + 10U >> 3;
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  if ((uVar5 < param_2 + 4) || (param_1 == (undefined1 *)0x0)) {
    if (uVar6 < uVar7) {
      iVar4 = 0;
      FUN_00039f04(param_3 + 4,3);
      iVar12 = *(int *)(iVar2 + 0x1418);
      uVar11 = *(undefined4 *)(iVar2 + 0x1434);
      FUN_00039f04(iVar12 + -0x100,5);
      FUN_00039f04(uVar11,5);
      FUN_00039f04(iVar8 + -3,4);
      pbVar13 = &DAT_000ab546;
      do {
        iVar4 = iVar4 + 1;
        FUN_00039f04(*(undefined2 *)(DAT_000d9a80 + (*pbVar13 + 0x4d8) * 4 + 6),3);
        iVar3 = DAT_000d9a80;
        pbVar13 = pbVar13 + 1;
      } while (iVar4 <= iVar8);
      FUN_0003a044(DAT_000d9a80 + 0x484,iVar12);
      FUN_0003a044(iVar3 + 0xd78,uVar11);
      iVar8 = iVar2 + 0xd78;
      iVar4 = iVar2 + 0x484;
    }
    else {
      FUN_00039f04(param_3 + 2,3);
      iVar4 = iVar2 + 0xe6c;
      iVar8 = iVar2 + 0x12ec;
    }
    FUN_00039f3c(iVar4,iVar8);
  }
  else {
    FUN_00039f04(param_3,3);
    FUN_00039e68();
    FUN_00093588(param_2 & 0xffff | ~param_2 << 0x10);
    puVar9 = param_1;
    while (iVar2 = DAT_000d9a80, param_1 + param_2 != puVar9) {
      iVar4 = *(int *)(DAT_000d9a80 + -0x10);
      piVar1 = (int *)(DAT_000d9a80 + -0x3c);
      *(int *)(DAT_000d9a80 + -0x10) = iVar4 + 1;
      puVar10 = puVar9 + 1;
      *(undefined1 *)(*piVar1 + iVar4) = *puVar9;
      puVar9 = puVar10;
      if (*(int *)(iVar2 + -0x10) == 0x2000) {
        FUN_00039e44();
      }
    }
  }
  FUN_00036d98();
  if (param_3 == 0) {
    return;
  }
  FUN_00039e68();
  return;
}

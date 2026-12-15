// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021504、FUN_0002132c、FUN_0001fdc0、FUN_0008b2f8、FUN_0008b6e8，操作全局量 DAT_000d9a80、LAB_0002157a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002153c
// 地址：0x2153c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002153c(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint local_38;

  iVar2 = DAT_000d9a80;
  local_38 = param_1;
  if (*(int *)(DAT_000d9a80 + 0x38) == 0) {
    iVar8 = *(int *)(DAT_000d9a80 + 0x30);
    iVar6 = *(int *)(DAT_000d9a80 + 0x34);
    FUN_00021504();
    local_38 = param_1 | iVar6 - *(int *)(iVar2 + 0x34) | iVar8 - *(int *)(iVar2 + 0x30);
  }
  uVar12 = 0;
  FUN_0002132c(*(undefined4 *)(iVar2 + 8),iVar2 + 0x3c,iVar2 + 0x40);
  pbVar9 = *(byte **)(iVar2 + 0x54);
LAB_0002157a:
  iVar6 = DAT_000d9a80;
  if (*(int *)(iVar2 + 0x30) - 1U <= uVar12) {
    FUN_0001fdc0(*(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0x40));
    *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar2 + 0x44);
    return;
  }
  uVar3 = 0;
  bVar5 = 0x7e;
  uVar11 = *(uint *)(DAT_000d9a80 + 0x44);
  iVar8 = DAT_000d9a80 + 0x528;
  iVar4 = DAT_000d9a80 + 0x527;
  pbVar7 = pbVar9;
  do {
    if ((uint)(*(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x60)) <= uVar3) break;
    pbVar10 = pbVar7;
    if (pbVar7 < *(byte **)(iVar6 + 4)) {
      pbVar10 = pbVar7 + 1;
      bVar5 = *pbVar7;
      if (bVar5 == 10) break;
      if ((int)((uint)bVar5 << 0x18) < 0) {
        bVar5 = 0x2e;
      }
      else if (bVar5 < 0x20) {
        if (bVar5 != 9) goto LAB_000216c4;
        while (iVar13 = *(int *)(iVar6 + 0x60),
              uVar3 - iVar13 * ((int)uVar3 / iVar13) != iVar13 + -1) {
          uVar3 = uVar3 + 1;
          *(undefined1 *)(iVar4 + uVar3) = 0x20;
        }
        bVar5 = 0x20;
      }
      else if (bVar5 == 0x7f) {
LAB_000216c4:
        *(undefined1 *)(iVar8 + uVar3) = 0x5e;
        uVar3 = uVar3 + 1;
        if (bVar5 == 0x7f) {
          bVar5 = 0x3f;
        }
        else {
          bVar5 = bVar5 + 0x40;
        }
      }
    }
    *(byte *)(iVar8 + uVar3) = bVar5;
    uVar3 = uVar3 + 1;
    iVar13 = *(int *)(iVar6 + 0x60);
    if ((iVar13 <= (int)uVar11) && (iVar13 <= (int)uVar3)) {
      iVar8 = FUN_0008b2f8(iVar8,iVar8 + iVar13);
      uVar11 = uVar11 - iVar13;
      uVar3 = uVar3 - iVar13;
    }
    pbVar7 = pbVar10;
  } while (pbVar10 < *(byte **)(iVar6 + 4));
  if ((int)uVar3 <= (int)uVar11) {
    uVar11 = uVar3;
  }
  uVar3 = uVar3 - uVar11;
  iVar8 = iVar8 + uVar11;
  if (uVar3 < *(uint *)(iVar6 + 0x34)) {
    FUN_0008b6e8(uVar3 + iVar8,0x20,*(uint *)(iVar6 + 0x34) - uVar3);
  }
  pbVar7 = *(byte **)(iVar2 + 4);
  if (pbVar9 < pbVar7) {
    pbVar9 = (byte *)FUN_0008b248(pbVar9,10,(int)pbVar7 - (int)pbVar9);
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = pbVar7 + -1;
    }
    pbVar9 = pbVar9 + 1;
  }
  uVar3 = *(int *)(iVar2 + 0x34) - 1;
  iVar6 = uVar12 * *(int *)(iVar2 + 0x34) + *(int *)(iVar2 + 0x58);
  uVar11 = uVar3;
  if (local_38 == 0) {
    for (iVar4 = 0; iVar4 <= (int)uVar3; iVar4 = iVar4 + 1) {
      if (*(char *)(iVar8 + iVar4) != *(char *)(iVar6 + iVar4)) goto LAB_000216f6;
    }
    bVar1 = false;
    goto LAB_00021654;
  }
  iVar4 = 0;
  bVar1 = true;
  goto LAB_00021660;
  while (uVar11 = uVar11 - 1, iVar4 <= (int)uVar11) {
LAB_000216f6:
    if (*(char *)(iVar8 + uVar11) != *(char *)(iVar6 + uVar11)) break;
  }
  bVar1 = true;
LAB_00021654:
  if (*(int *)(iVar2 + 0x44) != *(int *)(iVar2 + 0x88)) {
    bVar1 = true;
  }
LAB_00021660:
  if (uVar3 <= uVar11) {
    uVar11 = uVar3;
  }
  if ((int)uVar11 < iVar4) {
    iVar4 = 0;
    uVar11 = uVar3;
  }
  if (bVar1) {
    iVar13 = (uVar11 - iVar4) + 1;
    FUN_0009d99a(iVar6 + iVar4,iVar8 + iVar4,iVar13);
    FUN_0001fdc0(uVar12,iVar4);
    FUN_0009cd58(iVar6 + iVar4,iVar13,1,&DAT_000d9120);
  }
  uVar12 = uVar12 + 1;
  goto LAB_0002157a;
}

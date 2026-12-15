// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00080ebc、FUN_0009c6cc、FUN_0009c61e、FUN_0008b864、FUN_00097a02，使用字符串 "/proc/interrupts"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005d634
// 地址：0x5d634
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005d634(void)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  undefined1 auStack_13c [128];
  undefined1 *local_bc [38];

  iVar3 = DAT_000d9a80;
  *(undefined4 *)(DAT_000d9a80 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  uVar2 = FUN_00080ebc("/proc/interrupts");
LAB_0005d656:
  do {
    iVar3 = FUN_0009c6cc(auStack_13c,0x80,uVar2);
    if (iVar3 == 0) {
      FUN_0009c61e(uVar2);
      return;
    }
    puVar4 = (undefined1 *)FUN_0008b864(auStack_13c,0x3a);
  } while (puVar4 == (undefined1 *)0x0);
  *puVar4 = 0;
  iVar3 = FUN_00097a02(&DAT_000b23ac,auStack_13c);
  if (iVar3 < 0) goto LAB_0005d6be;
  iVar3 = iVar3 + 20000;
  goto LAB_0005d692;
LAB_0005d6be:
  piVar6 = (int *)FUN_000986b4();
  *piVar6 = 0;
  iVar3 = FUN_0009d972(auStack_13c,0,10);
  if (*piVar6 == 0) {
LAB_0005d692:
    lVar1 = 0;
    puVar4 = puVar4 + 1;
    while( true ) {
      iVar11 = (int)lVar1;
      pbVar5 = (byte *)FUN_000976f2(puVar4);
      if (9 < *pbVar5 - 0x30) break;
      lVar12 = FUN_00096f7a(pbVar5,local_bc,10);
      lVar1 = lVar12 + lVar1;
      puVar4 = local_bc[0];
    }
    if (iVar3 < 20000) {
      iVar7 = FUN_0008b864(pbVar5,0x20);
      if (iVar7 == 0) goto LAB_0005d656;
      pbVar5 = (byte *)FUN_000976f2();
    }
    FUN_00091360(pbVar5);
    if (iVar3 < 20000) {
      pcVar8 = "    <interrupt> : %s";
    }
    else {
      pcVar8 = "   <kernel IPI> : %s";
    }
    FUN_0009d060(local_bc,pcVar8,pbVar5);
    iVar9 = 0;
    iVar10 = 0x28;
    iVar7 = DAT_000d9a80;
    do {
      if (*(int *)(iVar7 + 0x20) == 0) {
        if (iVar9 <= iVar10) {
          iVar10 = iVar9;
        }
      }
      else if (iVar3 == *(int *)(iVar7 + 0x24)) {
        iVar7 = iVar9 * 0x30 + DAT_000d9a80;
        iVar10 = *(int *)(iVar7 + 0x28);
        *(longlong *)(iVar7 + 0x28) = lVar1;
        iVar11 = iVar11 - iVar10;
        goto LAB_0005d732;
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0x30;
    } while (iVar9 != 0x28);
    if (iVar10 != 0x28) {
      iVar7 = iVar10 * 0x30 + DAT_000d9a80;
      *(undefined4 *)(iVar7 + 0x20) = 1;
      *(longlong *)(iVar7 + 0x28) = lVar1;
      *(int *)(iVar7 + 0x24) = iVar3;
    }
LAB_0005d732:
    iVar7 = FUN_0008be0c(pbVar5,&DAT_000b1f28);
    if ((iVar7 == 0) || (9 < *(byte *)(iVar7 + 4) - 0x30)) {
      if (iVar3 == 0) {
        *(int *)(DAT_000d9a80 + 0x18) = iVar11;
      }
      else {
        if (iVar11 != 0) {
          FUN_0005c650(local_bc,iVar11);
        }
        *(int *)(DAT_000d9a80 + 0x1c) = iVar11 + *(int *)(DAT_000d9a80 + 0x1c);
      }
    }
  }
  goto LAB_0005d656;
}

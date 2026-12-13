// 功能：功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：bfifo_la-bfifo.o
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010000(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_24;

  while( true ) {
    local_24 = 0;
    iVar4 = FUN_00010038(param_2,param_3,0,0,&local_24);
    if (iVar4 == -1) {
      return;
    }
    if (iVar4 == 0x68) break;
    if (iVar4 == 0x101) {
      iVar4 = FUN_00010050(uRam00000000);
      if (iVar4 < 0) {
        FUN_0001007e(iVar4,0,uRam00000000);
        iVar4 = param_2 * 0x20;
        iVar5 = param_2 * 0x20;
        *(char *)(extraout_r2 + 0xd) = (char)param_2;
        *(int *)(iVar5 + 0x74) = iVar4;
        *(char *)(param_2 + 0xd) = (char)iVar4;
        *(int *)(iVar5 + 0x44) = iVar4;
        *(int *)(iVar5 + 100) = extraout_r2 + -0x65;
        *(int *)(param_2 + 100) = iVar4;
        *(undefined1 *)(extraout_r2 + -0x65 + iVar4) = 0x6f;
        *(short *)(param_2 * 0x21) = (short)&local_24;
        _DAT_666966b6 = (param_2 & 0x7ffffff) >> 3;
        *(undefined4 *)(param_2 * 0x40) = 0x6f662064;
        uVar8 = FUN_00010250;
        iVar4 = _FUN_00010240;
        iVar6 = *(int *)(iVar5 + 0x44);
        *(undefined2 *)(param_2 * 0x40) = 0x20;
        iVar5 = *(int *)(iVar4 + 4);
        *(char *)(iVar6 + 0xd) = (char)uVar8;
        uVar7 = *(uint *)(iVar5 + 0x44);
        *(int *)(iVar4 + 0x54) = iVar5;
        uVar10 = uVar7 >> 8;
        iVar5 = *(int *)(uVar7 + 0x40);
        iVar4 = *(int *)(iVar5 + 0x54);
        *(undefined1 *)(iVar5 + 0x11) = uVar2;
        uVar2 = (undefined1)iVar4;
        *(undefined1 *)(iVar4 * 2) = uVar2;
        uVar8 = *(undefined4 *)(uVar10 + 0x54);
        _DAT_66696666 = CONCAT31(_DAT_66696667,0x20);
        *(undefined4 *)(uVar10 + 0x54) = uVar8;
        *(undefined4 *)(uVar10 + 0x54) = uVar8;
        DAT_66696673 = 100;
        iVar4 = *(int *)(_DAT_666966c6 + 100);
        uVar9 = *(uint *)(uVar10 + 0x54);
        *(undefined4 *)(uVar9 + 100) = 0x6f662064;
        uVar1 = (undefined1)iVar4;
        DAT_6669666f = (undefined1)uVar9;
        DAT_6f662075 = uVar1;
        *(uint *)(iVar4 * 2) = uVar9;
        DAT_00000034 = uVar1;
        *(undefined4 *)((uVar9 >> 8) + 0x14) = 0x66696662;
        uVar7 = _DAT_666966d6;
        _DAT_66696682 = 0x23;
        DAT_6669667e = 0x23;
        *(undefined1 *)(uVar9 + 0x11) = uVar1;
        uVar8 = _DAT_00010270;
        bVar3 = DAT_66696667;
        uVar10 = (uint)DAT_66696667;
        *(undefined4 *)(uVar7 + 0x54) = 0x66696662;
        iVar5 = *(int *)(uVar9 + 0x14);
        *(undefined4 *)(*(int *)(uVar7 + 0x74) + 0x50) = 0x74;
        iVar4 = *(int *)(uVar7 + 4);
        uVar7 = uVar7 >> 8;
        iVar6 = *(int *)(iVar5 + 0x44);
        DAT_6f66206c = (undefined1)iVar5;
        *(undefined1 *)(iVar5 + 4) = DAT_6f66206c;
        iVar4 = *(int *)(iVar4 + 0x14);
        *(undefined4 *)(iVar6 + 0x34) = uVar8;
        *(int *)(iVar5 + 0x10) = iVar5;
        *(int *)(iVar4 + 0x44) = iVar4;
        *(int *)(iVar5 + 0x40) = iVar5;
        *(undefined1 *)(iVar4 + 0x19) = DAT_6f66206c;
        iVar4 = *(int *)(iVar6 + 4);
        _DAT_6f6620b4 = iVar5;
        *(undefined4 *)(iVar6 + 0x14) = 0x31;
        *(uint *)(iVar6 + 0x54) = uVar10;
        *(char *)(iVar5 + 0x11) = (char)iVar6;
        *(uint *)(iVar4 + 100) = uVar10;
        *(uint *)(iVar5 + 100) = uVar7;
        iVar4 = *(int *)(iVar5 + 0x14);
        iVar5 = *(int *)(uVar10 + 100);
        *(uint *)(iVar4 + 0x24) = uVar7;
        *(int *)(iVar5 + 0x54) = iVar4;
        *(undefined1 *)(iVar4 + 0x10) = 0xa3;
        *(undefined4 *)(iVar6 + 0x4d) = 0x6f;
        *(byte *)(iVar6 + 0x46) = bVar3;
        *(uint *)(iVar4 + 100) = uVar10;
        *(uint *)(iVar5 + 100) = uVar7;
        uVar8 = *(undefined4 *)(uVar7 + 100);
        *(int *)(iVar6 + 0x4d) = iVar6 + 0x39;
        iVar4 = _DAT_00000036;
        _DAT_000000a8 = *(undefined4 *)(*(int *)(_DAT_00000036 + 0x74) + 0x54);
        *(char *)(_DAT_00000036 + 0x11) = (char)uVar8;
        _DAT_00000076 = 100;
        DAT_00000023 = (undefined1)iVar4;
        *(undefined4 *)(_DAT_00000036 + 100) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      FUN_0001005a(param_1);
    }
  }
  FUN_00010068(0);
  return;
}

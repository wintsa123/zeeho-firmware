/* Ghidra decompilation; not original vendor source. */
/* Program: bfifo_la-bfifo.o | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_00010000 @ 00010000 */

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
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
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
        iVar4 = *(int *)(iVar5 + 0x44);
        *(undefined2 *)(param_2 * 0x40) = 0x20;
        _DAT_f7ff4855 = _DAT_f7ff4805;
        *(undefined1 *)(iVar4 + 0xd) = 0xfe;
        uVar6 = *(uint *)(_DAT_f7ff4855 + 0x44);
        uVar9 = uVar6 >> 8;
        iVar5 = *(int *)(uVar6 + 0x40);
        iVar4 = *(int *)(iVar5 + 0x54);
        *(undefined1 *)(iVar5 + 0x11) = uVar2;
        uVar2 = (undefined1)iVar4;
        *(undefined1 *)(iVar4 * 2) = uVar2;
        uVar7 = *(undefined4 *)(uVar9 + 0x54);
        _DAT_66696666 = CONCAT31(_DAT_66696667,0x20);
        *(undefined4 *)(uVar9 + 0x54) = uVar7;
        *(undefined4 *)(uVar9 + 0x54) = uVar7;
        DAT_66696673 = 100;
        iVar4 = *(int *)(_DAT_666966c6 + 100);
        uVar8 = *(uint *)(uVar9 + 0x54);
        *(undefined4 *)(uVar8 + 100) = 0x6f662064;
        uVar1 = (undefined1)iVar4;
        DAT_6669666f = (undefined1)uVar8;
        DAT_6f662075 = uVar1;
        *(uint *)(iVar4 * 2) = uVar8;
        DAT_00000034 = uVar1;
        *(undefined4 *)((uVar8 >> 8) + 0x14) = 0x66696662;
        uVar6 = _DAT_666966d6;
        _DAT_66696682 = 0x23;
        DAT_6669667e = 0x23;
        *(undefined1 *)(uVar8 + 0x11) = uVar1;
        uVar7 = _DAT_00010270;
        bVar3 = DAT_66696667;
        uVar9 = (uint)DAT_66696667;
        *(undefined4 *)(uVar6 + 0x54) = 0x66696662;
        iVar5 = *(int *)(uVar8 + 0x14);
        *(undefined4 *)(*(int *)(uVar6 + 0x74) + 0x50) = 0x74;
        iVar4 = *(int *)(uVar6 + 4);
        uVar6 = uVar6 >> 8;
        iVar10 = *(int *)(iVar5 + 0x44);
        DAT_6f66206c = (undefined1)iVar5;
        *(undefined1 *)(iVar5 + 4) = DAT_6f66206c;
        iVar4 = *(int *)(iVar4 + 0x14);
        *(undefined4 *)(iVar10 + 0x34) = uVar7;
        *(int *)(iVar5 + 0x10) = iVar5;
        *(int *)(iVar4 + 0x44) = iVar4;
        *(int *)(iVar5 + 0x40) = iVar5;
        *(undefined1 *)(iVar4 + 0x19) = DAT_6f66206c;
        iVar4 = *(int *)(iVar10 + 4);
        _DAT_6f6620b4 = iVar5;
        *(undefined4 *)(iVar10 + 0x14) = 0x31;
        *(uint *)(iVar10 + 0x54) = uVar9;
        *(char *)(iVar5 + 0x11) = (char)iVar10;
        *(uint *)(iVar4 + 100) = uVar9;
        *(uint *)(iVar5 + 100) = uVar6;
        iVar4 = *(int *)(iVar5 + 0x14);
        iVar5 = *(int *)(uVar9 + 100);
        *(uint *)(iVar4 + 0x24) = uVar6;
        *(int *)(iVar5 + 0x54) = iVar4;
        *(undefined1 *)(iVar4 + 0x10) = 0xa3;
        *(undefined4 *)(iVar10 + 0x4d) = 0x6f;
        *(byte *)(iVar10 + 0x46) = bVar3;
        *(uint *)(iVar4 + 100) = uVar9;
        *(uint *)(iVar5 + 100) = uVar6;
        uVar7 = *(undefined4 *)(uVar6 + 100);
        *(int *)(iVar10 + 0x4d) = iVar10 + 0x39;
        iVar4 = _DAT_00000036;
        _DAT_000000a8 = *(undefined4 *)(*(int *)(_DAT_00000036 + 0x74) + 0x54);
        *(char *)(_DAT_00000036 + 0x11) = (char)uVar7;
        _DAT_00000076 = 100;
        DAT_00000023 = (undefined1)iVar4;
        *(undefined4 *)(_DAT_00000036 + 100) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      FUN_0001005a(param_1);
    }
  }
  FUN_00010068(0);
  return;
}



/* FUNCTION FUN_00010038 @ 00010038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010038(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  uint unaff_r5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_r9;
  
  while( true ) {
    iVar4 = FUN_00010038();
    if (iVar4 == -1) {
      return;
    }
    if (iVar4 == 0x68) break;
    if (iVar4 == 0x101) {
      iVar4 = FUN_00010050(*unaff_r9);
      if (iVar4 < 0) {
        FUN_0001007e(iVar4,0,*unaff_r9);
        iVar4 = unaff_r5 * 0x20;
        iVar5 = unaff_r5 * 0x20;
        *(char *)(extraout_r2 + 0xd) = (char)unaff_r5;
        *(int *)(iVar5 + 0x74) = iVar4;
        *(int *)(unaff_r6 + 0x44) = iVar4;
        *(char *)(unaff_r5 + 0xd) = (char)iVar4;
        *(int *)(iVar5 + 0x44) = iVar4;
        *(int *)(iVar5 + 100) = extraout_r2 + -0x65;
        *(int *)(unaff_r5 + 100) = iVar4;
        *(undefined1 *)(extraout_r2 + -0x65 + iVar4) = 0x6f;
        *(short *)(unaff_r5 * 0x21) = (short)unaff_r6;
        _DAT_666966b6 = (unaff_r5 & 0x7ffffff) >> 3;
        *(undefined4 *)(unaff_r5 * 0x40) = 0x6f662064;
        iVar4 = *(int *)(iVar5 + 0x44);
        *(undefined2 *)(unaff_r5 * 0x40) = 0x20;
        _DAT_f7ff4855 = _DAT_f7ff4805;
        *(undefined1 *)(iVar4 + 0xd) = 0xfe;
        uVar6 = *(uint *)(_DAT_f7ff4855 + 0x44);
        uVar9 = uVar6 >> 8;
        iVar5 = *(int *)(uVar6 + 0x40);
        iVar4 = *(int *)(iVar5 + 0x54);
        *(undefined1 *)(iVar5 + 0x11) = uVar2;
        uVar2 = (undefined1)iVar4;
        *(undefined1 *)(iVar4 * 2) = uVar2;
        uVar7 = *(undefined4 *)(uVar9 + 0x54);
        _DAT_66696666 = CONCAT31(_DAT_66696667,0x20);
        *(undefined4 *)(uVar9 + 0x54) = uVar7;
        *(undefined4 *)(uVar9 + 0x54) = uVar7;
        DAT_66696673 = 100;
        iVar4 = *(int *)(_DAT_666966c6 + 100);
        uVar8 = *(uint *)(uVar9 + 0x54);
        *(undefined4 *)(uVar8 + 100) = 0x6f662064;
        uVar1 = (undefined1)iVar4;
        DAT_6669666f = (undefined1)uVar8;
        DAT_6f662075 = uVar1;
        *(uint *)(iVar4 * 2) = uVar8;
        DAT_00000034 = uVar1;
        *(undefined4 *)((uVar8 >> 8) + 0x14) = 0x66696662;
        uVar6 = _DAT_666966d6;
        _DAT_66696682 = 0x23;
        DAT_6669667e = 0x23;
        *(undefined1 *)(uVar8 + 0x11) = uVar1;
        uVar7 = _DAT_00010270;
        bVar3 = DAT_66696667;
        uVar9 = (uint)DAT_66696667;
        *(undefined4 *)(uVar6 + 0x54) = 0x66696662;
        iVar5 = *(int *)(uVar8 + 0x14);
        *(undefined4 *)(*(int *)(uVar6 + 0x74) + 0x50) = 0x74;
        iVar4 = *(int *)(uVar6 + 4);
        uVar6 = uVar6 >> 8;
        iVar10 = *(int *)(iVar5 + 0x44);
        DAT_6f66206c = (undefined1)iVar5;
        *(undefined1 *)(iVar5 + 4) = DAT_6f66206c;
        iVar4 = *(int *)(iVar4 + 0x14);
        *(undefined4 *)(iVar10 + 0x34) = uVar7;
        *(int *)(iVar5 + 0x10) = iVar5;
        *(int *)(iVar4 + 0x44) = iVar4;
        *(int *)(iVar5 + 0x40) = iVar5;
        *(undefined1 *)(iVar4 + 0x19) = DAT_6f66206c;
        iVar4 = *(int *)(iVar10 + 4);
        _DAT_6f6620b4 = iVar5;
        *(undefined4 *)(iVar10 + 0x14) = 0x31;
        *(uint *)(iVar10 + 0x54) = uVar9;
        *(char *)(iVar5 + 0x11) = (char)iVar10;
        *(uint *)(iVar4 + 100) = uVar9;
        *(uint *)(iVar5 + 100) = uVar6;
        iVar4 = *(int *)(iVar5 + 0x14);
        iVar5 = *(int *)(uVar9 + 100);
        *(uint *)(iVar4 + 0x24) = uVar6;
        *(int *)(iVar5 + 0x54) = iVar4;
        *(undefined1 *)(iVar4 + 0x10) = 0xa3;
        *(undefined4 *)(iVar10 + 0x4d) = 0x6f;
        *(byte *)(iVar10 + 0x46) = bVar3;
        *(uint *)(iVar4 + 100) = uVar9;
        *(uint *)(iVar5 + 100) = uVar6;
        uVar7 = *(undefined4 *)(uVar6 + 100);
        *(int *)(iVar10 + 0x4d) = iVar10 + 0x39;
        iVar4 = _DAT_00000036;
        _DAT_000000a8 = *(undefined4 *)(*(int *)(_DAT_00000036 + 0x74) + 0x54);
        *(char *)(_DAT_00000036 + 0x11) = (char)uVar7;
        _DAT_00000076 = 100;
        DAT_00000023 = (undefined1)iVar4;
        *(undefined4 *)(_DAT_00000036 + 100) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      FUN_0001005a();
    }
  }
  FUN_00010068(0);
  return;
}



/* FUNCTION FUN_00010050 @ 00010050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010050(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  uint unaff_r5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_r9;
  
  do {
    iVar4 = FUN_00010050(param_1);
    if (iVar4 < 0) {
      FUN_0001007e(iVar4,0,*unaff_r9);
      iVar4 = unaff_r5 * 0x20;
      iVar5 = unaff_r5 * 0x20;
      *(char *)(extraout_r2 + 0xd) = (char)unaff_r5;
      *(int *)(iVar5 + 0x74) = iVar4;
      *(int *)(unaff_r6 + 0x44) = iVar4;
      *(char *)(unaff_r5 + 0xd) = (char)iVar4;
      *(int *)(iVar5 + 0x44) = iVar4;
      *(int *)(iVar5 + 100) = extraout_r2 + -0x65;
      *(int *)(unaff_r5 + 100) = iVar4;
      *(undefined1 *)(extraout_r2 + -0x65 + iVar4) = 0x6f;
      *(short *)(unaff_r5 * 0x21) = (short)unaff_r6;
      _DAT_666966b6 = (unaff_r5 & 0x7ffffff) >> 3;
      *(undefined4 *)(unaff_r5 * 0x40) = 0x6f662064;
      iVar4 = *(int *)(iVar5 + 0x44);
      *(undefined2 *)(unaff_r5 * 0x40) = 0x20;
      _DAT_f7ff4855 = _DAT_f7ff4805;
      *(undefined1 *)(iVar4 + 0xd) = 0xfe;
      uVar6 = *(uint *)(_DAT_f7ff4855 + 0x44);
      uVar9 = uVar6 >> 8;
      iVar5 = *(int *)(uVar6 + 0x40);
      iVar4 = *(int *)(iVar5 + 0x54);
      *(undefined1 *)(iVar5 + 0x11) = uVar2;
      uVar2 = (undefined1)iVar4;
      *(undefined1 *)(iVar4 * 2) = uVar2;
      uVar7 = *(undefined4 *)(uVar9 + 0x54);
      _DAT_66696666 = CONCAT31(_DAT_66696667,0x20);
      *(undefined4 *)(uVar9 + 0x54) = uVar7;
      *(undefined4 *)(uVar9 + 0x54) = uVar7;
      DAT_66696673 = 100;
      iVar4 = *(int *)(_DAT_666966c6 + 100);
      uVar8 = *(uint *)(uVar9 + 0x54);
      *(undefined4 *)(uVar8 + 100) = 0x6f662064;
      uVar1 = (undefined1)iVar4;
      DAT_6669666f = (undefined1)uVar8;
      DAT_6f662075 = uVar1;
      *(uint *)(iVar4 * 2) = uVar8;
      DAT_00000034 = uVar1;
      *(undefined4 *)((uVar8 >> 8) + 0x14) = 0x66696662;
      uVar6 = _DAT_666966d6;
      _DAT_66696682 = 0x23;
      DAT_6669667e = 0x23;
      *(undefined1 *)(uVar8 + 0x11) = uVar1;
      uVar7 = _DAT_00010270;
      bVar3 = DAT_66696667;
      uVar9 = (uint)DAT_66696667;
      *(undefined4 *)(uVar6 + 0x54) = 0x66696662;
      iVar5 = *(int *)(uVar8 + 0x14);
      *(undefined4 *)(*(int *)(uVar6 + 0x74) + 0x50) = 0x74;
      iVar4 = *(int *)(uVar6 + 4);
      uVar6 = uVar6 >> 8;
      iVar10 = *(int *)(iVar5 + 0x44);
      DAT_6f66206c = (undefined1)iVar5;
      *(undefined1 *)(iVar5 + 4) = DAT_6f66206c;
      iVar4 = *(int *)(iVar4 + 0x14);
      *(undefined4 *)(iVar10 + 0x34) = uVar7;
      *(int *)(iVar5 + 0x10) = iVar5;
      *(int *)(iVar4 + 0x44) = iVar4;
      *(int *)(iVar5 + 0x40) = iVar5;
      *(undefined1 *)(iVar4 + 0x19) = DAT_6f66206c;
      iVar4 = *(int *)(iVar10 + 4);
      _DAT_6f6620b4 = iVar5;
      *(undefined4 *)(iVar10 + 0x14) = 0x31;
      *(uint *)(iVar10 + 0x54) = uVar9;
      *(char *)(iVar5 + 0x11) = (char)iVar10;
      *(uint *)(iVar4 + 100) = uVar9;
      *(uint *)(iVar5 + 100) = uVar6;
      iVar4 = *(int *)(iVar5 + 0x14);
      iVar5 = *(int *)(uVar9 + 100);
      *(uint *)(iVar4 + 0x24) = uVar6;
      *(int *)(iVar5 + 0x54) = iVar4;
      *(undefined1 *)(iVar4 + 0x10) = 0xa3;
      *(undefined4 *)(iVar10 + 0x4d) = 0x6f;
      *(byte *)(iVar10 + 0x46) = bVar3;
      *(uint *)(iVar4 + 100) = uVar9;
      *(uint *)(iVar5 + 100) = uVar6;
      uVar7 = *(undefined4 *)(uVar6 + 100);
      *(int *)(iVar10 + 0x4d) = iVar10 + 0x39;
      iVar4 = _DAT_00000036;
      _DAT_000000a8 = *(undefined4 *)(*(int *)(_DAT_00000036 + 0x74) + 0x54);
      *(char *)(_DAT_00000036 + 0x11) = (char)uVar7;
      _DAT_00000076 = 100;
      DAT_00000023 = (undefined1)iVar4;
      *(undefined4 *)(_DAT_00000036 + 100) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_0001005a();
    do {
      iVar4 = FUN_00010038();
      if (iVar4 == -1) {
        return;
      }
      if (iVar4 == 0x68) {
        FUN_00010068(0);
        return;
      }
    } while (iVar4 != 0x101);
    param_1 = *unaff_r9;
  } while( true );
}



/* FUNCTION FUN_0001005a @ 0001005a */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001005a(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  uint unaff_r5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_r9;
  
  do {
    FUN_0001005a();
    do {
      iVar4 = FUN_00010038();
      if (iVar4 == -1) {
        return;
      }
      if (iVar4 == 0x68) {
        FUN_00010068(0);
        return;
      }
    } while (iVar4 != 0x101);
    iVar4 = FUN_00010050(*unaff_r9);
    if (iVar4 < 0) {
      FUN_0001007e(iVar4,0,*unaff_r9);
      iVar4 = unaff_r5 * 0x20;
      iVar5 = unaff_r5 * 0x20;
      *(char *)(extraout_r2 + 0xd) = (char)unaff_r5;
      *(int *)(iVar5 + 0x74) = iVar4;
      *(int *)(unaff_r6 + 0x44) = iVar4;
      *(char *)(unaff_r5 + 0xd) = (char)iVar4;
      *(int *)(iVar5 + 0x44) = iVar4;
      *(int *)(iVar5 + 100) = extraout_r2 + -0x65;
      *(int *)(unaff_r5 + 100) = iVar4;
      *(undefined1 *)(extraout_r2 + -0x65 + iVar4) = 0x6f;
      *(short *)(unaff_r5 * 0x21) = (short)unaff_r6;
      _DAT_666966b6 = (unaff_r5 & 0x7ffffff) >> 3;
      *(undefined4 *)(unaff_r5 * 0x40) = 0x6f662064;
      iVar4 = *(int *)(iVar5 + 0x44);
      *(undefined2 *)(unaff_r5 * 0x40) = 0x20;
      _DAT_f7ff4855 = _DAT_f7ff4805;
      *(undefined1 *)(iVar4 + 0xd) = 0xfe;
      uVar6 = *(uint *)(_DAT_f7ff4855 + 0x44);
      uVar9 = uVar6 >> 8;
      iVar5 = *(int *)(uVar6 + 0x40);
      iVar4 = *(int *)(iVar5 + 0x54);
      *(undefined1 *)(iVar5 + 0x11) = uVar2;
      uVar2 = (undefined1)iVar4;
      *(undefined1 *)(iVar4 * 2) = uVar2;
      uVar7 = *(undefined4 *)(uVar9 + 0x54);
      _DAT_66696666 = CONCAT31(_DAT_66696667,0x20);
      *(undefined4 *)(uVar9 + 0x54) = uVar7;
      *(undefined4 *)(uVar9 + 0x54) = uVar7;
      DAT_66696673 = 100;
      iVar4 = *(int *)(_DAT_666966c6 + 100);
      uVar8 = *(uint *)(uVar9 + 0x54);
      *(undefined4 *)(uVar8 + 100) = 0x6f662064;
      uVar1 = (undefined1)iVar4;
      DAT_6669666f = (undefined1)uVar8;
      DAT_6f662075 = uVar1;
      *(uint *)(iVar4 * 2) = uVar8;
      DAT_00000034 = uVar1;
      *(undefined4 *)((uVar8 >> 8) + 0x14) = 0x66696662;
      uVar6 = _DAT_666966d6;
      _DAT_66696682 = 0x23;
      DAT_6669667e = 0x23;
      *(undefined1 *)(uVar8 + 0x11) = uVar1;
      uVar7 = _DAT_00010270;
      bVar3 = DAT_66696667;
      uVar9 = (uint)DAT_66696667;
      *(undefined4 *)(uVar6 + 0x54) = 0x66696662;
      iVar5 = *(int *)(uVar8 + 0x14);
      *(undefined4 *)(*(int *)(uVar6 + 0x74) + 0x50) = 0x74;
      iVar4 = *(int *)(uVar6 + 4);
      uVar6 = uVar6 >> 8;
      iVar10 = *(int *)(iVar5 + 0x44);
      DAT_6f66206c = (undefined1)iVar5;
      *(undefined1 *)(iVar5 + 4) = DAT_6f66206c;
      iVar4 = *(int *)(iVar4 + 0x14);
      *(undefined4 *)(iVar10 + 0x34) = uVar7;
      *(int *)(iVar5 + 0x10) = iVar5;
      *(int *)(iVar4 + 0x44) = iVar4;
      *(int *)(iVar5 + 0x40) = iVar5;
      *(undefined1 *)(iVar4 + 0x19) = DAT_6f66206c;
      iVar4 = *(int *)(iVar10 + 4);
      _DAT_6f6620b4 = iVar5;
      *(undefined4 *)(iVar10 + 0x14) = 0x31;
      *(uint *)(iVar10 + 0x54) = uVar9;
      *(char *)(iVar5 + 0x11) = (char)iVar10;
      *(uint *)(iVar4 + 100) = uVar9;
      *(uint *)(iVar5 + 100) = uVar6;
      iVar4 = *(int *)(iVar5 + 0x14);
      iVar5 = *(int *)(uVar9 + 100);
      *(uint *)(iVar4 + 0x24) = uVar6;
      *(int *)(iVar5 + 0x54) = iVar4;
      *(undefined1 *)(iVar4 + 0x10) = 0xa3;
      *(undefined4 *)(iVar10 + 0x4d) = 0x6f;
      *(byte *)(iVar10 + 0x46) = bVar3;
      *(uint *)(iVar4 + 100) = uVar9;
      *(uint *)(iVar5 + 100) = uVar6;
      uVar7 = *(undefined4 *)(uVar6 + 100);
      *(int *)(iVar10 + 0x4d) = iVar10 + 0x39;
      iVar4 = _DAT_00000036;
      _DAT_000000a8 = *(undefined4 *)(*(int *)(_DAT_00000036 + 0x74) + 0x54);
      *(char *)(_DAT_00000036 + 0x11) = (char)uVar7;
      _DAT_00000076 = 100;
      DAT_00000023 = (undefined1)iVar4;
      *(undefined4 *)(_DAT_00000036 + 100) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}



/* FUNCTION FUN_00010068 @ 00010068 */

void FUN_00010068(void)

{
  FUN_00010068();
  return;
}



/* FUNCTION FUN_0001007e @ 0001007e */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001007e(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  uint unaff_r5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  int iVar10;
  
  FUN_0001007e();
  iVar4 = unaff_r5 * 0x20;
  iVar5 = unaff_r5 * 0x20;
  *(char *)(extraout_r2 + 0xd) = (char)unaff_r5;
  *(int *)(iVar5 + 0x74) = iVar4;
  *(int *)(unaff_r6 + 0x44) = iVar4;
  *(char *)(unaff_r5 + 0xd) = (char)iVar4;
  *(int *)(iVar5 + 0x44) = iVar4;
  *(int *)(iVar5 + 100) = extraout_r2 + -0x65;
  *(int *)(unaff_r5 + 100) = iVar4;
  *(undefined1 *)(extraout_r2 + -0x65 + iVar4) = 0x6f;
  *(short *)(unaff_r5 * 0x21) = (short)unaff_r6;
  _DAT_666966b6 = (unaff_r5 & 0x7ffffff) >> 3;
  *(undefined4 *)(unaff_r5 * 0x40) = 0x6f662064;
  iVar4 = *(int *)(iVar5 + 0x44);
  *(undefined2 *)(unaff_r5 * 0x40) = 0x20;
  _DAT_f7ff4855 = _DAT_f7ff4805;
  *(undefined1 *)(iVar4 + 0xd) = 0xfe;
  uVar6 = *(uint *)(_DAT_f7ff4855 + 0x44);
  uVar9 = uVar6 >> 8;
  iVar5 = *(int *)(uVar6 + 0x40);
  iVar4 = *(int *)(iVar5 + 0x54);
  uVar1 = (undefined1)iVar4;
  *(undefined1 *)(iVar5 + 0x11) = uVar1;
  *(undefined1 *)(iVar4 * 2) = uVar1;
  uVar7 = *(undefined4 *)(uVar9 + 0x54);
  _DAT_66696666 = CONCAT31(_DAT_66696667,0x20);
  *(undefined4 *)(uVar9 + 0x54) = uVar7;
  *(undefined4 *)(uVar9 + 0x54) = uVar7;
  DAT_66696673 = 100;
  iVar4 = *(int *)(_DAT_666966c6 + 100);
  uVar8 = *(uint *)(uVar9 + 0x54);
  *(undefined4 *)(uVar8 + 100) = 0x6f662064;
  DAT_6669666f = (undefined1)uVar8;
  DAT_6f662075 = uVar2;
  *(uint *)(iVar4 * 2) = uVar8;
  DAT_00000034 = uVar2;
  *(undefined4 *)((uVar8 >> 8) + 0x14) = 0x66696662;
  uVar6 = _DAT_666966d6;
  _DAT_66696682 = 0x23;
  DAT_6669667e = 0x23;
  uVar2 = (undefined1)iVar4;
  *(undefined1 *)(uVar8 + 0x11) = uVar2;
  uVar7 = _DAT_00010270;
  bVar3 = DAT_66696667;
  uVar9 = (uint)DAT_66696667;
  *(undefined4 *)(uVar6 + 0x54) = 0x66696662;
  iVar5 = *(int *)(uVar8 + 0x14);
  *(undefined4 *)(*(int *)(uVar6 + 0x74) + 0x50) = 0x74;
  iVar4 = *(int *)(uVar6 + 4);
  uVar6 = uVar6 >> 8;
  iVar10 = *(int *)(iVar5 + 0x44);
  DAT_6f66206c = (undefined1)iVar5;
  *(undefined1 *)(iVar5 + 4) = DAT_6f66206c;
  iVar4 = *(int *)(iVar4 + 0x14);
  *(undefined4 *)(iVar10 + 0x34) = uVar7;
  *(int *)(iVar5 + 0x10) = iVar5;
  *(int *)(iVar4 + 0x44) = iVar4;
  *(int *)(iVar5 + 0x40) = iVar5;
  *(undefined1 *)(iVar4 + 0x19) = DAT_6f66206c;
  iVar4 = *(int *)(iVar10 + 4);
  _DAT_6f6620b4 = iVar5;
  *(undefined4 *)(iVar10 + 0x14) = 0x31;
  *(uint *)(iVar10 + 0x54) = uVar9;
  *(char *)(iVar5 + 0x11) = (char)iVar10;
  *(uint *)(iVar4 + 100) = uVar9;
  *(uint *)(iVar5 + 100) = uVar6;
  iVar4 = *(int *)(iVar5 + 0x14);
  iVar5 = *(int *)(uVar9 + 100);
  *(uint *)(iVar4 + 0x24) = uVar6;
  *(int *)(iVar5 + 0x54) = iVar4;
  *(undefined1 *)(iVar4 + 0x10) = 0xa3;
  *(undefined4 *)(iVar10 + 0x4d) = 0x6f;
  *(byte *)(iVar10 + 0x46) = bVar3;
  *(uint *)(iVar4 + 100) = uVar9;
  *(uint *)(iVar5 + 100) = uVar6;
  uVar7 = *(undefined4 *)(uVar6 + 100);
  *(int *)(iVar10 + 0x4d) = iVar10 + 0x39;
  iVar4 = _DAT_00000036;
  _DAT_000000a8 = *(undefined4 *)(*(int *)(_DAT_00000036 + 0x74) + 0x54);
  *(char *)(_DAT_00000036 + 0x11) = (char)uVar7;
  _DAT_00000076 = 100;
  DAT_00000023 = (undefined1)iVar4;
  *(undefined4 *)(_DAT_00000036 + 100) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



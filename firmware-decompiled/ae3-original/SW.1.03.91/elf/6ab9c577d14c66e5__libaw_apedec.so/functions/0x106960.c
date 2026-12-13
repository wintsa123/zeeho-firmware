// 功能：功能未能确认；可见对 abort、ape_realloc 的调用。
// rea decompile_all
// name: FUN_00106960
// address: 0x106960
// body: available
// range: 0x106960-0x106cdb inclusive
// range: 0x106ce0-0x106ceb inclusive
// range: 0x106cf0-0x106d2b inclusive
// range: 0x106d30-0x106ffb inclusive
// range: 0x107000-0x107203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107200 to 0x100d10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00106960(long *param_1,uint *param_2,undefined4 *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  long lVar17;
  uint *puVar18;
  long *plVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  int iVar25;
  long lVar26;
  
  lVar22 = *param_1;
  if (*(int *)(lVar22 + 0x2c) < 0) {
    printf("(%s),line(%d) : Assertion failed at %s:%d\n\n","AllwinnerAlibs",0x59e,
           "apedec/apelib/apedec.c",0x59e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(lVar22 + 0x2c) != 0) goto LAB_00106bd4;
  uVar4 = *(uint *)(param_4 + 0x10);
  if (uVar4 == 0) {
    *param_3 = 0;
    return 0;
  }
  if ((int)uVar4 < 8) {
    printf("(%s),line(%d) : Packet is too small\n\n","AllwinnerAlibs",0x5a9);
    return 0xfffffc19;
  }
  uVar2 = uVar4 & 0xfffffffc;
  uVar23 = *(undefined8 *)(param_4 + 8);
  if (uVar4 != uVar2) {
    printf("(%s),line(%d) : packet size is not a multiple of 4. extra bytes at the end will be skipped.\n\n"
           ,"AllwinnerAlibs",0x5af);
  }
  uVar4 = uVar2 + 2;
  if (0xf6d < *(int *)(lVar22 + 0x34)) {
    uVar4 = uVar2;
  }
  ape_realloc(lVar22 + 0xaf8,lVar22 + 0xb08,(ulong)uVar4);
  if (*(long *)(lVar22 + 0xaf8) == 0) {
    return 0xfffffc1a;
  }
  (**(code **)(lVar22 + 8))(*(long *)(lVar22 + 0xaf8),uVar23,(int)uVar4 >> 2);
  memset((void *)(*(long *)(lVar22 + 0xaf8) + (long)(int)(uVar4 & 0xfffffffc)),0,(ulong)uVar4 & 3);
  puVar16 = *(uint **)(lVar22 + 0xaf8);
  iVar25 = *(int *)(lVar22 + 0x34);
  lVar17 = (long)puVar16 + (long)(int)uVar4;
  *(uint **)(lVar22 + 0xb10) = puVar16 + 1;
  *(long *)(lVar22 + 0xb00) = lVar17;
  puVar18 = puVar16 + 2;
  uVar4 = *puVar16;
  *(uint **)(lVar22 + 0xb10) = puVar18;
  uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  uVar2 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar4 = (puVar16[1] & 0xff00ff00) >> 8 | (puVar16[1] & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  if (iVar25 < 0xf3c) {
    uVar15 = (int)lVar17 - (int)puVar18;
    if ((0xfffffff < uVar15) || (uVar15 = uVar15 * 8, 0x7ffffff7 < uVar15)) {
      *(undefined8 *)(lVar22 + 0xad8) = 0;
      *(undefined8 *)(lVar22 + 0xae0) = 0;
      *(undefined4 *)(lVar22 + 0xae8) = 0;
      *(undefined4 *)(lVar22 + 0xaec) = 0;
      *(undefined4 *)(lVar22 + 0xaf0) = 8;
      return 0xfffffc19;
    }
    *(uint *)(lVar22 + 0xaec) = uVar15;
    *(uint **)(lVar22 + 0xad8) = puVar18;
    *(undefined4 *)(lVar22 + 0xae8) = 0;
    uVar1 = uVar15 + 8;
    *(long *)(lVar22 + 0xae0) = (long)puVar18 + (long)((int)uVar15 >> 3);
    *(uint *)(lVar22 + 0xaf0) = uVar1;
    uVar15 = 0;
    if (0xed8 < iVar25) {
      uVar4 = uVar4 << 3;
    }
    if ((-1 < (int)uVar4) && (uVar15 = uVar4, (int)uVar1 < (int)uVar4)) {
      uVar15 = uVar1;
    }
    *(uint *)(lVar22 + 0xae8) = uVar15;
    if ((int)uVar2 < 1) goto LAB_001070d8;
    uVar15 = *(uint *)(lVar22 + 0xae8);
    uVar21 = (ulong)(uVar15 >> 3);
    uVar4 = uVar1;
    if (uVar15 + 0x10 < uVar1) {
      uVar4 = uVar15 + 0x10;
    }
    uVar14 = uVar4 >> 3;
    bVar5 = *(byte *)((long)puVar18 + uVar21 + 2);
    bVar11 = *(byte *)((long)puVar18 + uVar21);
    bVar6 = *(byte *)((long)puVar18 + uVar21 + 1);
    uVar3 = uVar4 + 0x10;
    if (uVar1 < uVar4 + 0x10) {
      uVar3 = uVar1;
    }
    bVar7 = *(byte *)((long)puVar18 + uVar21 + 3);
    *(uint *)(lVar22 + 0xae8) = uVar4;
    bVar12 = *(byte *)((long)puVar18 + (ulong)uVar14);
    bVar8 = *(byte *)((long)puVar18 + (ulong)uVar14 + 2);
    bVar9 = *(byte *)((long)puVar18 + (ulong)uVar14 + 1);
    bVar10 = *(byte *)((long)puVar18 + (ulong)uVar14 + 3);
    *(uint *)(lVar22 + 0xae8) = uVar3;
    *(uint *)(lVar22 + 0x44) =
         ((uint)bVar5 << 8 | (uint)bVar6 << 0x10 | (uint)bVar7 | (uint)bVar11 << 0x18) <<
         (ulong)(uVar15 & 7) & 0xffff0000 |
         (((uint)bVar8 << 8 | (uint)bVar9 << 0x10 | (uint)bVar10 | (uint)bVar12 << 0x18) <<
         (ulong)(uVar4 & 7)) >> 0x10;
    *(undefined4 *)(lVar22 + 0x48) = 0;
    if (0xeec < iVar25) goto LAB_00106aa4;
    *(undefined4 *)(lVar22 + 0x9d8) = 10;
    *(undefined4 *)(lVar22 + 0x9dc) = 0x4000;
    *(undefined4 *)(lVar22 + 0x9e0) = 10;
    *(undefined4 *)(lVar22 + 0x9e4) = 0x4000;
    *(undefined8 *)(lVar22 + 0xb8) = 0;
    *(undefined8 *)(lVar22 + 0xc0) = 0;
    *(undefined8 *)(lVar22 + 200) = 0;
    *(undefined8 *)(lVar22 + 0xd0) = 0;
    *(undefined8 *)(lVar22 + 0xd8) = 0;
    *(undefined8 *)(lVar22 + 0xe0) = 0;
    *(undefined8 *)(lVar22 + 0xe8) = 0;
    *(undefined8 *)(lVar22 + 0xf0) = 0;
    *(undefined8 *)(lVar22 + 0xf8) = 0;
    *(undefined8 *)(lVar22 + 0x100) = 0;
    *(undefined8 *)(lVar22 + 0x108) = 0;
    *(undefined8 *)(lVar22 + 0x110) = 0;
    *(undefined8 *)(lVar22 + 0x118) = 0;
    *(undefined8 *)(lVar22 + 0x120) = 0;
    *(undefined8 *)(lVar22 + 0x128) = 0;
    *(undefined8 *)(lVar22 + 0x130) = 0;
    *(undefined8 *)(lVar22 + 0x138) = 0;
    *(undefined8 *)(lVar22 + 0x140) = 0;
    *(undefined8 *)(lVar22 + 0x148) = 0;
    *(undefined8 *)(lVar22 + 0x150) = 0;
    *(undefined8 *)(lVar22 + 0x158) = 0;
    *(undefined8 *)(lVar22 + 0x160) = 0;
    *(undefined8 *)(lVar22 + 0x168) = 0;
    *(undefined8 *)(lVar22 + 0x170) = 0;
    *(undefined8 **)(lVar22 + 0x50) = (undefined8 *)(lVar22 + 0xb8);
    *(undefined8 *)(lVar22 + 0x178) = 0;
LAB_00106ef4:
    if (*(int *)(lVar22 + 0x38) == 1000) {
      *(undefined4 *)(lVar22 + 0x70) = 0x177;
      *(undefined4 *)(lVar22 + 0x80) = 0x177;
    }
    else {
      *(undefined8 *)(lVar22 + 0x70) = 0x7300000040;
      *(undefined4 *)(lVar22 + 0x78) = 0x40;
      *(undefined8 *)(lVar22 + 0x80) = 0x7300000040;
      *(undefined4 *)(lVar22 + 0x88) = 0x40;
    }
    *(undefined8 *)(lVar22 + 0x90) = 0;
    *(undefined8 *)(lVar22 + 0x98) = 0;
    *(undefined8 *)(lVar22 + 0xa0) = 0;
    *(undefined8 *)(lVar22 + 0xa8) = 0;
    *(undefined8 *)(lVar22 + 0xb0) = 0;
    *(undefined8 *)(lVar22 + 0x90) = 0x2e4;
    *(undefined8 *)(lVar22 + 0xa4) = 0x2e4;
  }
  else {
    if (3 < uVar4) {
      printf("(%s),line(%d) : Incorrect offset passed\n\n","AllwinnerAlibs",0x5c0);
      *(undefined8 *)(lVar22 + 0xaf8) = 0;
      return 0xfffffc19;
    }
    if (lVar17 - (long)puVar18 < (long)(ulong)uVar4) {
      printf("(%s),line(%d) : Packet is too small\n\n","AllwinnerAlibs",0x5c5);
      return 0xfffffc19;
    }
    lVar24 = (long)puVar18 + (ulong)uVar4;
    *(long *)(lVar22 + 0xb10) = lVar24;
    if ((int)uVar2 < 1) {
LAB_001070d8:
      printf("(%s),line(%d) : Invalid sample count: %d\n\n","AllwinnerAlibs",0x5d4,uVar2);
      return 0xfffffc19;
    }
    if (lVar17 - lVar24 < 6) goto LAB_0010705c;
    *(long *)(lVar22 + 0xb10) = lVar24 + 4;
    uVar4 = (*(uint *)((long)puVar18 + (ulong)uVar4) & 0xff00ff00) >> 8 |
            (*(uint *)((long)puVar18 + (ulong)uVar4) & 0xff00ff) << 8;
    *(uint *)(lVar22 + 0x44) = uVar4 >> 0x10 | uVar4 << 0x10;
    *(undefined4 *)(lVar22 + 0x48) = 0;
LAB_00106aa4:
    if ((int)*(uint *)(lVar22 + 0x44) < 0) {
      puVar16 = *(uint **)(lVar22 + 0xb10);
      *(uint *)(lVar22 + 0x44) = *(uint *)(lVar22 + 0x44) & 0x7fffffff;
      if (*(long *)(lVar22 + 0xb00) - (long)puVar16 < 6) {
LAB_0010705c:
        printf("(%s),line(%d) : Error reading frame header\n\n","AllwinnerAlibs",0x5da);
        return 0xfffffc19;
      }
      *(uint **)(lVar22 + 0xb10) = puVar16 + 1;
      uVar4 = (*puVar16 & 0xff00ff00) >> 8 | (*puVar16 & 0xff00ff) << 8;
      *(uint *)(lVar22 + 0x48) = uVar4 >> 0x10 | uVar4 << 0x10;
    }
    *(undefined4 *)(lVar22 + 0x9d8) = 10;
    *(undefined4 *)(lVar22 + 0x9dc) = 0x4000;
    *(undefined4 *)(lVar22 + 0x9e0) = 10;
    *(undefined4 *)(lVar22 + 0x9e4) = 0x4000;
    if (0xf3b < iVar25) {
      lVar17 = *(long *)(lVar22 + 0xb10);
      *(long *)(lVar22 + 0xb10) = lVar17 + 2;
      bVar5 = *(byte *)(lVar17 + 1);
      *(undefined4 *)(lVar22 + 0x9cc) = 0x80;
      *(uint *)(lVar22 + 0x9d4) = (uint)bVar5;
      *(uint *)(lVar22 + 0x9c8) = (uint)(bVar5 >> 1);
    }
    *(undefined8 *)(lVar22 + 0xb8) = 0;
    *(undefined8 *)(lVar22 + 0xc0) = 0;
    *(undefined8 *)(lVar22 + 200) = 0;
    *(undefined8 *)(lVar22 + 0xd0) = 0;
    *(undefined8 *)(lVar22 + 0xd8) = 0;
    *(undefined8 *)(lVar22 + 0xe0) = 0;
    *(undefined8 *)(lVar22 + 0xe8) = 0;
    *(undefined8 *)(lVar22 + 0xf0) = 0;
    *(undefined8 *)(lVar22 + 0xf8) = 0;
    *(undefined8 *)(lVar22 + 0x100) = 0;
    *(undefined8 *)(lVar22 + 0x108) = 0;
    *(undefined8 *)(lVar22 + 0x110) = 0;
    *(undefined8 *)(lVar22 + 0x118) = 0;
    *(undefined8 *)(lVar22 + 0x120) = 0;
    *(undefined8 *)(lVar22 + 0x128) = 0;
    *(undefined8 *)(lVar22 + 0x130) = 0;
    *(undefined8 *)(lVar22 + 0x138) = 0;
    *(undefined8 *)(lVar22 + 0x140) = 0;
    *(undefined8 *)(lVar22 + 0x148) = 0;
    *(undefined8 *)(lVar22 + 0x150) = 0;
    *(undefined8 *)(lVar22 + 0x158) = 0;
    *(undefined8 *)(lVar22 + 0x160) = 0;
    *(undefined8 *)(lVar22 + 0x168) = 0;
    *(undefined8 *)(lVar22 + 0x170) = 0;
    *(undefined8 **)(lVar22 + 0x50) = (undefined8 *)(lVar22 + 0xb8);
    *(undefined8 *)(lVar22 + 0x178) = 0;
    if (iVar25 < 0xf5a) goto LAB_00106ef4;
    *(undefined8 *)(lVar22 + 0x90) = 0;
    *(undefined8 *)(lVar22 + 0x98) = 0;
    *(undefined8 *)(lVar22 + 0xa0) = 0;
    *(undefined8 *)(lVar22 + 0xa8) = 0;
    *(undefined8 *)(lVar22 + 0xb0) = 0;
    *(undefined8 *)(lVar22 + 0x70) = 0x13d00000168;
    *(undefined8 *)(lVar22 + 0x78) = 0x62ffffff93;
    *(undefined8 *)(lVar22 + 0x80) = 0x13d00000168;
    *(undefined8 *)(lVar22 + 0x88) = 0x62ffffff93;
  }
  lVar17 = lVar22 + 0x9e8;
  iVar25 = 0;
  *(undefined4 *)(lVar22 + 0x58) = 0;
  *(undefined4 *)(lVar22 + 0x5c) = 0;
  *(undefined4 *)(lVar22 + 0x60) = 0;
  *(undefined4 *)(lVar22 + 100) = 0;
  *(undefined4 *)(lVar22 + 0x68) = 0;
  *(undefined4 *)(lVar22 + 0x6c) = 0;
  *(undefined4 *)(lVar22 + 0x980) = 0;
  plVar19 = (long *)(lVar22 + 0x9b0);
  do {
    uVar13 = *(ushort *)(&DAT_001076b8 + ((long)*(int *)(lVar22 + 0x3c) * 3 + (long)iVar25) * 2);
    if (uVar13 == 0) break;
    lVar26 = *plVar19;
    iVar25 = iVar25 + 1;
    FUN_001017e0(lVar17,lVar26,uVar13);
    lVar24 = lVar17 + 0x28;
    lVar17 = lVar17 + 0x50;
    FUN_001017e0(lVar24,lVar26 + ((long)(int)((uint)uVar13 * 3) + 0x200) * 2,(uint)uVar13);
    plVar19 = plVar19 + 1;
  } while (iVar25 != 3);
  *(uint *)(lVar22 + 0x2c) = uVar2;
LAB_00106bd4:
  if (*(long *)(lVar22 + 0xaf8) == 0) {
    *param_3 = 0;
    return *(undefined4 *)(param_4 + 0x10);
  }
  uVar4 = *(uint *)(lVar22 + 0x2c);
  if ((0xf59 < *(int *)(lVar22 + 0x34)) && ((int)*(uint *)(lVar22 + 0x9a8) < (int)uVar4)) {
    uVar4 = *(uint *)(lVar22 + 0x9a8);
  }
  uVar21 = (ulong)uVar4;
  uVar2 = uVar4 + 7 & 0xfffffff8;
  ape_realloc(lVar22 + 0x988,lVar22 + 0x990,uVar2 << 3);
  if (*(void **)(lVar22 + 0x988) == (void *)0x0) {
    return 0xfffffc1a;
  }
  memset(*(void **)(lVar22 + 0x988),0,(long)*(int *)(lVar22 + 0x990));
  lVar24 = *(long *)(lVar22 + 0x988);
  iVar25 = *(int *)(lVar22 + 0x28);
  *(long *)(lVar22 + 0x998) = lVar24;
  lVar17 = lVar24 + (long)(int)uVar2 * 4;
  *(long *)(lVar22 + 0x9a0) = lVar17;
  uVar2 = *(uint *)(lVar22 + 0x48);
  *param_2 = uVar4;
  *(undefined4 *)(lVar22 + 0xb18) = 0;
  if ((iVar25 == 1) || ((uVar2 >> 2 & 1) != 0)) {
    if ((uVar2 & 3) == 0) {
      (**(code **)(lVar22 + 0xb20))(lVar22,uVar21);
      (**(code **)(lVar22 + 0xb30))(lVar22,uVar21);
      if (*(int *)(lVar22 + 0x28) == 2) {
        memcpy(*(void **)(lVar22 + 0x9a0),*(void **)(lVar22 + 0x998),
               -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2);
      }
    }
    else {
      printf("(%s),line(%d) : pure silence mono\n","AllwinnerAlibs",0x54c);
    }
  }
  else if ((uVar2 & 3) == 3) {
    printf("(%s),line(%d) : pure silence stereo\n\n","AllwinnerAlibs",0x563);
  }
  else {
    (**(code **)(lVar22 + 0xb28))(lVar22,uVar21);
    (**(code **)(lVar22 + 0xb38))(lVar22,uVar21);
    if (uVar4 != 0) {
      lVar26 = 0;
      do {
        iVar25 = *(int *)(lVar24 + lVar26 * 4);
        iVar20 = *(int *)(lVar17 + lVar26 * 4) - iVar25 / 2;
        *(int *)(lVar24 + lVar26 * 4) = iVar20;
        *(int *)(lVar17 + lVar26 * 4) = iVar25 + iVar20;
        lVar26 = lVar26 + 1;
      } while (lVar26 != (ulong)(uVar4 - 1) + 1);
    }
  }
  if (*(int *)(lVar22 + 0xb18) != 0) {
    *(undefined4 *)(lVar22 + 0x2c) = 0;
    printf("(%s),line(%d) : Error decoding frame\n\n","AllwinnerAlibs",0x601);
    return 0xfffffc19;
  }
  iVar25 = *(int *)(lVar22 + 0x30);
  if (iVar25 == 0x10) {
    iVar25 = *(int *)(lVar22 + 0x28);
    if (0 < iVar25) {
      puVar16 = param_2 + 2;
      plVar19 = (long *)(lVar22 + 0x998);
      do {
        lVar17 = *(long *)puVar16;
        if (0 < (int)uVar4) {
          lVar26 = *plVar19;
          lVar24 = 0;
          do {
            *(short *)(lVar17 + lVar24 * 2) = (short)*(undefined4 *)(lVar26 + lVar24 * 4);
            lVar24 = lVar24 + 1;
          } while ((int)lVar24 < (int)uVar4);
        }
        puVar16 = puVar16 + 2;
        plVar19 = plVar19 + 1;
      } while (puVar16 != param_2 + ((ulong)(iVar25 - 1) + 2) * 2);
    }
  }
  else if (iVar25 == 0x18) {
    iVar25 = *(int *)(lVar22 + 0x28);
    if (0 < iVar25) {
      plVar19 = (long *)(lVar22 + 0x998);
      iVar20 = 0;
      do {
        param_2 = param_2 + 2;
        lVar17 = *(long *)param_2;
        if (0 < (int)uVar4) {
          lVar26 = *plVar19;
          lVar24 = 0;
          do {
            *(undefined4 *)(lVar17 + lVar24 * 4) = *(undefined4 *)(lVar26 + lVar24 * 4);
            lVar24 = lVar24 + 1;
          } while ((int)lVar24 < (int)uVar4);
          iVar25 = *(int *)(lVar22 + 0x28);
        }
        iVar20 = iVar20 + 1;
        plVar19 = plVar19 + 1;
      } while (iVar20 < iVar25);
    }
  }
  else if ((iVar25 == 8) && (iVar25 = *(int *)(lVar22 + 0x28), 0 < iVar25)) {
    plVar19 = (long *)(lVar22 + 0x998);
    iVar20 = 0;
    do {
      param_2 = param_2 + 2;
      lVar17 = 0;
      lVar24 = *(long *)param_2;
      if (0 < (int)uVar4) {
        do {
          *(char *)(lVar24 + lVar17) = (char)*(undefined4 *)(*plVar19 + lVar17 * 4) + -0x80;
          lVar17 = lVar17 + 1;
        } while ((int)lVar17 < (int)uVar4);
        iVar25 = *(int *)(lVar22 + 0x28);
      }
      iVar20 = iVar20 + 1;
      plVar19 = plVar19 + 1;
    } while (iVar20 < iVar25);
  }
  *(uint *)(lVar22 + 0x2c) = *(int *)(lVar22 + 0x2c) - uVar4;
  *param_3 = 1;
  if (*(int *)(lVar22 + 0x2c) == 0) {
    return *(undefined4 *)(param_4 + 0x10);
  }
  return 0;
}


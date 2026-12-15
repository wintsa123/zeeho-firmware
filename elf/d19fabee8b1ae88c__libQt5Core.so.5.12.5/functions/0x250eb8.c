// 功能：功能未能确认；可见对 QString::utf16、QString::startsWith 的调用。
// rea decompile_all
// name: FUN_00250eb8
// address: 0x250eb8
// body: available
// range: 0x250eb8-0x25130f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00250eb8(long *param_1,QString *param_2,ulong param_3,undefined1 *param_4)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined2 extraout_w8;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [8];
  undefined1 *local_208;
  undefined1 auStack_200 [512];
  
  lVar7 = *(long *)param_2;
  uVar1 = *(uint *)(lVar7 + 4);
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  if (uVar1 == 0) {
    *param_1 = lVar7;
    FUN_001945ac();
    return param_1;
  }
  FUN_002054e8(auStack_210,uVar1);
  puVar4 = local_208;
  uVar17 = uVar1 - 1;
                    /* try { // try from 00250f44 to 0025130b has its CatchHandler @ 00251310 */
  lVar7 = QString::utf16(param_2);
  if ((param_3 & 1) != 0) {
    uVar20 = *(uint *)(*(long *)param_2 + 4);
    FUN_0019e71c(&local_220,&DAT_0041ae29);
    cVar5 = QString::startsWith(param_2,local_220,uStack_218,1);
    if (cVar5 != '\0') {
      iVar6 = QString::indexOf(param_2,0x2f,2,1);
      if (-1 < iVar6) {
        uVar20 = iVar6 + 1;
      }
      goto LAB_00250f98;
    }
  }
  uVar20 = (uint)(*(short *)(*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10)) == 0x2f);
LAB_00250f98:
  uVar3 = uVar17 - uVar20;
  lVar9 = lVar7 + (long)(int)uVar20 * 2;
  if ((((int)uVar3 < 1) || (*(short *)(lVar9 + (long)(int)uVar3 * 2) != 0x2f)) ||
     ((param_3 & 2) != 0)) {
    uVar17 = uVar1;
  }
  else {
    uVar3 = uVar3 - 1;
    *(undefined2 *)(puVar4 + (long)(int)uVar17 * 2) = 0x2f;
  }
  uVar19 = (ulong)uVar17;
  uVar11 = (ulong)uVar3;
  uVar13 = 0;
  uVar15 = (ulong)((param_3 & 2) != 0);
  uVar16 = 0x2f;
LAB_00250fd4:
  iVar6 = (int)uVar11;
  iVar18 = (int)uVar13;
  iVar14 = (int)uVar15;
  if (iVar6 < 0) {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = uVar20 == 0 || iVar18 == 0;
    }
    puVar12 = (undefined1 *)0x2f;
    iVar6 = 0x2f;
    while( true ) {
      uVar17 = (uint)uVar19;
      if ((int)uVar13 == 0 || iVar14 != 0) break;
      if ((uVar17 != uVar1) &&
         (uVar11 = -(uVar19 >> 0x1f) & 0xfffffffe00000000 | uVar19 << 1,
         *(short *)(puVar4 + uVar11) != 0x2f)) {
        uVar19 = (ulong)(uVar17 - 1);
        *(undefined2 *)(puVar4 + (uVar11 - 2)) = 0x2f;
      }
      uVar17 = (int)uVar19 - 1;
      uVar13 = (ulong)((int)uVar13 - 1);
      uVar19 = (ulong)((int)uVar19 - 2);
      uVar11 = -(ulong)(uVar17 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar17 << 1;
      *(undefined2 *)(puVar4 + uVar11) = 0x2e;
      *(undefined2 *)(puVar4 + (uVar11 - 2)) = 0x2e;
    }
    if (uVar20 == 0) {
      if (uVar17 != uVar1) {
        uVar11 = -(uVar19 >> 0x1f) & 0xfffffffe00000000 | uVar19 << 1;
        if (*(short *)(puVar4 + uVar11) == 0x2f) {
          uVar19 = (ulong)(uVar17 - 1);
          *(undefined2 *)(puVar4 + (uVar11 - 2)) = 0x2e;
        }
      }
      else {
        uVar19 = (ulong)(uVar17 - 1);
        *(undefined2 *)(puVar4 + (long)(int)(uVar17 - 1) * 2) = 0x2e;
      }
    }
    else {
      if (uVar17 != uVar1) {
        if (*(short *)(puVar4 + (long)(int)uVar17 * 2) == 0x2f) {
          uVar17 = uVar17 + 1;
        }
        uVar19 = (ulong)uVar17;
      }
      lVar9 = (long)(int)(uVar20 - 1);
      lVar10 = lVar9 * -2;
      for (; iVar6 = (int)puVar12, -1 < (int)lVar9; lVar9 = lVar9 + -1) {
        puVar12 = puVar4 + lVar10 + (long)(int)uVar19 * 2 + lVar9 * 2;
        *(undefined2 *)(puVar12 + -2) = *(undefined2 *)(lVar7 + lVar9 * 2);
      }
      if ((int)uVar20 < 0) {
        uVar20 = 0;
      }
      uVar19 = (ulong)((int)uVar19 - uVar20);
    }
    iVar18 = (int)uVar19;
    if (iVar18 == 0) {
      *param_1 = *(long *)param_2;
      FUN_001945ac();
    }
    else {
      QString::fromUtf16((QString *)(puVar4 + (long)iVar18 * 2),(ushort *)(ulong)(uVar1 - iVar18),
                         iVar6);
    }
    if (local_208 != auStack_200) {
      free(local_208);
    }
    return param_1;
  }
  uVar8 = (ulong)iVar6;
  sVar2 = *(short *)(lVar9 + uVar8 * 2);
  uVar17 = (uint)uVar19;
  if (sVar2 == 0x2f) {
    if (iVar18 == 0 && iVar14 != 0) {
      cVar5 = FUN_00250a0c(lVar9,uVar11 & 0xffffffff);
      if (cVar5 == '\0') {
        uVar19 = (ulong)(uVar17 - 1);
        *(undefined2 *)(puVar4 + (long)(int)(uVar17 - 1) * 2) = extraout_w8;
        goto LAB_00251044;
      }
      goto LAB_0025100c;
    }
  }
  else {
    if (sVar2 != 0x2e) goto LAB_002510cc;
    if (iVar6 == 0) goto LAB_00251044;
    lVar10 = lVar9 + uVar8 * 2;
    sVar2 = *(short *)(lVar10 + -2);
    if (sVar2 != 0x2f) {
      if ((sVar2 != 0x2e) || ((iVar6 != 1 && (*(short *)(lVar10 + -4) != 0x2f)))) goto LAB_002510cc;
      uVar13 = (ulong)(iVar18 + 1);
      uVar17 = iVar6 - ((iVar6 != 1) + 2);
      uVar11 = (ulong)uVar17;
      if ((param_3 & 2) != 0) {
        uVar8 = (ulong)(int)uVar17;
        while( true ) {
          uVar11 = uVar8 & 0xffffffff;
          if (((int)uVar8 < 1 || (int)uVar13 == 0) ||
             (uVar8 = uVar8 - 1, *(short *)(lVar9 + uVar8 * 2 + 2) != 0x2f)) break;
          uVar13 = (ulong)((int)uVar13 - 1);
        }
      }
      goto LAB_00250fd4;
    }
  }
LAB_00251044:
  uVar11 = (ulong)(iVar6 - 1);
  goto LAB_00250fd4;
LAB_002510cc:
  if ((iVar18 == 0 && uVar17 != uVar1) &&
     (uVar11 = -(uVar19 >> 0x1f) & 0xfffffffe00000000 | uVar19 << 1,
     *(short *)(puVar4 + uVar11) != 0x2f)) {
    uVar19 = (ulong)(uVar17 - 1);
    *(short *)(puVar4 + (uVar11 - 2)) = (short)uVar16;
  }
  do {
    sVar2 = *(short *)(lVar9 + uVar8 * 2);
    uVar11 = uVar8 & 0xffffffff;
    if (sVar2 == 0x2f) {
      if (iVar18 == 0 && iVar14 != 0) goto LAB_00251118;
      uVar17 = (int)uVar8 - 1;
      goto LAB_002511ac;
    }
    if (iVar18 == 0) {
      uVar17 = (int)uVar19 - 1;
      uVar19 = (ulong)uVar17;
      *(short *)(puVar4 + (long)(int)uVar17 * 2) = sVar2;
    }
    uVar8 = uVar8 - 1;
  } while ((int)uVar8 != -1);
  uVar17 = 0xffffffff;
LAB_002511ac:
  uVar11 = (ulong)uVar17;
  uVar13 = (ulong)(iVar18 - (uint)(iVar18 != 0));
  goto LAB_00250fd4;
LAB_00251118:
  while (((0 < (int)uVar11 &&
          (uVar13 = -(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1,
          *(short *)(lVar9 + uVar13) == 0x2f)) &&
         (((int)uVar11 < 3 ||
          (((lVar10 = lVar9 + uVar13, *(short *)(lVar10 + -2) != 0x2e ||
            (*(short *)(lVar10 + -4) != 0x2e)) || (*(short *)(lVar10 + -6) != 0x2f))))))) {
    cVar5 = FUN_00250a0c(lVar9,uVar11);
    if (cVar5 == '\0') {
      uVar17 = (int)uVar19 - 1;
      uVar19 = (ulong)uVar17;
      uVar11 = (ulong)((int)uVar11 - 1);
      *(short *)(puVar4 + (long)(int)uVar17 * 2) = (short)uVar16;
    }
    else {
      uVar11 = (ulong)((int)uVar11 - 2);
    }
  }
  cVar5 = FUN_00250a0c(lVar9,uVar11);
  iVar6 = (int)uVar11;
  if (cVar5 != '\0') {
LAB_0025100c:
    uVar11 = (ulong)(iVar6 - 2);
  }
  uVar13 = 0;
  goto LAB_00250fd4;
}


// 功能：功能未能确认；函数体调用了 FUN_0044e3b4、FUN_0044eb58。
// rea decompile_all
// name: FUN_0044ed88
// address: 0x44ed88
// body: available
// range: 0x44ed88-0x44f183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44ee04 to 0x44eb58 FUN_0044eb58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044ed88(void)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  bool bVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  long lVar15;
  ulong uVar16;
  char cVar17;
  char cVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  
  lVar9 = DAT_004be038;
  uVar19 = 2;
  bVar8 = false;
LAB_0044edb4:
  uVar4 = *(uint *)(lVar9 + -0x18);
  uVar5 = *(uint *)(lVar9 + -0x20);
  if (uVar4 == 0) {
    if (bVar8) {
      FUN_0044e3b4(0,*(undefined1 *)(*(long *)(lVar9 + -0x40) + (ulong)(uVar5 - 1)));
    }
    iVar10 = *(int *)(lVar9 + -0x2c);
    if (iVar10 < 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = *(long *)(lVar9 + -0x40) + (long)iVar10;
    }
    FUN_0044eb58(lVar11,*(int *)(lVar9 + -0x20) - iVar10,1);
    return;
  }
  lVar15 = *(long *)(lVar9 + -0x40);
  lVar3 = *(long *)(lVar9 + -0x38);
  uVar21 = ((uint)*(byte *)(lVar15 + (ulong)(uVar5 + 2)) ^ *(int *)(lVar9 + -0x28) << 5) & 0x1fff;
  *(uint *)(lVar9 + -0x28) = uVar21;
  lVar11 = (ulong)uVar21 * 2 + 0x10000;
  uVar6 = *(ushort *)(lVar3 + lVar11);
  *(ushort *)(lVar3 + ((ulong)uVar5 & 0x7fff) * 2) = uVar6;
  *(short *)(lVar3 + lVar11) = (short)uVar5;
  *(uint *)(lVar9 + -0x24) = uVar19;
  iVar10 = *(int *)(lVar9 + -0x1c);
  if (((uVar6 != 0) && (uVar19 < 0x102)) && (uVar5 - uVar6 < 0x7efb)) {
    pcVar1 = (char *)(lVar15 + (ulong)uVar5);
    uVar21 = uVar5;
    if (uVar5 < 0x7efa) {
      uVar21 = 0x7efa;
    }
    cVar17 = pcVar1[uVar19];
    cVar18 = pcVar1[(ulong)uVar19 - 1];
    pcVar2 = (char *)(lVar15 + (ulong)uVar5 + 0x102);
    iVar12 = 0x400;
    if (uVar19 < 0x20) {
      iVar12 = 0x1000;
    }
    do {
      uVar16 = (ulong)uVar6;
      lVar11 = lVar15 + uVar16;
      if (((*(char *)(lVar11 + (int)uVar19) == cVar17) &&
          (*(char *)(lVar11 + (int)uVar19 + -1) == cVar18)) &&
         ((*(char *)(lVar15 + uVar16) == *pcVar1 && (*(char *)(lVar11 + 1) == pcVar1[1])))) {
        pcVar13 = pcVar1 + 2;
        pcVar14 = (char *)(lVar11 + 2);
        while( true ) {
          if (pcVar13[1] != pcVar14[1]) {
            pcVar13 = pcVar13 + 1;
            goto LAB_0044ef0c;
          }
          if (pcVar13[2] != pcVar14[2]) break;
          if (pcVar13[3] != pcVar14[3]) {
            pcVar13 = pcVar13 + 3;
            goto LAB_0044ef0c;
          }
          if (pcVar13[4] != pcVar14[4]) {
            pcVar13 = pcVar13 + 4;
            goto LAB_0044ef0c;
          }
          if (pcVar13[5] != pcVar14[5]) {
            pcVar13 = pcVar13 + 5;
            goto LAB_0044ef0c;
          }
          if (pcVar13[6] != pcVar14[6]) {
            pcVar13 = pcVar13 + 6;
            goto LAB_0044ef0c;
          }
          if (pcVar13[7] != pcVar14[7]) {
            pcVar13 = pcVar13 + 7;
            goto LAB_0044ef0c;
          }
          pcVar13 = pcVar13 + 8;
          pcVar14 = pcVar14 + 8;
          if ((*pcVar13 != *pcVar14) || (pcVar2 <= pcVar13)) goto LAB_0044ef0c;
        }
        pcVar13 = pcVar13 + 2;
LAB_0044ef0c:
        uVar20 = 0x102 - ((int)pcVar2 - (int)pcVar13);
        if ((int)uVar19 < (int)uVar20) {
          *(uint *)(lVar9 + -0x1c) = (uint)uVar6;
          if (0x101 < (int)uVar20) goto LAB_0044ef54;
          cVar18 = pcVar1[(long)(int)uVar20 + -1];
          cVar17 = pcVar1[(int)uVar20];
          uVar19 = uVar20;
        }
      }
      uVar6 = *(ushort *)(lVar3 + (uVar16 & 0x7fff) * 2);
      uVar20 = uVar19;
      if (((uint)uVar6 <= uVar21 - 0x7efa) || (iVar12 = iVar12 + -1, iVar12 == 0))
      goto LAB_0044ef54;
    } while( true );
  }
  goto LAB_0044ef74;
LAB_0044ef54:
  uVar19 = uVar4;
  if (uVar20 < uVar4) {
    uVar19 = uVar20;
  }
  if ((uVar19 == 3) && (0x1000 < uVar5 - *(int *)(lVar9 + -0x1c))) {
LAB_0044ef74:
    uVar19 = 2;
  }
  uVar4 = *(uint *)(lVar9 + -0x24);
  iVar12 = *(int *)(lVar9 + -0x20);
  if ((uVar4 < 3) || (uVar4 < uVar19)) {
    if (bVar8) {
      iVar10 = FUN_0044e3b4(0,*(undefined1 *)(*(long *)(lVar9 + -0x40) + (ulong)(iVar12 - 1)));
      if (iVar10 != 0) {
        iVar10 = *(int *)(lVar9 + -0x2c);
        if (iVar10 < 0) {
          lVar11 = 0;
        }
        else {
          lVar11 = *(long *)(lVar9 + -0x40) + (long)iVar10;
        }
        FUN_0044eb58(lVar11,*(int *)(lVar9 + -0x20) - iVar10,0);
        *(undefined4 *)(lVar9 + -0x2c) = *(undefined4 *)(lVar9 + -0x20);
      }
      *(int *)(lVar9 + -0x20) = *(int *)(lVar9 + -0x20) + 1;
      *(int *)(lVar9 + -0x18) = *(int *)(lVar9 + -0x18) + -1;
    }
    else {
      bVar8 = true;
      *(int *)(lVar9 + -0x20) = iVar12 + 1;
      *(int *)(lVar9 + -0x18) = *(int *)(lVar9 + -0x18) + -1;
    }
  }
  else {
    iVar10 = FUN_0044e3b4((iVar12 + -1) - iVar10,uVar4 - 3);
    lVar15 = *(long *)(lVar9 + -0x38);
    *(int *)(lVar9 + -0x18) = (*(int *)(lVar9 + -0x18) + 1) - *(int *)(lVar9 + -0x24);
    lVar11 = *(long *)(lVar9 + -0x40);
    *(int *)(lVar9 + -0x24) = *(int *)(lVar9 + -0x24) + -2;
    do {
      iVar12 = *(int *)(lVar9 + -0x20);
      uVar19 = iVar12 + 1;
      *(uint *)(lVar9 + -0x20) = uVar19;
      uVar4 = ((uint)*(byte *)(lVar11 + (ulong)(iVar12 + 3)) ^ *(int *)(lVar9 + -0x28) << 5) &
              0x1fff;
      *(uint *)(lVar9 + -0x28) = uVar4;
      lVar3 = (ulong)uVar4 * 2 + 0x10000;
      *(undefined2 *)(lVar15 + ((ulong)uVar19 & 0x7fff) * 2) = *(undefined2 *)(lVar15 + lVar3);
      *(short *)(lVar15 + lVar3) = (short)uVar19;
      iVar7 = *(int *)(lVar9 + -0x24) + -1;
      *(int *)(lVar9 + -0x24) = iVar7;
    } while (iVar7 != 0);
    *(int *)(lVar9 + -0x20) = iVar12 + 2;
    if (iVar10 == 0) {
      uVar19 = 2;
      bVar8 = false;
    }
    else {
      iVar10 = *(int *)(lVar9 + -0x2c);
      uVar19 = 2;
      bVar8 = false;
      lVar11 = lVar11 + iVar10;
      if (iVar10 < 0) {
        lVar11 = 0;
      }
      FUN_0044eb58(lVar11,(iVar12 + 2) - iVar10);
      *(undefined4 *)(lVar9 + -0x2c) = *(undefined4 *)(lVar9 + -0x20);
    }
  }
  FUN_0044e590();
  goto LAB_0044edb4;
}


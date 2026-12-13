// 功能：功能未能确认；函数体调用了 FUN_001a5260。
// rea decompile_all
// name: FUN_001abd58
// address: 0x1abd58
// body: available
// range: 0x1abd58-0x1ac023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001abd58(undefined4 *param_1,long *param_2,char *param_3,int param_4,undefined8 param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  char cVar11;
  byte bVar12;
  int *piVar13;
  int iVar14;
  long lVar15;
  undefined1 *extraout_x8;
  undefined4 *extraout_x9;
  long lVar16;
  undefined1 auStack_10 [8];
  char local_8;
  
  iVar10 = (int)param_2[7];
  if ((int)param_2[0xd] != 1) {
    iVar8 = iVar10 + 1;
    if (iVar8 < *(int *)((long)param_2 + 0x2c)) {
      lVar16 = param_2[2];
      if (*(int *)(lVar16 + (long)iVar8 * 4) == -1) {
        lVar15 = (long)iVar8 * 4 + -4;
        lVar9 = 2;
        do {
          bVar6 = lVar9 == (ulong)(uint)((*(int *)((long)param_2 + 0x2c) + -2) - iVar10) + 2;
          iVar8 = (int)lVar9;
          lVar9 = lVar9 + 1;
          if (bVar6) break;
        } while (*(int *)(lVar16 + lVar15 + lVar9 * 4 + -4) == -1);
        uVar3 = *(undefined4 *)(lVar16 + lVar15);
        *param_1 = 1;
        param_1[2] = uVar3;
        *(int *)(param_2 + 7) = iVar10 + iVar8;
        return 0;
      }
    }
  }
  bVar12 = param_3[8];
  iVar10 = iVar10 + param_4;
  *(int *)(param_2 + 7) = iVar10;
  if ((bVar12 & 0xfb) != 0x1a && bVar12 != 0x1c) {
    if (param_6 != 0 || bVar12 != 0x16) {
      cVar4 = *param_3;
      *param_1 = 0;
      *(char *)(param_1 + 2) = cVar4;
      return 0;
    }
    FUN_001a5260(param_3,auStack_10,param_2,param_5);
    uVar7 = 0xb;
    if (local_8 == '\x15') {
      uVar5 = *extraout_x8;
      uVar7 = 0;
      *extraout_x9 = 0;
      *(undefined1 *)(extraout_x9 + 2) = uVar5;
    }
    return uVar7;
  }
  iVar8 = (int)param_2[9];
  if (iVar8 <= iVar10) {
    return 7;
  }
  cVar4 = *param_3;
  lVar16 = 0;
  do {
    iVar14 = iVar10 + 1;
    if ((bVar12 == 0x1e) && (*(char *)((long)param_2 + 99) != '\0')) {
      if (*(char *)((long)param_2 + 100) == '\0') {
        *(int *)(param_2 + 7) = iVar14;
        cVar11 = *(char *)(*param_2 + (long)((int)param_2[5] + iVar10));
      }
      else {
        lVar9 = (long)iVar10;
        iVar1 = *(int *)((long)param_2 + 0x2c);
        if (((iVar1 == iVar10) || (*(int *)(param_2[2] + lVar9 * 4) != -1)) &&
           (cVar11 = *(char *)(*param_2 + (long)(*(int *)(param_2[3] + lVar9 * 4) + (int)param_2[5])
                              ), -1 < cVar11)) {
          if ((((int)param_2[0xd] != 1) && (iVar14 < iVar1)) &&
             (*(int *)(param_2[2] + lVar9 * 4 + 4) == -1)) {
            piVar13 = (int *)(param_2[2] + lVar9 * 4 + 8);
            iVar10 = iVar10 + 2;
            do {
              iVar14 = iVar10;
              if (iVar14 == iVar1) break;
              iVar2 = *piVar13;
              piVar13 = piVar13 + 1;
              iVar10 = iVar14 + 1;
            } while (iVar2 == -1);
          }
          *(int *)(param_2 + 7) = iVar14;
        }
        else {
          *(int *)(param_2 + 7) = iVar14;
          cVar11 = *(char *)(param_2[1] + lVar9);
        }
      }
    }
    else {
      *(int *)(param_2 + 7) = iVar14;
      cVar11 = *(char *)(param_2[1] + (long)iVar10);
    }
    if (iVar8 <= iVar14) {
      return 7;
    }
    if ((cVar4 == cVar11) && (*(char *)(param_2[1] + (long)iVar14) == ']')) {
      lVar9 = *(long *)(param_1 + 2);
      *(int *)(param_2 + 7) = iVar14 + 1;
      *(undefined1 *)(lVar9 + (int)lVar16) = 0;
      cVar4 = param_3[8];
      if (cVar4 == '\x1c') {
        *param_1 = 2;
        return 0;
      }
      if (cVar4 == '\x1e') {
        *param_1 = 4;
        return 0;
      }
      if (cVar4 == '\x1a') {
        *param_1 = 3;
        return 0;
      }
      return 0;
    }
    *(char *)(*(long *)(param_1 + 2) + lVar16) = cVar11;
    lVar16 = lVar16 + 1;
    if (lVar16 == 0x20) {
      return 7;
    }
    bVar12 = param_3[8];
    iVar10 = (int)param_2[7];
    iVar8 = (int)param_2[9];
  } while( true );
}


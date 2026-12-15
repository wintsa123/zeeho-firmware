// 功能：功能未能确认；函数体调用了 FUN_0044c0b0。
// rea decompile_all
// name: FUN_004557c8
// address: 0x4557c8
// body: available
// range: 0x4557c8-0x455903 inclusive
// range: 0x455908-0x455ab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004557c8(undefined4 *param_1,long *param_2,char *param_3,int param_4,undefined8 param_5,
            int param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined4 *extraout_x11;
  undefined1 auStack_10 [8];
  char local_8;
  
  iVar7 = (int)param_2[7];
  if ((int)param_2[0xd] != 1) {
    iVar4 = iVar7 + 1;
    if (iVar4 < *(int *)((long)param_2 + 0x2c)) {
      lVar10 = param_2[2];
      if (*(int *)(lVar10 + (long)iVar4 * 4) == -1) {
        lVar9 = (long)iVar4 * 4 + -4;
        iVar7 = *(int *)((long)param_2 + 0x2c) - iVar7;
        iVar4 = 1;
        lVar11 = lVar10 + lVar9;
        do {
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar7) goto LAB_00455834;
          piVar1 = (int *)(lVar11 + 8);
          lVar11 = lVar11 + 4;
        } while (*piVar1 == -1);
        iVar7 = iVar4;
LAB_00455834:
        param_1[2] = *(undefined4 *)(lVar10 + lVar9);
        *param_1 = 1;
        *(int *)(param_2 + 7) = (int)param_2[7] + iVar7;
        return 0;
      }
    }
  }
  iVar7 = iVar7 + param_4;
  *(int *)(param_2 + 7) = iVar7;
  bVar8 = param_3[8];
  if ((bVar8 & 0xfb) != 0x1a && bVar8 != 0x1c) {
    if (bVar8 != 0x16 || param_6 != 0) {
      *param_1 = 0;
      *(char *)(param_1 + 2) = *param_3;
      return 0;
    }
    FUN_0044c0b0(auStack_10,param_2,param_5);
    if (local_8 == '\x15') {
      *extraout_x11 = 0;
      *(char *)(extraout_x11 + 2) = *param_3;
      return 0;
    }
    return 0xb;
  }
  iVar4 = (int)param_2[9];
  if (iVar4 <= iVar7) {
    return 7;
  }
  cVar3 = *param_3;
  lVar10 = 0;
  do {
    if ((bVar8 == 0x1e) && (*(char *)((long)param_2 + 99) != '\0')) {
      if (*(char *)((long)param_2 + 100) == '\0') {
        iVar5 = iVar7 + 1;
        *(int *)(param_2 + 7) = iVar5;
        cVar6 = *(char *)(*param_2 + (long)((int)param_2[5] + iVar7));
      }
      else {
        iVar2 = *(int *)((long)param_2 + 0x2c);
        lVar11 = (long)iVar7;
        if ((iVar2 != iVar7) && (*(int *)(param_2[2] + lVar11 * 4) == -1)) goto LAB_00455934;
        cVar6 = *(char *)(*param_2 + (long)(*(int *)(param_2[3] + lVar11 * 4) + (int)param_2[5]));
        if (cVar6 < '\0') {
          iVar5 = iVar7 + 1;
          *(int *)(param_2 + 7) = iVar5;
          cVar6 = *(char *)(param_2[1] + lVar11);
        }
        else {
          iVar5 = iVar7 + 1;
          if (((int)param_2[0xd] != 1) && (iVar5 < iVar2)) {
            if (*(int *)(param_2[2] + (long)iVar5 * 4) == -1) {
              lVar11 = param_2[2] + (long)iVar5 * 4 + -4;
              iVar7 = iVar7 + 2;
              do {
                iVar5 = iVar7;
                if (iVar5 == iVar2) break;
                piVar1 = (int *)(lVar11 + 8);
                lVar11 = lVar11 + 4;
                iVar7 = iVar5 + 1;
              } while (*piVar1 == -1);
            }
          }
          *(int *)(param_2 + 7) = iVar5;
        }
      }
    }
    else {
LAB_00455934:
      iVar5 = iVar7 + 1;
      *(int *)(param_2 + 7) = iVar5;
      cVar6 = *(char *)(param_2[1] + (long)iVar7);
    }
    if (iVar4 <= iVar5) {
      return 7;
    }
    if ((cVar3 == cVar6) && (*(char *)(param_2[1] + (long)iVar5) == ']')) {
      *(int *)(param_2 + 7) = iVar5 + 1;
      *(undefined1 *)(*(long *)(param_1 + 2) + (long)(int)lVar10) = 0;
      cVar3 = param_3[8];
      if (cVar3 == '\x1c') {
        *param_1 = 2;
        return 0;
      }
      if (cVar3 == '\x1e') {
        *param_1 = 4;
        return 0;
      }
      if (cVar3 == '\x1a') {
        *param_1 = 3;
        return 0;
      }
      return 0;
    }
    *(char *)(*(long *)(param_1 + 2) + lVar10) = cVar6;
    lVar10 = lVar10 + 1;
    if (lVar10 == 0x20) {
      return 7;
    }
    bVar8 = param_3[8];
    iVar7 = (int)param_2[7];
    iVar4 = (int)param_2[9];
  } while( true );
}


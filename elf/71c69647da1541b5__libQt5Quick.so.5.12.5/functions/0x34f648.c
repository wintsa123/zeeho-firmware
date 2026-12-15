// 功能：功能未能确认；可见对 QQmlChangeSet::apply 的调用。
// rea decompile_all
// name: FUN_0034f648
// address: 0x34f648
// body: available
// range: 0x34f648-0x34f7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034f648(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  
  QQmlChangeSet::apply((QQmlChangeSet *)(param_1 + 1));
  lVar6 = *param_2;
  iVar10 = 0;
  iVar9 = -1;
  iVar1 = *(int *)(lVar6 + 4);
  lVar8 = *(long *)(lVar6 + 0x10);
  for (piVar7 = (int *)(lVar6 + lVar8); (int *)(lVar6 + lVar8 + (long)iVar1 * 0x10) != piVar7;
      piVar7 = piVar7 + 4) {
    iVar2 = piVar7[1];
    iVar5 = (int)*param_1 - iVar2;
    *(int *)param_1 = iVar5;
    if (iVar9 == -1) {
      iVar3 = *piVar7;
      iVar4 = *(int *)((long)param_1 + 4);
      if (iVar4 < iVar2 + iVar3) {
        if (iVar4 < iVar3) goto LAB_0034f6cc;
        if (piVar7[2] < 0) {
          *(int *)((long)param_1 + 4) = -1;
          *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 4;
          if (iVar5 != 0) {
            iVar2 = iVar5 + -1;
            if (*piVar7 < iVar5 + -1) {
              iVar2 = *piVar7;
            }
            *(int *)((long)param_1 + 4) = iVar2;
          }
        }
        else {
          iVar10 = iVar4 - iVar3;
          iVar9 = piVar7[2];
        }
      }
      else {
        *(int *)((long)param_1 + 4) = iVar4 - iVar2;
      }
      *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 2;
    }
LAB_0034f6cc:
  }
  lVar6 = param_2[1];
  iVar1 = *(int *)(lVar6 + 4);
  lVar8 = *(long *)(lVar6 + 0x10);
  piVar7 = (int *)(lVar6 + lVar8);
  do {
    if ((int *)(lVar6 + lVar8 + (long)iVar1 * 0x10) == piVar7) {
      return;
    }
    iVar2 = piVar7[1];
    if (iVar9 == -1) {
      iVar5 = *(int *)((long)param_1 + 4);
      if (((int)*param_1 == 0) || (iVar5 < *piVar7)) {
        if (iVar5 < 0) {
          *(int *)((long)param_1 + 4) = 0;
        }
        else if (*param_1 != 0) goto LAB_0034f774;
      }
      else {
        *(int *)((long)param_1 + 4) = iVar2 + iVar5;
      }
      *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 2;
    }
    else if (piVar7[2] == iVar9) {
      *(int *)((long)param_1 + 4) = *piVar7 + iVar10;
    }
LAB_0034f774:
    piVar7 = piVar7 + 4;
    *(int *)param_1 = iVar2 + (int)*param_1;
  } while( true );
}


// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_00122c84
// address: 0x122c84
// body: available
// range: 0x122c84-0x122d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00122c84(long param_1,int *param_2,char param_3,long *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (((uint)*(undefined8 *)(param_1 + 0x10) >> 1 & 1) == 0) {
    uVar2 = 0x23;
  }
  else if (*param_2 == 0) {
    lVar7 = *(long *)(param_2 + 2);
    if (param_2[6] == 0) {
      lVar5 = lVar7;
    }
    else {
      lVar5 = (long)((ulong)(uint)param_2[6] * lVar7 + 0x24) / 0x48;
    }
    lVar6 = *(long *)(param_2 + 4);
    if (param_2[7] == 0) {
      lVar3 = lVar6;
    }
    else {
      lVar3 = (long)((ulong)(uint)param_2[7] * lVar6 + 0x24) / 0x48;
    }
    if (lVar7 == 0) {
      if (lVar6 != 0) {
        lVar5 = lVar3;
      }
    }
    else if (lVar6 == 0) {
      lVar3 = lVar5;
    }
    uVar4 = lVar3 + 0x20U & 0xffffffffffffffc0;
    uVar1 = lVar5 + 0x20U & 0xffffffffffffffc0;
    if (uVar1 != 0 && uVar4 != 0) {
      for (lVar7 = 0; (int)lVar7 < *(int *)(param_1 + 0x38); lVar7 = lVar7 + 1) {
        lVar5 = *(long *)(param_1 + 0x40) + lVar7 * 0x20;
        if ((uVar4 == (*(long *)(lVar5 + 0x18) + 0x20U & 0xffffffffffffffc0)) &&
           ((uVar1 == (*(long *)(lVar5 + 0x10) + 0x20U & 0xffffffffffffffc0) || (param_3 != '\0'))))
        {
          if (param_4 != (long *)0x0) {
            *param_4 = lVar7;
          }
          return 0;
        }
      }
    }
    uVar2 = 0x17;
  }
  else {
    uVar2 = 7;
  }
  return uVar2;
}


// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_00120528
// address: 0x120528
// body: available
// range: 0x120528-0x1205ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00120528(long *param_1,long *param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  uVar2 = param_1[3] - param_2[3];
  if (uVar2 == 0) {
    if ((*(uint *)(param_2 + 4) & 1) == 0) {
      if ((*(uint *)(param_2 + 4) >> 1 & 1) != 0) {
        if (param_3 == 0) goto LAB_00120558;
        lVar1 = param_2[2];
        lVar3 = param_1[2] - lVar1;
        if (lVar3 == param_2[1]) {
          param_1[2] = lVar3;
          param_1[3] = param_1[3] - lVar1;
        }
        param_2[1] = 0;
        param_2[2] = 0;
      }
      goto LAB_00120594;
    }
LAB_00120558:
    param_3 = 0;
  }
  else {
LAB_00120594:
    lVar1 = param_2[2];
    if (lVar1 != 0) {
      lVar3 = param_1[1];
      if (lVar3 == 0) {
        lVar3 = *(long *)(*param_1 + 8);
      }
      lVar4 = param_2[1];
      do {
        *(char *)(lVar3 + lVar4 + -1 + lVar1) = (char)uVar2;
        uVar2 = uVar2 >> 8;
        lVar1 = lVar1 + -1;
      } while (lVar1 != 0);
      if (uVar2 != 0) goto LAB_00120558;
    }
    if (param_3 == 0) {
      param_3 = 1;
    }
    else {
      param_1[5] = *param_2;
      CRYPTO_free(param_2);
    }
  }
  return param_3;
}


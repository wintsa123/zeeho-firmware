// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_001107e4
// address: 0x1107e4
// body: available
// range: 0x1107e4-0x1108bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001107e4(long *param_1,int param_2,char param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *param_1;
  lVar2 = *(long *)(lVar1 + 0x1e8);
  *(byte *)(lVar1 + 0x1248) = *(byte *)(lVar1 + 0x1248) & 0xfd;
  *(byte *)(lVar1 + 0x1268) = *(byte *)(lVar1 + 0x1268) & 0xfd;
  FUN_001292a4();
  param_1[0x94] = *(long *)(lVar1 + 0x6e8);
  param_1[0x95] = *(long *)(lVar1 + 0x770);
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + 0x210) != 0) {
      FUN_0011078c(lVar2 + 0x210);
    }
    FUN_00139244(lVar2 + 0x28);
    if (param_2 != 0) {
      return param_2;
    }
    if ((((param_3 == '\0') && ((*(byte *)((long)param_1 + 0x39d) >> 5 & 1) == 0)) &&
        ((*(byte *)(lVar1 + 0xf24) >> 6 & 1) == 0)) &&
       ((*(long *)(lVar1 + 0x100) + *(long *)(lVar1 + 0x110)) - *(long *)(lVar1 + 0x118) < 1)) {
      FUN_00113d60(lVar1,"Empty reply from server");
      return 0x34;
    }
  }
  return 0;
}


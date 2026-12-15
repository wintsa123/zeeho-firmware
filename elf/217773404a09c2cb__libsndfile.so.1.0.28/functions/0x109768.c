// 功能：功能未能确认；可见将 10 写入 DAT_0015f5b4 的操作。
// rea decompile_all
// name: sf_get_chunk_data
// address: 0x109768
// body: available
// range: 0x109768-0x109843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sf_get_chunk_data(long param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  if (param_1 == 0) {
    DAT_0015f5b4 = 10;
    return 0;
  }
  lVar2 = *(long *)(param_1 + 0x58);
  if (lVar2 == 0) {
    DAT_0015f5b4 = 10;
  }
  else {
    if ((*(int *)(lVar2 + 0x3140) == 0) && (uVar1 = FUN_0012e8ac(lVar2), (int)uVar1 == 0)) {
      *(undefined4 *)(lVar2 + 0x2f88) = 0xd;
      return uVar1;
    }
    if (*(int *)(lVar2 + 0x2f80) == 0x1234c0de) {
      *(undefined4 *)(lVar2 + 0x2f88) = 0;
      if ((param_2 == 0) || (*(long *)(param_2 + 0x48) == 0)) {
        return 0xa6;
      }
      if (*(code **)(lVar2 + 0x31b8) == (code *)0x0) {
        return 0xa8;
      }
                    /* WARNING: Could not recover jumptable at 0x0010981c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(lVar2 + 0x31b8))(lVar2,param_1,param_2);
      return uVar1;
    }
    *(undefined4 *)(lVar2 + 0x2f88) = 10;
  }
  return 0;
}


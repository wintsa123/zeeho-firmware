// 功能：功能未能确认；函数体调用了 FUN_00465d5c、FUN_0046992c。
// rea decompile_all
// name: FUN_0047a098
// address: 0x47a098
// body: available
// range: 0x47a098-0x47a17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47a114 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x47a17c to 0x46992c FUN_0046992c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a098(long *param_1,undefined1 *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar1 = FUN_00465d5c();
  if (lVar1 == 0) {
    if (1 < *(ulong *)(lVar3 + 0x38)) {
      for (uVar2 = 0; uVar2 < *(ulong *)(lVar3 + 0x38); uVar2 = uVar2 + 1) {
        param_1 = *(long **)(*(long *)(lVar3 + 0x40) + uVar2 * 8);
        lVar1 = FUN_00465d5c(param_1,param_2);
        if (lVar1 != 0) goto LAB_0047a14c;
      }
    }
  }
  else {
LAB_0047a14c:
    if ((*(uint *)(lVar1 + 0x34) >> 1 & 1) != 0) {
      FUN_0046992c(param_1,lVar1,param_3,param_4,param_5);
      return;
    }
  }
  FUN_004161dc(2,
               "Ignore TX status for Data frame to STA %02x:%02x:%02x:%02x:%02x:%02x that is not currently associated"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  return;
}


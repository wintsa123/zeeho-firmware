// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00463f54
// address: 0x463f54
// body: available
// range: 0x463f54-0x464067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x463fac to 0x469cd4 FUN_00469cd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x463fc4 to 0x469cf0 FUN_00469cf0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x463fe0 to 0x468a1c FUN_00468a1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463f54(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  long lVar1;
  
  lVar1 = FUN_00465d5c();
  if (lVar1 != 0) {
    switch(param_3) {
    case 0:
      FUN_00469cd4(*(undefined8 *)(lVar1 + 0x70),param_4);
      return;
    case 1:
      FUN_00469cf0(*(undefined8 *)(lVar1 + 0x70),param_4);
      return;
    case 2:
      FUN_00468a1c(param_1,lVar1,param_4);
      return;
    case 3:
      if (*(long *)(lVar1 + 0x70) != 0) {
        *(undefined4 *)(*(long *)(lVar1 + 0x70) + 0x38) = 2;
      }
      break;
    case 4:
      if (*(long *)(lVar1 + 0x70) != 0) {
        *(uint *)(*(long *)(lVar1 + 0x70) + 0x30) = (uint)(param_4 != 0);
      }
      break;
    case 5:
      if (*(long *)(lVar1 + 0x70) != 0) {
        *(uint *)(*(long *)(*(long *)(lVar1 + 0x70) + 0x108) + 0x60) = (uint)(param_4 != 0);
      }
      break;
    case 6:
      if (*(long *)(lVar1 + 0x70) != 0) {
        *(uint *)(*(long *)(lVar1 + 0x70) + 0x2c) = (uint)(param_4 != 0);
      }
      break;
    case 7:
      lVar1 = *(long *)(lVar1 + 0x70);
      if (lVar1 != 0) {
        *(int *)(lVar1 + 0xd4) = *(int *)(lVar1 + 0xd4) + 1;
      }
    }
  }
  return;
}


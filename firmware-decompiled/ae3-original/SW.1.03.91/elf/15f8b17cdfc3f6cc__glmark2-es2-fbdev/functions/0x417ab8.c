// 功能：功能未能确认；可见对 glEnable、glBlendFuncSeparate 的调用。
// rea decompile_all
// name: FUN_00417ab8
// address: 0x417ab8
// body: available
// range: 0x417ab8-0x417c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x417c04 to 0x4055d0 <EXTERNAL>::glDisable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00417ab8(long *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if ((char)param_1[0x35] == '\0') {
    uVar1 = FUN_00416e70(param_1,(int)*(float *)(param_2 + 0x10),(int)*(float *)(param_2 + 0x14));
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
      if ((uVar3 & 1) == 0) {
        (**(code **)(*param_1 + 0x40))(param_1,param_2,uVar1);
      }
      else {
        FUN_004178d0(param_1,param_2,uVar1);
      }
    }
    if ((*(uint *)(param_1 + 0x34) & 1) != 0) {
      FUN_00416608(param_1,param_2);
    }
  }
  else {
    uVar1 = FUN_004170c4();
    uVar2 = FUN_004172b0(param_1,(int)*(float *)(param_2 + 0x14));
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
      (**(code **)(*param_1 + 0x40))(param_1,param_2,uVar1);
      FUN_004178d0(param_1,param_2,uVar2);
    }
  }
  if (*(char *)((long)param_1 + 0x1a9) == '\0') {
    return;
  }
  glEnable(0xbe2);
  glBlendFuncSeparate(0x302,0x303,0,1);
  FUN_0041749c(&DAT_0046d298,param_1 + 1);
  FUN_00416608(&DAT_0046d290,param_2);
  glDisable(0xbe2);
  return;
}


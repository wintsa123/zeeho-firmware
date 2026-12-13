// 功能：功能未能确认；检查条件 param_2 == 0xf0。
// rea decompile_all
// name: FUN_00111658
// address: 0x111658
// body: available
// range: 0x111658-0x1116e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1116ac to 0x110fd4 FUN_00110fd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1116d4 to 0x110e90 FUN_00110e90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111658(undefined8 param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0xf0) {
LAB_001116b0:
    param_2 = param_2 | param_2 << 8;
    uVar2 = 8;
  }
  else {
    if ((int)param_2 < 0xf1) {
      if (param_2 == 6) goto LAB_001116b0;
      if (param_2 == 0xe0) {
        uVar2 = 0x10;
        uVar1 = 0;
        goto LAB_001116d4;
      }
    }
    else {
      if (param_2 == 0xfe) goto LAB_001116b0;
      if (param_2 == 0x809b) {
        FUN_00110fd4(param_1,0x80007,0x809b);
        return;
      }
    }
    if (0x5dc < (int)param_2) {
      uVar2 = 8;
      uVar1 = 6;
      goto LAB_001116d4;
    }
    uVar2 = 0x10;
  }
  uVar1 = 0;
LAB_001116d4:
  FUN_00110e90(param_1,3,uVar1,uVar2,param_2);
  return;
}


// 功能：功能未能确认；可见对 timer_start 的调用。
// rea decompile_all
// name: FLOW_DataReadAck
// address: 0x4e4bb4
// body: available
// range: 0x4e4bb4-0x4e4cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e4cac to 0x243a40 timer_start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e4cdc to 0x4e4468 FUN_004e4468 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FLOW_DataReadAck(undefined8 param_1,byte *param_2,byte param_3)

{
  uint uVar1;
  
  if (param_2[2] != 4) {
    if ((param_3 != 0) && ((uint)param_2[0x6a] != (uint)param_2[0x71])) {
      uVar1 = (uint)param_3 + (uint)param_2[0x71] & 0x3f;
      param_2[0x71] = (byte)uVar1;
      if ((((uint)*param_2 == ((int)((param_2[100] + 0x40) - (uint)param_2[0x65]) % 0x40 & 0xffU))
          || (param_2[0x73] != 0)) ||
         ((*(long *)(param_2 + 0x20) == 0 && (*(long *)(param_2 + 0x38) == 0)))) {
        if ((2 < param_2[1]) &&
           (((int)((uVar1 + 0x40) - (uint)param_2[0x72]) % 0x40 & 0xffU) <= (param_2[1] >> 2) + 1))
        {
          if (*(int *)(param_2 + 0x60) == 0) {
            timer_start(param_2 + 0x60,*(undefined4 *)(param_2 + 0x14),FUN_004e4504,0,param_1);
            return;
          }
          return;
        }
        FUN_004e4410(param_2,3);
        if (param_2[0x75] == 0) {
          FUN_004e4468(param_1,param_2);
          return;
        }
      }
    }
  }
  return;
}


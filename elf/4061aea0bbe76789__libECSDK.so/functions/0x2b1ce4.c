// 功能：功能未能确认；可见调用方 qrcodegen_encodeSegmentsAdvanced。
// rea decompile_all
// name: FUN_002b1ce4
// address: 0x2b1ce4
// body: available
// range: 0x2b1ce4-0x2b1f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1ce4(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte abStack_18 [8];
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = param_1 * 4 + 0x11;
  iVar1 = local_c * local_c + 7;
  iVar2 = local_c * local_c + 0xe;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  memset(param_2,0,(long)((iVar2 >> 3) + 1));
  *param_2 = (char)local_c;
  FUN_002b2758(6,0,1,local_c,param_2);
  FUN_002b2758(0,6,local_c,1,param_2);
  FUN_002b2758(0,0,9,9,param_2);
  FUN_002b2758(local_c + -8,0,8,9,param_2);
  FUN_002b2758(0,local_c + -8,9,8,param_2);
  local_10 = FUN_002b2650(param_1,abStack_18);
  for (local_4 = 0; local_4 < local_10; local_4 = local_4 + 1) {
    for (local_8 = 0; local_8 < local_10; local_8 = local_8 + 1) {
      if ((((local_4 != 0) || (local_8 != 0)) && ((local_4 != 0 || (local_8 != local_10 + -1)))) &&
         ((local_4 != local_10 + -1 || (local_8 != 0)))) {
        FUN_002b2758(abStack_18[local_4] - 2,abStack_18[local_8] - 2,5,5,param_2);
      }
    }
  }
  if (6 < param_1) {
    FUN_002b2758(local_c + -0xb,0,3,6,param_2);
    FUN_002b2758(0,local_c + -0xb,6,3,param_2);
  }
  return;
}


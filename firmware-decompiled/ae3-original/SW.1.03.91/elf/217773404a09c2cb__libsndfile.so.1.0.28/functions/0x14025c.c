// 功能：功能未能确认；可见对 snprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0014025c
// address: 0x14025c
// body: available
// range: 0x14025c-0x140323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014025c(undefined8 param_1,char *param_2,undefined8 param_3,undefined4 param_4)

{
  ulong uVar1;
  uint local_68 [2];
  ulong local_60 [11];
  undefined8 local_8;
  
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[5] = 0;
  local_60[6] = 0;
  local_60[7] = 0;
  local_60[8] = 0;
  local_60[9] = 0;
  local_60[10] = 0;
  local_8 = 0;
  snprintf((char *)local_68,5,"%s",param_2);
  uVar1 = strlen(param_2);
  if (uVar1 < 5) {
    local_60[0] = (ulong)local_68[0];
  }
  else {
    local_60[0] = FUN_0013feb8(param_2);
  }
  if (0x40 < uVar1) {
    uVar1 = 0x40;
  }
  local_60[9] = CONCAT44(local_68[0],(int)uVar1);
  local_8 = CONCAT44(local_8._4_4_,param_4);
  local_60[10] = param_3;
  __memcpy_chk(local_60 + 1,param_2,uVar1,0x58);
  FUN_0013fedc(param_1,local_60);
  return;
}


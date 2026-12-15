// 功能：功能未能确认；可见对 ptrace、__errno_location 的调用。
// rea decompile_all
// name: FUN_004558fc
// address: 0x4558fc
// body: available
// range: 0x4558fc-0x455ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004558fc(long param_1,uint param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  undefined1 auStack_130 [8];
  undefined8 uStack_128;
  undefined4 auStack_120 [62];
  undefined1 *local_28;
  long local_20;
  long local_18;
  long local_10;
  int local_8;
  int local_4;
  
  memset(auStack_130,0,0x108);
  local_28 = auStack_130;
  if (param_3 == 0) {
    local_18 = param_1 + 0x80;
    local_10 = param_1;
    local_8 = DAT_004d1160;
  }
  else {
    local_10 = param_1 + 0x100;
    local_18 = param_1 + 0x200;
    local_8 = DAT_004d1164;
  }
  if (local_8 != 0) {
    local_20 = (long)local_8 * 0x10 + 8;
    for (local_4 = 0; local_4 < local_8; local_4 = local_4 + 1) {
      *(undefined8 *)(auStack_130 + (long)local_4 * 0x10 + 8) =
           *(undefined8 *)(local_10 + (long)local_4 * 8);
      auStack_120[(long)local_4 * 4] = *(undefined4 *)(local_18 + (long)local_4 * 4);
    }
    if (param_3 == 0) {
      uVar1 = 0x402;
    }
    else {
      uVar1 = 0x403;
    }
    lVar2 = ptrace(PTRACE_SETOPTIONS|PTRACE_POKEDATA,(ulong)param_2,uVar1,&local_28);
    if (lVar2 != 0) {
      if (((param_3 == 0) || (piVar3 = __errno_location(), *piVar3 != 0x16)) ||
         (DAT_004caf48 == '\0')) {
        FUN_0040d4f4("Unexpected error setting hardware debug registers");
      }
      else {
        DAT_004caf48 = '\0';
        FUN_00454cac(param_1);
        FUN_004558fc(param_1,param_2,param_3);
      }
    }
  }
  return;
}


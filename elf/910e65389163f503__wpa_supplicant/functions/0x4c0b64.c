// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004c0b64
// address: 0x4c0b64
// body: available
// range: 0x4c0b64-0x4c0c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c0b64(long param_1,undefined4 param_2,undefined4 *param_3,undefined8 *param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined2 local_24;
  undefined8 local_22;
  undefined6 uStack_1a;
  undefined2 uStack_14;
  undefined6 local_12;
  undefined2 uStack_c;
  undefined4 local_a;
  undefined2 local_6;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = (undefined4 *)0x0;
  local_30 = 0;
  FUN_0041b444(&local_48,param_1 + 0x18,0x10);
  local_38 = &local_28;
  local_24 = 1;
  local_22 = 0;
  uStack_1a = 0;
  uStack_14 = 0;
  local_12 = 0;
  uStack_c = 0;
  local_a = 0;
  local_6 = 0;
  if (param_3 != (undefined4 *)0x0) {
    local_22 = (ulong)CONCAT42(*(undefined4 *)((long)param_3 + 2),(short)*param_3);
  }
  if (param_4 != (undefined8 *)0x0) {
    uVar4 = param_4[1];
    uStack_14 = (undefined2)*param_4;
    local_12 = (undefined6)((ulong)*param_4 >> 0x10);
    uStack_c = (undefined2)uVar4;
    local_a = (undefined4)((ulong)uVar4 >> 0x10);
    local_6 = (undefined2)((ulong)uVar4 >> 0x30);
  }
  local_30 = CONCAT62(local_30._2_6_,0x24);
  local_28 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8b36,&local_48);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x5f) {
      pcVar3 = strerror(*piVar2);
      FUN_004161dc(5,"ioctl[SIOCSIWPMKSA]: %s",pcVar3);
    }
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


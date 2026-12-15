// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004c09dc
// address: 0x4c09dc
// body: available
// range: 0x4c09dc-0x4c0a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004c09dc(long param_1,long param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  ulong uVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  ulong local_8;
  
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  FUN_0041b444(&local_20,param_1 + 0x18,0x10);
  local_8 = CONCAT62(local_8._2_6_,0x20);
  local_10 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8b1b,&local_20);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_004161dc(5,"ioctl[SIOCGIWESSID]: %s",pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = local_8 & 0xffff;
    if ((ushort)local_8 < 0x21) {
      if ((ushort)local_8 == 0) {
        return uVar4;
      }
    }
    else {
      uVar4 = 0x20;
    }
    if (*(char *)(param_2 + (int)uVar4 + -1) == '\0') {
      uVar4 = (ulong)((int)uVar4 - (uint)(*(int *)(param_1 + 0x10c) < 0x15));
    }
  }
  return uVar4;
}


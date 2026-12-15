// 功能：功能未能确认；可见对 if_nametoindex、__errno_location 的调用。
// rea decompile_all
// name: FUN_00444610
// address: 0x444610
// body: available
// range: 0x444610-0x4447c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00444610(long *param_1,long param_2,char *param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  char acStack_10 [16];
  
  FUN_0042977c(param_2 + 0x31,param_3,0x10);
  uVar1 = if_nametoindex(param_3);
  if (uVar1 == 0) {
    iVar2 = FUN_00455850(*(undefined4 *)(*param_1 + 0x4c),param_3);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_00427ff0(5,"nl80211: Failed to add the bridge interface %s: %s",param_3,pcVar4);
      return 0xffffffff;
    }
    *(byte *)(param_2 + 0x41) = *(byte *)(param_2 + 0x41) | 8;
    uVar1 = if_nametoindex(param_3);
    FUN_0044440c(param_1,uVar1,(int)param_1[0xc]);
  }
  *(uint *)(param_2 + 0x14) = uVar1;
  iVar2 = FUN_00455a50(acStack_10,param_4);
  if (iVar2 == 0) {
    iVar2 = strcmp(acStack_10,param_3);
    if (iVar2 == 0) {
      *(byte *)(param_2 + 0x41) = *(byte *)(param_2 + 0x41) | 4;
      return 0;
    }
    FUN_00427ff0(2,"nl80211: Removing interface %s from bridge %s",param_4,acStack_10);
    iVar2 = FUN_004559ac(*(undefined4 *)(*param_1 + 0x4c),acStack_10,param_4);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      pcVar5 = "nl80211: Failed to remove interface %s from bridge %s: %s";
      param_3 = acStack_10;
      goto LAB_00444754;
    }
  }
  FUN_00427ff0(2,"nl80211: Adding interface %s into bridge %s",param_4,param_3);
  iVar2 = FUN_00455908(*(undefined4 *)(*param_1 + 0x4c),param_3,param_4);
  if (-1 < iVar2) {
    *(byte *)(param_2 + 0x41) = *(byte *)(param_2 + 0x41) | 2;
    return 0;
  }
  piVar3 = __errno_location();
  pcVar4 = strerror(*piVar3);
  pcVar5 = "nl80211: Failed to add interface %s into bridge %s: %s";
LAB_00444754:
  FUN_00427ff0(5,pcVar5,param_4,param_3,pcVar4);
  return 0xffffffff;
}


// 功能：功能未能确认；可见对 strchr、sscanf 的调用。
// rea decompile_all
// name: FUN_00429e08
// address: 0x429e08
// body: available
// range: 0x429e08-0x429ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00429e08(undefined4 *param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  uint local_18;
  undefined4 local_14;
  
  pcVar3 = strchr(param_3,0x2e);
  if (pcVar3 == (char *)0x0) {
    lVar5 = 0;
    while (iVar1 = (int)lVar5, iVar1 < param_2) {
      pcVar4 = strchr(param_3,0x3a);
      pcVar3 = pcVar4;
      if (pcVar4 != (char *)0x0) {
        pcVar3 = pcVar4 + 1;
        *pcVar4 = '\0';
      }
      iVar2 = sscanf(param_3,"%x",&local_18);
      if ((iVar2 != 1) || (0xff < local_18)) goto LAB_00429e48;
      *(char *)((long)param_1 + lVar5) = (char)local_18;
      lVar5 = lVar5 + 1;
      if (pcVar3 == (char *)0x0) break;
      param_3 = pcVar3;
    }
    iVar1 = iVar1 + 1;
  }
  else {
    iVar1 = FUN_0042aa5c(&local_18,param_3,2);
    if (iVar1 == 0) {
      if (3 < param_2) {
        *param_1 = local_14;
        return 4;
      }
    }
    else {
LAB_00429e48:
      FUN_00408420("\"%s\" is invalid lladdr",param_3);
    }
    iVar1 = -1;
  }
  return iVar1;
}


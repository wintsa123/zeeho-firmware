// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0042a470
// address: 0x42a470
// body: available
// range: 0x42a470-0x42a527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042a470(undefined8 *param_1,uint *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  char *__s1;
  
  if (((char *)*param_1 != (char *)0x0) && (iVar1 = strcmp((char *)*param_1,param_3), iVar1 == 0)) {
    *param_2 = *(uint *)(param_1 + 1);
    return 0;
  }
  lVar4 = 0;
  while ((__s1 = (char *)param_1[lVar4 + 2], __s1 == (char *)0x0 ||
         (iVar1 = strcmp(__s1,param_3), iVar1 != 0))) {
    lVar4 = lVar4 + 1;
    if (lVar4 == 0x400) {
      uVar3 = FUN_0040a420(param_3,0,param_4);
      if (uVar3 < 0x400) {
        *param_2 = uVar3;
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
  }
  *param_1 = __s1;
  *(uint *)(param_1 + 1) = (uint)lVar4;
  *param_2 = (uint)lVar4;
  return 0;
}


// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00124cc0
// address: 0x124cc0
// body: available
// range: 0x124cc0-0x124dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00124cc0(long param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,ulong param_5)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char *__s1;
  uint uVar6;
  char *__s2;
  
  param_3 = param_3 & 0xffffffff;
  param_5 = param_5 & 0xffffffff;
  lVar5 = 0;
  while( true ) {
    iVar3 = (int)param_3;
    uVar4 = (uint)param_5;
    uVar6 = uVar4 - 1;
    if (iVar3 < 1 || (int)uVar4 < 1) break;
    __s1 = (char *)*param_2;
    __s2 = (char *)*param_4;
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 < 0) {
      param_2 = param_2 + 1;
      *(char **)(param_1 + lVar5 * 8) = __s1;
      param_3 = (ulong)(iVar3 - 1);
      uVar6 = uVar4;
    }
    else {
      param_4 = param_4 + 1;
      if (iVar1 == 0) {
        *(char **)(param_1 + lVar5 * 8) = __s1;
        param_2 = param_2 + 1;
        param_3 = (ulong)(iVar3 - 1);
      }
      else {
        *(char **)(param_1 + lVar5 * 8) = __s2;
      }
    }
    lVar5 = lVar5 + 1;
    param_5 = (ulong)uVar6;
  }
  for (uVar2 = 0; (-(param_3 >> 0x1f) & 0xfffffff800000000 | param_3 << 3) != uVar2;
      uVar2 = uVar2 + 8) {
    *(undefined8 *)(param_1 + (long)(int)lVar5 * 8 + uVar2) = *(undefined8 *)((long)param_2 + uVar2)
    ;
  }
  iVar3 = iVar3 + (int)lVar5;
  for (uVar2 = 0; (-(param_5 >> 0x1f) & 0xfffffff800000000 | param_5 << 3) != uVar2;
      uVar2 = uVar2 + 8) {
    *(undefined8 *)(param_1 + (long)iVar3 * 8 + uVar2) = *(undefined8 *)((long)param_4 + uVar2);
  }
  return iVar3 + uVar4;
}


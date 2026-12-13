// 功能：功能未能确认；可见返回表达式 lVar2 - param_2。
// rea decompile_all
// name: FUN_0042fd80
// address: 0x42fd80
// body: available
// range: 0x42fd80-0x42fe0b inclusive
// range: 0x42fe10-0x42fe63 inclusive
// range: 0x42fe68-0x42fe8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042fd80(uint *param_1,long param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)(param_1 + 2);
  uVar4 = *(long *)(param_1 + 4) - lVar3;
  lVar2 = param_2;
  if (uVar4 < param_3) {
    if ((*param_1 >> 8 & 1) == 0) {
LAB_0042fdbc:
      iVar1 = FUN_0042f890(param_1);
      if (iVar1 != 0) {
        lVar3 = (**(code **)(*(long *)(param_1 + 0x36) + 0x40))(param_1,param_2,param_3);
        return (lVar2 - param_2) + lVar3;
      }
      lVar3 = *(long *)(param_1 + 2);
      uVar4 = *(long *)(param_1 + 4) - lVar3;
      if (uVar4 < param_3) {
        *param_1 = *param_1 | 0x10;
      }
      goto joined_r0x0042fe04;
    }
    param_3 = param_3 - uVar4;
    lVar2 = FUN_0043b060(param_2,lVar3);
    FUN_00431628(param_1);
    lVar3 = *(long *)(param_1 + 2);
    uVar4 = *(long *)(param_1 + 4) - lVar3;
    if (uVar4 < param_3) goto LAB_0042fdbc;
  }
  else {
joined_r0x0042fe04:
    if (uVar4 == 0) goto LAB_0042fde8;
  }
  if (param_3 < uVar4) {
    uVar4 = param_3;
  }
  lVar2 = FUN_0043b060(lVar2,lVar3,uVar4);
  *(ulong *)(param_1 + 2) = lVar3 + uVar4;
LAB_0042fde8:
  return lVar2 - param_2;
}


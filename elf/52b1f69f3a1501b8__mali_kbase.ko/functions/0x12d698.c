// 功能：功能未能确认；可见对 _mcount、kbase_pm_get_dvfs_metrics 的调用。
// rea decompile_all
// name: kbase_get_real_power_locked
// address: 0x12d698
// body: available
// range: 0x12d698-0x12d7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_get_real_power_locked(long param_1,int *param_2,ulong param_3,undefined8 param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint local_1c;
  uint uStack_18;
  uint local_14;
  
  _mcount();
  local_1c = 0;
  kbase_pm_get_dvfs_metrics(param_1,param_1 + 0x2c48,&uStack_18);
  lVar3 = FUN_0012ca00(param_1);
  iVar2 = (**(code **)(*(long *)(lVar3 + 0x10) + 0x20))(lVar3,&local_1c);
  lVar4 = lVar3;
  if (iVar2 != 0) {
    lVar4 = *(long *)(param_1 + 0x2c40);
    if (lVar3 == lVar4) {
      return iVar2;
    }
    iVar2 = (**(code **)(*(long *)(lVar4 + 0x10) + 0x20))(lVar4,&local_1c);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  uVar1 = (ulong)local_14 + (ulong)uStack_18;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  iVar2 = 0;
  if ((uVar1 & 0xffffffff) != 0) {
    iVar2 = (int)(((((ulong)local_1c *
                    ((ulong)((int)((param_3 & 0xffffffff) / 1000000) *
                            ((uint)((int)param_4 * (int)param_4) / 1000)) / 1000)) / 1000 &
                   0xffffffff) * (ulong)uStack_18) / (uVar1 & 0xffffffff));
  }
  *param_2 = iVar2;
  iVar2 = FUN_0012cc58(param_1 + 0x2c40,lVar4,param_4);
  *param_2 = *param_2 + iVar2;
  return 0;
}


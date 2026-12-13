// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: FUN_00139fb8
// address: 0x139fb8
// body: available
// range: 0x139fb8-0x13a07b inclusive
// range: 0x13a080-0x13a0df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00139fb8(long param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long local_8;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0xa0);
  local_8 = *param_2;
  __rcu_read_lock();
  uVar1 = devfreq_recommended_opp(param_1,&local_8,param_3);
  __rcu_read_unlock();
  if ((uVar1 == 0) || (0xfffffffffffff000 < uVar1)) {
    dev_err(param_1,"Failed to get opp (%ld)\n",uVar1);
    return uVar1 & 0xffffffff;
  }
  if (*(long *)(lVar3 + 0x2b90) == local_8) {
    *param_2 = *(long *)(lVar3 + 0x2b90);
    return 0;
  }
  __rcu_read_lock();
  uVar2 = dev_pm_opp_get_voltage(uVar1);
  __rcu_read_unlock();
  sunxi_dvfs_target(lVar3,&local_8,uVar2);
  *param_2 = local_8;
  *(long *)(lVar3 + 0x2b90) = local_8;
  if (*(int *)(lVar3 + 0x2ac8) < 0) {
    __kbase_tlstream_aux_devfreq_target(*(long *)(lVar3 + 0x2ad0) + 0x40140);
  }
  return 0;
}


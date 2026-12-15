// 功能：功能未能确认；可见对 _mcount、kbase_hwcnt_gpu_enable_map_to_physical 的调用。
// rea decompile_all
// name: FUN_00112680
// address: 0x112680
// body: available
// range: 0x112680-0x11275b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00112680(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined1 local_8;
  
  _mcount();
  if (((param_1 == (long *)0x0 || param_2 == (long *)0x0) || ((char)param_1[5] != '\0')) ||
     (*param_2 != *(long *)(*param_1 + 0x10))) {
    return -0x16;
  }
  lVar2 = param_1[1];
  uVar3 = *(undefined8 *)(lVar2 + 8);
  kbase_hwcnt_gpu_enable_map_to_physical(&local_38,param_2);
  local_18 = local_38;
  uStack_14 = uStack_34;
  local_10 = local_30;
  uStack_c = uStack_2c;
  local_28 = param_1[2];
  local_8 = *(undefined1 *)(*param_1 + 8);
  uStack_20 = *(undefined8 *)(*param_1 + 0x18);
  iVar1 = kbase_instr_hwcnt_enable_internal(uVar3,lVar2,&local_28);
  if (iVar1 == 0) {
    lVar2 = kbase_pm_ca_get_instr_core_mask(uVar3);
    param_1[6] = lVar2;
    *(undefined1 *)(param_1 + 5) = 1;
  }
  return iVar1;
}


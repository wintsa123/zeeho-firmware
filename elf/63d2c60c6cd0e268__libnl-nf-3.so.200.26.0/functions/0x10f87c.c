// 功能：功能未能确认；可见对 nfnl_exp_set_family、nl_addr_put 的调用。
// rea decompile_all
// name: nfnl_exp_set_src
// address: 0x10f87c
// body: available
// range: 0x10f87c-0x10f947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nfnl_exp_set_src(long param_1,int param_2,uint *param_3)

{
  ulong uVar1;
  long *plVar2;
  int iVar3;
  
  if (param_2 == 1) {
    plVar2 = (long *)(param_1 + 0x80);
  }
  else if (param_2 == 2) {
    plVar2 = (long *)(param_1 + 0x98);
  }
  else {
    plVar2 = (long *)(param_1 + 0x68);
    if (param_2 == 3) {
      plVar2 = (long *)(param_1 + 0xb0);
    }
  }
  if (param_2 - 1U < 3) {
    iVar3 = *(int *)(&DAT_001109a0 + (ulong)(param_2 - 1U) * 4);
  }
  else {
    iVar3 = 0x100;
  }
  if ((*(ulong *)(param_1 + 0x30) & 1) == 0) {
    nfnl_exp_set_family(param_1);
  }
  else if (*param_3 != (uint)*(byte *)(param_1 + 0x38)) {
    return 0xfffffff1;
  }
  if (*plVar2 != 0) {
    nl_addr_put();
  }
  nl_addr_get(param_3);
  uVar1 = *(ulong *)(param_1 + 0x30);
  *plVar2 = (long)param_3;
  *(ulong *)(param_1 + 0x30) = uVar1 | (long)iVar3;
  return 0;
}


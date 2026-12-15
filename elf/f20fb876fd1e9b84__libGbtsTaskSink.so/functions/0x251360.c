// 功能：读取 pair_list_index_arry。
// rea decompile_all
// name: read_pair_list_index_arry
// address: 0x251360
// body: available
// range: 0x251360-0x251453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong read_pair_list_index_arry(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  char *pcVar4;
  ulong uVar5;
  size_t __n;
  ulong uVar6;
  
  iVar1 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc((long)(iVar1 * 3));
  iVar1 = ap_get_max_pair_list();
  pcVar4 = memset(pvVar3,0,(long)(iVar1 * 3));
  uVar5 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(-(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar5 & 0xffffffff) << 2);
  uVar5 = ap_get_max_pair_list();
  pvVar3 = memset(pvVar3,0,-(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2);
  iVar1 = ap_get_max_pair_list();
  config_read("pairlistindex",pcVar4,iVar1 * 3);
  uVar2 = ap_get_max_pair_list();
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    __n = 0;
    uVar6 = 0;
  }
  else {
    uVar5 = FUN_00248f38(pcVar4,pvVar3,uVar2);
    uVar6 = uVar5 & 0xffffffff;
    __n = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
  }
  memcpy(param_1,pvVar3,__n);
  CsrPmemFree(pcVar4);
  CsrPmemFree(pvVar3);
  return uVar6;
}


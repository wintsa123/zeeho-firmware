// 功能：功能未能确认；可见对 _mcount、wsm_read_mib 的调用。
// rea decompile_all
// name: wsm_start_tx_v2
// address: 0x157d70
// body: available
// range: 0x157d70-0x157eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wsm_start_tx_v2(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  _mcount();
  *(undefined1 *)(param_1 + 0x131c) = 1;
  *(undefined1 *)(param_1 + 0x131d) = 1;
  *(undefined1 *)(param_1 + 0x131e) = 1;
  local_4 = 0;
  wsm_read_mib(param_1,0x1042,&local_4,4,0xffffffff);
  iVar1 = local_4;
  efuse_data_etf = 0;
  DAT_002d0e10 = 0;
  DAT_002d0e18 = 0;
  DAT_002d0e20 = 0;
  iVar2 = wsm_read_mib(param_1,0x103c,&efuse_data_etf,0x1c,0xffffffff);
  if (chipversion == 0x24) {
    if (0xc < iVar1) goto LAB_00157e10;
  }
  else if (chipversion != 0x49 || 0x1f7 < iVar1) goto LAB_00157e10;
  printk(&DAT_002c0958,atbm_log);
LAB_00157e10:
  if (iVar2 == 0) {
    iVar2 = wsm_start_tx_param_set_v2(param_1,param_2,1);
    if (iVar2 == 0) {
      iVar2 = wsm_start_scan_etf_v2(param_1,param_2);
    }
    else {
      printk(&DAT_002c0988,atbm_log,"wsm_start_tx_v2",0x37c);
    }
  }
  else {
    printk(&DAT_002c0988,atbm_log,"wsm_start_tx_v2",0x380);
  }
  return iVar2;
}


// 功能：功能未能确认；可见对 _mcount、atbm_get_chip_crystal_type 的调用。
// rea decompile_all
// name: atbm_default_driver_configuration
// address: 0x171f20
// body: available
// range: 0x171f20-0x172083 inclusive
// range: 0x172088-0x172093 inclusive
// range: 0x172098-0x1720e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_default_driver_configuration(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  short local_102;
  undefined1 local_100;
  undefined1 auStack_ff [255];
  
  _mcount();
  local_100 = 0;
  memset(auStack_ff,0,0xff);
  iVar2 = atbm_get_chip_crystal_type(param_1);
  if (iVar2 == 2) {
    atbm_set_cfo_allow_flag(0);
  }
  else {
    atbm_set_cfo_allow_flag(1);
  }
  if ((strfilename != (undefined *)0x0) &&
     (iVar2 = atbm_access_file(strfilename,&local_100,0x100,1), 0 < iVar2)) {
    atbm_set_txpwr_by_atbm_txpwer_dcxo_cfg_file(param_1,strfilename,1);
  }
  atbm_open_auto_cfo(param_1,1);
  local_102 = 0;
  if ((*(uint *)(param_1 + 0x80c) >> 0x1e & 1) != 0) {
    wsm_read_mib(param_1,0x1065,&local_102,2,0xffffffff);
    printk(&DAT_002c4200,atbm_log,local_102);
    if (local_102 != 0) {
      iVar2 = 0;
      goto LAB_00171fec;
    }
  }
  if (*(int *)(g_hw_priv + 0x1440) == 0x5a) {
    atbm_cronus_init_cfg_rate_power();
    iVar2 = atbm_cronus_wsm_set_rate_power(param_1);
  }
  else {
    atbm_init_cfg_rate_power(param_1);
    iVar2 = wsm_set_rate_power(param_1);
  }
LAB_00171fec:
  uVar1 = *(uint *)(param_1 + 0x82c) >> 7;
  printk(&DAT_002c4218,atbm_log,*(uint *)(param_1 + 0x82c),uVar1,uVar1 & 7);
  atbm_set_chip_type(&chip_str + (ulong)(*(int *)(param_1 + 0x143c) - 0xc) * 0x20);
  lVar3 = *(long *)(param_1 + 0x518);
  atbm_set_country_code_on_driver(lVar3,&DAT_002c4238);
  printk(&DAT_002c4240,atbm_log,&DAT_002c4238,*(undefined4 *)(lVar3 + 0x1328));
  printk(&DAT_002c40f0,atbm_log);
  atbm_wifi_insmod_stat_set(1);
  atbm_set_freq_temp(param_1);
  if (iVar2 != 0) {
    atbm_set_txpw_temp(param_1);
  }
  return 0;
}


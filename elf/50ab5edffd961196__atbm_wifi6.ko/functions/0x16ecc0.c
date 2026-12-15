// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_internal_start_rx
// address: 0x16ecc0
// body: available
// range: 0x16ecc0-0x16ee5b inclusive
// range: 0x16ee60-0x16eeab inclusive
// range: 0x16eeb0-0x16eedb inclusive
// range: 0x16eee0-0x16ef03 inclusive
// range: 0x16ef08-0x16efd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_internal_start_rx(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  undefined1 local_129;
  undefined1 local_128;
  undefined1 local_127;
  undefined2 local_126;
  undefined4 local_124;
  uint local_120;
  undefined4 local_114;
  uint uStack_110;
  undefined4 local_18;
  uint local_14;
  
  _mcount();
  local_129 = 1;
  if (ETF_bStartTx == '\0') {
    if (ETF_bStartRx == '\0') goto LAB_0016ed08;
  }
  else if (ETF_bStartRx == '\0') {
    printk(&DAT_002c38e0,atbm_log);
    return 0;
  }
  atbm_internal_stop_rx(param_1,0);
  msleep(500);
LAB_0016ed08:
  uVar1 = *param_2;
  if (0xa5 < uVar1) {
    printk(&DAT_002c3918,atbm_log,uVar1);
    return -0x16;
  }
  uVar2 = param_2[1];
  if (uVar2 == 1) {
    uVar8 = 1;
    if (*(int *)(param_1 + 0x143c) - 0xdU < 2) {
      printk(&DAT_002c3950,atbm_log);
      return -0x16;
    }
  }
  else {
    uVar8 = 0;
    if (1 < uVar2) {
      printk(&DAT_002c3988,atbm_log);
      return -0x16;
    }
  }
  uVar3 = param_2[2];
  if (2 < uVar3) {
    printk(&DAT_002c39b8,atbm_log,uVar3);
    return -0x16;
  }
  uVar4 = param_2[3];
  g_EtfRxMode = uVar4;
  if (2 < uVar4) {
    printk(&DAT_002c39e8,atbm_log,uVar4);
    return -0x16;
  }
  if (((uVar2 ^ 1) & (uint)(uVar3 != 0)) != 0) {
    printk(&DAT_002c3a18,atbm_log);
    return -0x16;
  }
  if ((uVar2 & uVar3 == 0) != 0) {
    printk(&DAT_002c3a38,atbm_log);
    return -0x16;
  }
  lVar7 = *(long *)(param_1 + 0x530);
  if ((lVar7 == 0) && (lVar7 = *(long *)(param_1 + 0x538), lVar7 == 0)) {
    lVar7 = 0;
  }
  else {
    iVar6 = wsm_write_mib(param_1,0x1038,&local_129,1,*(undefined4 *)(lVar7 + 0x178));
    if (iVar6 != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x16ef04);
      (*pcVar5)();
    }
    lVar7 = *(long *)(param_1 + 0x530);
  }
  *(uint *)(param_1 + 0x1308) = uVar1;
  uVar2 = 0;
  if (uVar3 != 0) {
    uVar2 = uVar3 + 1;
  }
  if (uVar4 == 0) {
    *(uint *)(param_1 + 0x130c) = uVar2 | 0xb0a0000;
  }
  else if (uVar4 == 1) {
    *(uint *)(param_1 + 0x130c) = uVar2 | 0xc0a0000;
  }
  else {
    *(uint *)(param_1 + 0x130c) = uVar2 | 0xa0000;
  }
  if ((lVar7 == 0) && (*(long *)(param_1 + 0x538) == 0)) {
    iVar6 = 0;
  }
  else {
    mutex_lock(param_1 + 0x598);
    local_128 = 0;
    local_124 = *(undefined4 *)(param_1 + 0x130c);
    local_126 = (undefined2)*(undefined4 *)(param_1 + 0x1308);
    local_127 = 0x80;
    iVar6 = wsm_set_chantype_func(param_1,&local_128,0);
    if (iVar6 != 0) {
      printk(&DAT_002c3560,atbm_log,iVar6);
    }
    mutex_unlock(param_1 + 0x598);
  }
  ETF_bStartRx = 1;
  atbm_ETF_PHY_TxRxParamInit(&local_128);
  local_14 = (uint)(uVar3 == 1);
  local_120 = uVar1;
  local_114 = uVar8;
  uStack_110 = uVar3;
  local_18 = uVar8;
  atbm_wlan_get_freq_value(uVar1,&local_124);
  atbm_ETF_PHY_Start_Rx(&local_128);
  return iVar6;
}


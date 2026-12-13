// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: fwcmd_common_deal
// address: 0x13cf18
// body: available
// range: 0x13cf18-0x13cf83 inclusive
// range: 0x13cf88-0x13cfc3 inclusive
// range: 0x13cfc8-0x13d07f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fwcmd_common_deal(long param_1,void *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  _mcount();
  if (param_3 < 0xd) {
    if (param_3 < 4) {
      return 0;
    }
  }
  else {
    iVar2 = memcmp(param_2,"set_adaptive",0xc);
    puVar1 = atbm_log;
    if (iVar2 == 0) {
      if (*(char *)((long)param_2 + 0xd) == '1') {
        *(undefined1 *)(*(long *)(param_1 + 0x160) + 0x15c8) = 1;
        puVar1 = atbm_log;
        *(undefined8 *)(*(long *)(param_1 + 0x160) + 0x15d0) = _jiffies;
        printk(&DAT_002bc3e8,puVar1);
        atbm_adaptive_val_set(1);
        return 0;
      }
      if (*(char *)((long)param_2 + 0xd) == '0') {
        *(undefined1 *)(*(long *)(param_1 + 0x160) + 0x15c8) = 0;
        printk(&DAT_002bc400,puVar1);
        atbm_adaptive_val_set(0);
        return 0;
      }
      return 0;
    }
  }
  iVar2 = memcmp(param_2,&DAT_002bc418,3);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = atbm_get_cfo_allow_flag();
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    printk(&DAT_002bc420,atbm_log);
  }
  else {
    if (*(char *)((long)param_2 + 4) != '0') {
      atbm_wifi_cfo_set(1);
      return 0;
    }
    atbm_wifi_cfo_set(0);
    uVar3 = 0;
  }
  return uVar3;
}


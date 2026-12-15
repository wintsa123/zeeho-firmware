// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00115d60
// address: 0x115d60
// body: available
// range: 0x115d60-0x115dfb inclusive
// range: 0x115e00-0x115e3b inclusive
// range: 0x115e40-0x115e6b inclusive
// range: 0x115e70-0x115e77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00115d60(long param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  _mcount();
  if (DAT_00128890 == 0) {
    DAT_00128890 = 1;
    printk(&DAT_00122f90);
  }
  lVar3 = memchr(param_3,10,param_4);
  iVar4 = (int)param_4;
  iVar2 = (int)lVar3 - (int)param_3;
  if (lVar3 == 0) {
    iVar2 = iVar4;
  }
  iVar1 = mutex_lock_interruptible(param_1 + 0x60);
  if (iVar1 < 0) {
    lVar3 = -4;
  }
  else {
    if (iVar2 == 2) {
      lVar3 = -0x16;
      iVar2 = strncmp(param_3,"on",2);
      if (iVar2 == 0) {
        lVar3 = (long)iVar4;
        usb_disable_autosuspend(param_1 + -0x98);
      }
    }
    else {
      lVar3 = -0x16;
      if ((iVar2 == 4) && (iVar2 = strncmp(param_3,"auto",4), iVar2 == 0)) {
        lVar3 = (long)iVar4;
        usb_enable_autosuspend(param_1 + -0x98);
      }
    }
    mutex_unlock(param_1 + 0x60);
  }
  return lVar3;
}


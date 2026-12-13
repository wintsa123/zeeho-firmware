// 功能：功能未能确认；可见对 _mcount、mutex_lock_interruptible 的调用。
// rea decompile_all
// name: FUN_001159f8
// address: 0x1159f8
// body: available
// range: 0x1159f8-0x115a5b inclusive
// range: 0x115a60-0x115aa3 inclusive
// range: 0x115aa8-0x115aaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001159f8(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  byte local_1;
  
  lVar2 = param_1 + 0x60;
  _mcount();
  iVar1 = mutex_lock_interruptible(lVar2);
  if (iVar1 < 0) {
    lVar2 = -4;
  }
  else {
    iVar1 = kstrtobool(param_3,&local_1);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x3ed) =
           *(byte *)(param_1 + 0x3ed) & 0xf8 | *(byte *)(param_1 + 0x3ed) & 3 | (local_1 & 1) << 2;
      iVar1 = usb_set_usb2_hardware_lpm(param_1 + -0x98,local_1);
      mutex_unlock(lVar2);
      if (iVar1 == 0) {
        return param_4;
      }
    }
    else {
      mutex_unlock(lVar2);
    }
    lVar2 = (long)iVar1;
  }
  return lVar2;
}


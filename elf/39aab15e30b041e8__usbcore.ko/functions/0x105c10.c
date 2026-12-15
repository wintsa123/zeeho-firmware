// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: usb_authorize_device
// address: 0x105c10
// body: available
// range: 0x105c10-0x105c6b inclusive
// range: 0x105c70-0x105d13 inclusive
// range: 0x105d18-0x105d2b inclusive
// range: 0x105d30-0x105d43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_authorize_device(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  lVar1 = param_1 + 0xf8;
  lVar2 = param_1 + 0x98;
  iVar3 = 0;
  _mcount();
  mutex_lock(lVar1);
  if ((*(byte *)(param_1 + 0x484) >> 3 & 1) != 0) {
LAB_00105c4c:
    mutex_unlock(lVar1);
    return iVar3;
  }
  iVar3 = usb_autoresume_device(param_1);
  if (iVar3 < 0) {
    dev_err(lVar2,"can\'t autoresume for authorization: %d\n",iVar3);
    goto LAB_00105c4c;
  }
  if ((*(byte *)(param_1 + 0x484) >> 5 & 1) != 0) {
    iVar3 = usb_get_device_descriptor(param_1,0x12);
    if (iVar3 < 0) {
      dev_err(lVar2,"can\'t re-read device descriptor for authorization: %d\n",iVar3);
      goto LAB_00105cec;
    }
  }
  *(byte *)(param_1 + 0x484) = *(byte *)(param_1 + 0x484) | 8;
  iVar4 = usb_choose_configuration(param_1);
  if (-1 < iVar4) {
    iVar3 = usb_set_configuration(param_1,iVar4);
    if (iVar3 != 0) {
      dev_err(lVar2,"can\'t set config #%d, error %d\n",iVar4,iVar3);
    }
  }
  _dev_info(lVar2,"authorized to connect\n");
LAB_00105cec:
  usb_autosuspend_device(param_1);
  mutex_unlock(lVar1);
  return iVar3;
}


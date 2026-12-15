// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: usb_hcd_poll_rh_status
// address: 0x109000
// body: available
// range: 0x109000-0x10911b inclusive
// range: 0x109120-0x10913b inclusive
// range: 0x109140-0x10914b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_hcd_poll_rh_status(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_8 [8];
  
  _mcount();
  if (((*(byte *)(param_1 + 0x128) >> 1 & 1) != 0) &&
     (((*(byte *)(param_1 + 0x128) >> 4 & 1) != 0 || (*(long *)(param_1 + 0xe0) != 0)))) {
    iVar1 = (**(code **)(*(long *)(param_1 + 0x108) + 0x90))(param_1,auStack_8);
    if (0 < iVar1) {
      uVar2 = _raw_spin_lock_irqsave(&DAT_00128040);
      lVar3 = *(long *)(param_1 + 0xe0);
      if (lVar3 == 0) {
        iVar1 = 0;
        set_bit(3,param_1 + 0x120);
      }
      else {
        clear_bit();
        *(undefined8 *)(param_1 + 0xe0) = 0;
        *(int *)(lVar3 + 0x8c) = iVar1;
        memcpy(*(void **)(lVar3 + 0x68),auStack_8,(long)iVar1);
        usb_hcd_unlink_urb_from_ep(param_1,lVar3);
        usb_hcd_giveback_urb(param_1,lVar3,0);
      }
      _raw_spin_unlock_irqrestore(&DAT_00128040,uVar2);
    }
    if ((*(byte *)(param_1 + 0x128) >> 4 & 1) == 0) {
      if (iVar1 != 0) {
        return;
      }
      if (*(long *)(param_1 + 0xe0) == 0) {
        return;
      }
    }
    else if (((uint)*(undefined8 *)(param_1 + 0x120) >> 2 & 1) == 0) {
      return;
    }
    mod_timer(param_1 + 0xb0,(_jiffies / 0x3e + 1) * 0x3e);
  }
  return;
}


// 功能：功能未能确认；可见对 _mcount、usb_submit_urb 的调用。
// rea decompile_all
// name: usb_wwan_open
// address: 0x1004b8
// body: available
// range: 0x1004b8-0x100593 inclusive
// range: 0x100598-0x1005b3 inclusive
// range: 0x1005b8-0x1005cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usb_wwan_open(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  lVar6 = *param_2;
  lVar5 = param_2[0x70];
  lVar4 = *(long *)(lVar6 + 0x90);
  if ((param_2[0x31] != 0) && (iVar1 = usb_submit_urb(param_2[0x31],0x24000c0), iVar1 != 0)) {
    dev_err(param_2 + 0x5c,"%s: submit int urb failed: %d\n","usb_wwan_open",iVar1);
  }
  uVar3 = 0;
  do {
    lVar2 = *(long *)(lVar5 + uVar3 * 8);
    if ((lVar2 != 0) && (iVar1 = usb_submit_urb(lVar2,0x24000c0), iVar1 != 0)) {
      dev_err(param_2 + 0x5c,"%s: submit read urb %d failed: %d\n","usb_wwan_open",
              uVar3 & 0xffffffff,iVar1);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  _raw_spin_lock_irq(lVar4);
  iVar1 = *(int *)(lVar4 + 0xc) + 1;
  *(int *)(lVar4 + 0xc) = iVar1;
  if (iVar1 == 1) {
    *(byte *)(*(long *)(lVar6 + 0x10) + 0x28) = *(byte *)(*(long *)(lVar6 + 0x10) + 0x28) | 8;
  }
  _raw_spin_unlock_irq(lVar4);
  usb_autopm_put_interface(*(undefined8 *)(lVar6 + 0x10));
  return 0;
}


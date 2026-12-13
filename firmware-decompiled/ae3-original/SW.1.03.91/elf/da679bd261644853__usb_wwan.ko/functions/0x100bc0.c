// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: usb_wwan_suspend
// address: 0x100bc0
// body: available
// range: 0x100bc0-0x100c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usb_wwan_suspend(long param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  int iVar7;
  long *plVar8;
  long lVar9;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0x90);
  _raw_spin_lock_irq(lVar3);
  if (((param_2 >> 10 & 1) == 0) || (*(int *)(lVar3 + 8) == 0)) {
    plVar8 = (long *)(param_1 + 0x20);
    iVar7 = 0;
    *(byte *)(lVar3 + 4) = *(byte *)(lVar3 + 4) | 1;
    _raw_spin_unlock_irq(lVar3);
    uVar1 = (uint)*(byte *)(param_1 + 0x19);
    if (*(byte *)(param_1 + 0x19) != 0) {
      do {
        lVar9 = *plVar8;
        lVar3 = *(long *)(lVar9 + 0x380);
        if (lVar3 != 0) {
          lVar4 = 0;
          do {
            puVar5 = (undefined8 *)(lVar3 + lVar4);
            lVar4 = lVar4 + 8;
            usb_kill_urb(*puVar5);
          } while (lVar4 != 0x20);
          puVar5 = (undefined8 *)(lVar3 + 0x40);
          do {
            puVar6 = puVar5 + 1;
            usb_kill_urb(*puVar5);
            puVar5 = puVar6;
          } while (puVar6 != (undefined8 *)(lVar3 + 0x60));
          usb_kill_urb(*(undefined8 *)(lVar9 + 0x188));
          uVar1 = (uint)*(byte *)(param_1 + 0x19);
        }
        iVar7 = iVar7 + 1;
        plVar8 = plVar8 + 1;
      } while (iVar7 < (int)uVar1);
    }
    uVar2 = 0;
  }
  else {
    _raw_spin_unlock_irq(lVar3);
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}


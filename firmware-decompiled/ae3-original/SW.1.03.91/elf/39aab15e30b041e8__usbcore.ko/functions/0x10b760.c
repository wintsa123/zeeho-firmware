// 功能：功能未能确认；可见对 _mcount、clear_bit 的调用。
// rea decompile_all
// name: hcd_bus_resume
// address: 0x10b760
// body: available
// range: 0x10b760-0x10b7b3 inclusive
// range: 0x10b7b8-0x10b88b inclusive
// range: 0x10b890-0x10b8d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int hcd_bus_resume(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x40);
  uVar2 = (uint)*(undefined8 *)(lVar4 + 0x120);
  if ((uVar2 >> 6 & 1) == 0) {
    if (*(long *)(*(long *)(lVar4 + 0x108) + 0xa8) == 0) {
      return -2;
    }
    if ((uVar2 >> 5 & 1) == 0) {
      uVar1 = *(undefined4 *)(lVar4 + 0x220);
      *(undefined4 *)(lVar4 + 0x220) = 0x84;
      iVar3 = (**(code **)(*(long *)(lVar4 + 0x108) + 0xa8))(lVar4);
      clear_bit(4,lVar4 + 0x120);
      if (iVar3 != 0) {
        *(undefined4 *)(lVar4 + 0x220) = uVar1;
        if (iVar3 == -0x6c) {
          return -0x6c;
        }
        usb_hc_died(lVar4);
        return iVar3;
      }
      _raw_spin_lock_irq(&DAT_00128040);
      if (((uint)*(undefined8 *)(lVar4 + 0x120) >> 6 & 1) == 0) {
        usb_set_device_state(param_1,(*(long *)(param_1 + 0x370) != 0) + '\x06');
        set_bit(5,lVar4 + 0x120);
        *(undefined4 *)(lVar4 + 0x220) = 1;
      }
      _raw_spin_unlock_irq(&DAT_00128040);
      lVar4 = usb_hub_find_child(param_1,1);
      if (0 < *(int *)(param_1 + 0x4b8)) {
        iVar3 = 1;
        do {
          iVar3 = iVar3 + 1;
          if (((lVar4 != 0) && (*(int *)(lVar4 + 0x18) != 0)) &&
             ((*(byte *)(lVar4 + 0x4d8) >> 2 & 1) == 0)) {
            usleep_range(10000,11000);
            return 0;
          }
          lVar4 = usb_hub_find_child(param_1,iVar3);
        } while (iVar3 <= *(int *)(param_1 + 0x4b8));
      }
    }
  }
  return 0;
}


// 功能：功能未能确认；可见对 _mcount、msleep 的调用。
// rea decompile_all
// name: ehci_resume
// address: 0x102808
// body: available
// range: 0x102808-0x1028e3 inclusive
// range: 0x1028e8-0x102973 inclusive
// range: 0x102978-0x102983 inclusive
// range: 0x102988-0x10299b inclusive
// range: 0x1029a0-0x1029ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ehci_resume(long param_1,char param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = param_1 + 0x228;
  _mcount();
  if (_jiffies - *(long *)(param_1 + 0x4c8) < 0) {
    msleep(100);
  }
  set_bit(0,param_1 + 0x120);
  if ((*(byte *)(param_1 + 0x304) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,1,0);
    if (param_2 == '\0' && *(int *)(*(long *)(param_1 + 0x2e8) + 0x40) == 1) {
      if ((*(byte *)(*(long *)(param_1 + 0x60) + 0x4d8) & 1) != 0) {
        FUN_00102598(lVar1);
      }
      _raw_spin_lock_irq(param_1 + 0x2fc);
      if ((*(byte *)(param_1 + 0x304) >> 5 & 1) == 0) {
        uVar2 = 0x33;
        if ((*(byte *)(*(long *)(param_1 + 0x60) + 0x4d8) & 1) != 0) {
          uVar2 = 0x37;
        }
        if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          *(undefined4 *)(*(long *)(param_1 + 0x2e8) + 8) = uVar2;
        }
        DataSynchronizationBarrier(3,1,0);
      }
    }
    else {
      usb_root_hub_lost_power();
      FUN_00100a88(lVar1);
      ehci_reset(lVar1);
      _raw_spin_lock_irq(param_1 + 0x2fc);
      if ((*(byte *)(param_1 + 0x304) >> 5 & 1) == 0) {
        if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          **(undefined4 **)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x4d8);
          if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
            DataSynchronizationBarrier(3,2,0);
            *(undefined4 *)(*(long *)(param_1 + 0x2e8) + 0x40) = 1;
          }
        }
        DataSynchronizationBarrier(3,1,0);
        *(undefined4 *)(param_1 + 0x300) = 1;
        _raw_spin_unlock_irq(param_1 + 0x2fc);
        return 1;
      }
    }
    _raw_spin_unlock_irq(param_1 + 0x2fc);
  }
  return 0;
}


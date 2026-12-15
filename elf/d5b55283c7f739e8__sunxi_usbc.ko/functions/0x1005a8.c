// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: print_all_usb_reg
// address: 0x1005a8
// body: available
// range: 0x1005a8-0x1006e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void print_all_usb_reg(long param_1,long param_2,uint param_3,uint param_4,undefined8 param_5)

{
  undefined2 uVar1;
  undefined8 uVar2;
  
  _mcount();
  if (param_1 == 0) {
    printk(&DAT_00102990);
    printk("--------print_all_usb_reg: %s---------\n",param_5);
    uVar1 = *(undefined2 *)(param_2 + 0x42);
    DataSynchronizationBarrier(3,1,0);
    for (; param_3 <= param_4; param_3 = param_3 + 1) {
      print_usb_reg_by_ep(0,param_2,param_3,param_5);
    }
    DataSynchronizationBarrier(3,2,0);
    *(undefined2 *)(param_2 + 0x42) = uVar1;
    printk("---------------------------------------\n");
    printk(&DAT_00102990);
  }
  else {
    uVar2 = _raw_spin_lock_irqsave(param_1);
    printk(&DAT_00102990);
    printk("--------print_all_usb_reg: %s--------\n",param_5);
    uVar1 = *(undefined2 *)(param_2 + 0x42);
    DataSynchronizationBarrier(3,1,0);
    for (; param_3 <= param_4; param_3 = param_3 + 1) {
      print_usb_reg_by_ep(param_1,param_2,param_3,param_5);
    }
    DataSynchronizationBarrier(3,2,0);
    *(undefined2 *)(param_2 + 0x42) = uVar1;
    printk("--------------------------------------\n");
    printk(&DAT_00102990);
    _raw_spin_unlock_irqrestore(param_1,uVar2);
  }
  return;
}


// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: atbm_mem_man_get_recv_skb
// address: 0x1003c8
// body: available
// range: 0x1003c8-0x10049b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1e12df506e9210acd706b2dda9755963f4135c1310074502531293dbdb116b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long atbm_mem_man_get_recv_skb(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  _mcount();
  uVar1 = _raw_spin_lock_irqsave(&DAT_001022a8);
  lVar2 = DAT_001022b0;
  _raw_spin_unlock_irqrestore(&DAT_001022a8,uVar1);
  if (lVar2 == 0) {
    lVar2 = __netdev_alloc_skb(0,param_1,param_2);
    if (lVar2 == 0) {
      printk(&DAT_00101910,param_1);
    }
    else {
      uVar1 = _raw_spin_lock_irqsave(&DAT_001022a8);
      DAT_001022b0 = lVar2;
      _raw_spin_unlock_irqrestore(&DAT_001022a8,uVar1);
      printk(&DAT_00101940,lVar2,param_1);
    }
  }
  else {
    *(undefined4 *)(lVar2 + 0x78) = 0;
    *(undefined4 *)(lVar2 + 0xb8) = 0;
    *(undefined8 *)(lVar2 + 200) = *(undefined8 *)(lVar2 + 0xc0);
    printk(&DAT_001018e0,lVar2,param_1);
  }
  return lVar2;
}


// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: usb_phyx_tp_read
// address: 0x100e68
// body: available
// range: 0x100e68-0x100f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e2cbeb6f94a5373fc3821031487018f800154e24abb1a83f55ea65903b4f38fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint usb_phyx_tp_read(long param_1,char param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  
  _mcount();
  if (*(long *)(param_1 + 0x40) == 0) {
    printk(&DAT_001026c8,"usb_phyx_tp_read");
    uVar5 = 0xffffffff;
  }
  else if (*(long *)(param_1 + 0x40) == -0x410) {
    printk(&DAT_001026e8,"usb_phyx_tp_read");
    uVar5 = 0xffffffff;
  }
  else {
    lVar3 = usb_phy_csr_read(param_1);
    if (lVar3 == 0) {
      printk(&DAT_00102708,"usb_phyx_tp_read");
      uVar5 = 0xffffffff;
    }
    else {
      uVar1 = *(uint *)(*(long *)(param_1 + 0x40) + 0x420);
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 0x40) + 0x420) = uVar1 | 1;
      if (param_3 < 1) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        cVar2 = param_2 + -1 + (char)param_3;
        do {
          DataSynchronizationBarrier(3,2,0);
          *(char *)(*(long *)(param_1 + 0x40) + 0x411) = cVar2;
          pbVar4 = (byte *)usb_phy_csr_read(param_1);
          DataSynchronizationBarrier(3,1,0);
          param_3 = param_3 + -1;
          cVar2 = cVar2 + -1;
          uVar5 = *pbVar4 & 1 | uVar5 << 1;
        } while (param_3 != 0);
      }
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 0x40) + 0x420) = uVar1;
    }
  }
  return uVar5;
}


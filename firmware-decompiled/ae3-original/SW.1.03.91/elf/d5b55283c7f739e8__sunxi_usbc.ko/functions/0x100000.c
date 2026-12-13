// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: print_usb_reg_by_ep
// address: 0x100000
// body: available
// range: 0x100000-0x10044f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void print_usb_reg_by_ep(undefined8 param_1,long param_2,int param_3,undefined8 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(param_2 + 0x42);
  uVar2 = 0;
  _mcount();
  printk(&DAT_00102990);
  printk("----------------ep%d: %s----------------\n",param_3,param_4);
  if (-1 < param_3) {
    uVar2 = *puVar1;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *puVar1 = (short)param_3;
    printk("old_ep_index = %d, ep_index = %d\n",uVar2,param_3);
  }
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_FADDR = 0x%x\n",*(undefined1 *)(param_2 + 0x98));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_PCTL  = 0x%x\n",*(undefined1 *)(param_2 + 0x40));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_INTTx = 0x%x\n",*(undefined2 *)(param_2 + 0x44));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_INTRx = 0x%x\n",*(undefined2 *)(param_2 + 0x46));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_INTTxE = 0x%x\n",*(undefined2 *)(param_2 + 0x48));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_INTRxE = 0x%x\n",*(undefined2 *)(param_2 + 0x4a));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_INTUSB = 0x%x\n",*(undefined1 *)(param_2 + 0x4c));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_INTUSBE = 0x%x\n",*(undefined1 *)(param_2 + 0x50));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_EPIND = 0x%x\n",*puVar1);
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_TXMAXP = 0x%x\n",*(undefined2 *)(param_2 + 0x80));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_CSR0 = 0x%x\n",*(undefined2 *)(param_2 + 0x82));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_TXCSR = 0x%x\n",*(undefined2 *)(param_2 + 0x82));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_RXMAXP = 0x%x\n",*(undefined2 *)(param_2 + 0x84));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_RXCSR = 0x%x\n",*(undefined2 *)(param_2 + 0x86));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_COUNT0 = 0x%x\n",*(undefined2 *)(param_2 + 0x88));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_RXCOUNT = 0x%x\n",*(undefined2 *)(param_2 + 0x88));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_TXTYPE = 0x%x\n",*(undefined1 *)(param_2 + 0x8c));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_NAKLIMIT0 = 0x%x\n",*(undefined1 *)(param_2 + 0x8d));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_TXINTERVAL = 0x%x\n",*(undefined1 *)(param_2 + 0x8d));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_RXTYPE = 0x%x\n",*(undefined1 *)(param_2 + 0x8e));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_RXINTERVAL = 0x%x\n",*(undefined1 *)(param_2 + 0x8f));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_CONFIGDATA = 0x%x\n",*(undefined1 *)(param_2 + 0xc0));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_DEVCTL = 0x%x\n",*(undefined1 *)(param_2 + 0x41));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_TXFIFOSZ = 0x%x\n",*(undefined1 *)(param_2 + 0x90));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_RXFIFOSZ = 0x%x\n",*(undefined1 *)(param_2 + 0x94));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_TXFIFOAD = 0x%x\n",*(undefined2 *)(param_2 + 0x92));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_RXFIFOAD = 0x%x\n",*(undefined2 *)(param_2 + 0x96));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_VEND0 = 0x%x\n",*(undefined1 *)(param_2 + 0x43));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_VEND1 = 0x%x\n",*(undefined1 *)(param_2 + 0x7d));
  DataSynchronizationBarrier(3,1,0);
  printk("TXFADDRx(%d) = 0x%x\n",param_3,*(undefined1 *)(param_2 + 0x98));
  DataSynchronizationBarrier(3,1,0);
  printk("TXHADDRx(%d) = 0x%x\n",param_3,*(undefined1 *)(param_2 + 0x9a));
  DataSynchronizationBarrier(3,1,0);
  printk("TXHPORTx(%d) = 0x%x\n",param_3,*(undefined1 *)(param_2 + 0x9b));
  DataSynchronizationBarrier(3,1,0);
  printk("RXFADDRx(%d) = 0x%x\n",param_3,*(undefined1 *)(param_2 + 0x9c));
  DataSynchronizationBarrier(3,1,0);
  printk("RXHADDRx(%d) = 0x%x\n",param_3,*(undefined1 *)(param_2 + 0x9e));
  DataSynchronizationBarrier(3,1,0);
  printk("RXHPORTx(%d) = 0x%x\n",param_3,*(undefined1 *)(param_2 + 0x9f));
  DataSynchronizationBarrier(3,1,0);
  printk("RPCOUNTx(%d) = 0x%x\n",param_3,*(undefined4 *)(param_2 + 0x8a));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_ISCR = 0x%x\n",*(undefined4 *)(param_2 + 0x400));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_PHYCTL = 0x%x\n",*(undefined4 *)(param_2 + 0x404));
  DataSynchronizationBarrier(3,1,0);
  printk("USBC_REG_o_PHYBIST = 0x%x\n",*(undefined4 *)(param_2 + 0x408));
  if (-1 < param_3) {
    DataSynchronizationBarrier(3,2,0);
    *puVar1 = uVar2;
  }
  printk("---------------------------------------------\n");
  printk(&DAT_00102990);
  return;
}


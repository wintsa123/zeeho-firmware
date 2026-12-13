// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001036e8
// address: 0x1036e8
// body: available
// range: 0x1036e8-0x103773 inclusive
// range: 0x103778-0x1037cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001036e8(long param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  _mcount();
  if (param_1 == 0) {
    uVar3 = 0xffffffff;
    printk(&DAT_00108670,"sunxi_ohci_hcd_probe");
  }
  else {
    iVar1 = usb_disabled();
    if (iVar1 == 0) {
      iVar1 = init_sunxi_hci(param_1,2);
      if (iVar1 == 0) {
        FUN_00101840(param_1);
        puVar2 = *(uint **)(param_1 + 0xa8);
        if (puVar2 == (uint *)0x0) {
          uVar3 = 0xffffffff;
          printk(&DAT_00108698,"sunxi_ohci_hcd_probe");
        }
        else {
          uVar3 = 0;
          if (*(int *)(&DAT_00108ec8 + (ulong)*puVar2 * 4) != 0) {
            device_create_file(param_1 + 0x10,&PTR_s_ohci_enable_00108ed8);
            *(undefined4 *)(&DAT_00108ec8 + (ulong)*puVar2 * 4) = 0;
          }
        }
      }
      else {
        uVar3 = 0xffffffff;
        dev_err(param_1 + 0x10,"init_sunxi_hci is fail\n");
      }
    }
    else {
      uVar3 = 0xffffffed;
      printk(&DAT_00108190);
    }
  }
  return uVar3;
}


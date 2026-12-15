// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: usb_hub_remove_port_device
// address: 0x11e260
// body: available
// range: 0x11e260-0x11e343 inclusive
// range: 0x11e348-0x11e353 inclusive
// range: 0x11e358-0x11e367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_hub_remove_port_device(long param_1,int param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  _mcount();
  lVar3 = *(long *)(*(long *)(param_1 + 0x1f8) + (long)param_2 * 8 + -8);
  lVar4 = *(long *)(lVar3 + 0x2c0);
  if (lVar4 != 0) {
    if (lVar3 != *(long *)(lVar4 + 0x2c0)) {
      lVar2 = *(long *)(lVar3 + 0x58);
      if (lVar2 == 0) {
        lVar2 = *(long *)(lVar3 + 0x18);
      }
      lVar3 = *(long *)(lVar4 + 0x58);
      if (lVar3 == 0) {
        lVar3 = *(long *)(lVar4 + 0x18);
      }
      printk("%s and %s are not peers?\n",lVar2,lVar3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11e2cc);
      (*pcVar1)();
    }
    if ((*(byte *)(lVar3 + 0x301) & 1) == 0) {
      lVar2 = lVar3;
      lVar5 = lVar4;
    }
    else {
      lVar2 = lVar4;
      lVar5 = lVar3;
    }
    __pm_runtime_resume(lVar2 + 8,4);
    sysfs_remove_link(lVar3 + 0x18,&DAT_00123d18);
    *(undefined8 *)(lVar4 + 0x2c0) = 0;
    sysfs_remove_link(lVar4 + 0x18,&DAT_00123d18);
    *(undefined8 *)(lVar3 + 0x2c0) = 0;
    __pm_runtime_idle(lVar5 + 8,5);
    __pm_runtime_idle(lVar2 + 8,5);
  }
  device_unregister(lVar3 + 8);
  return;
}


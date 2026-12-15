// 功能：功能未能确认；可见对 _mcount、usb_driver_release_interface 的调用。
// rea decompile_all
// name: FUN_00111600
// address: 0x111600
// body: available
// range: 0x111600-0x11163b inclusive
// range: 0x111640-0x1116ab inclusive
// range: 0x1116b0-0x1116e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111600(long param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  
  _mcount();
  if ((param_1 != 0) && (uVar3 = (uint)*(byte *)(param_1 + 4), *(byte *)(param_1 + 4) != 0)) {
    plVar6 = (long *)(param_1 + 0x98);
    iVar5 = 0;
    do {
      while (lVar4 = *plVar6, (*(byte *)(lVar4 + 0x28) >> 5 & 1) != 0) {
        if (*(long *)(lVar4 + 0xc0) != 0) {
          usb_driver_release_interface(*(long *)(lVar4 + 0xc0) + -0x68,lVar4);
          *(byte *)(lVar4 + 0x28) = *(byte *)(lVar4 + 0x28) | 0x20;
        }
        if ((*(byte *)(lVar4 + 0xdc) >> 2 & 1) == 0) {
          *(byte *)(lVar4 + 0x28) = *(byte *)(lVar4 + 0x28) & 0xdf;
          iVar2 = device_attach(lVar4 + 0x30);
          if (-1 < iVar2) goto LAB_00111684;
          dev_warn(lVar4 + 0x30,"rebind failed: %d\n",iVar2);
          bVar1 = *(byte *)(param_1 + 4);
        }
        else {
LAB_00111684:
          bVar1 = *(byte *)(param_1 + 4);
        }
        uVar3 = (uint)bVar1;
        iVar5 = iVar5 + 1;
        plVar6 = plVar6 + 1;
        if ((int)uVar3 <= iVar5) {
          return;
        }
      }
      iVar5 = iVar5 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar5 < (int)uVar3);
  }
  return;
}


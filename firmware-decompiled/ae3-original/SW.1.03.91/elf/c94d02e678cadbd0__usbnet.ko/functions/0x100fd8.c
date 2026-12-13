// 功能：功能未能确认；可见对 _mcount、usbnet_defer_kevent 的调用。
// rea decompile_all
// name: FUN_00100fd8
// address: 0x100fd8
// body: available
// range: 0x100fd8-0x10106b inclusive
// range: 0x101070-0x10109b inclusive
// range: 0x1010a0-0x1010db inclusive
// range: 0x1010e0-0x1010ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100fd8(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0xb0);
  plVar2 = *(long **)(lVar3 + 0x30);
  if (*(int *)(param_1 + 0x60) == 0) {
    *(long *)(plVar2[0x19] + 0x138) = *(long *)(plVar2[0x19] + 0x138) + *(long *)(lVar3 + 0x48);
    *(long *)(plVar2[0x19] + 0x148) = *(long *)(plVar2[0x19] + 0x148) + *(long *)(lVar3 + 0x40);
    goto LAB_00101040;
  }
  *(long *)(plVar2[0x19] + 0x158) = *(long *)(plVar2[0x19] + 0x158) + 1;
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != -0x47) {
    if (iVar1 < -0x46) {
      if (iVar1 != -0x54) goto LAB_00101040;
    }
    else if (iVar1 != -0x3e) {
      if (iVar1 == -0x20) {
        usbnet_defer_kevent(plVar2,0);
      }
      goto LAB_00101040;
    }
  }
  *(long *)(*plVar2 + 0x228) = _jiffies;
  if (plVar2[0x13] == 0) {
    mod_timer(plVar2 + 0x12,_jiffies + 0x1f);
  }
  set_bit(0,*(long *)(plVar2[0x19] + 0x400) + 0x90);
LAB_00101040:
  usb_autopm_put_interface_async(plVar2[1]);
  FUN_00100558(plVar2,lVar3,plVar2 + 0x2b,2);
  return;
}


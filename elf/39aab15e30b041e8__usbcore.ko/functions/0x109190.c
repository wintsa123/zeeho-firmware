// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00109190
// address: 0x109190
// body: available
// range: 0x109190-0x109223 inclusive
// range: 0x109228-0x1092db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00109190(long param_1,long param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  
  _mcount();
  if (*(long *)(*(long *)(param_2 + 0x48) + 0x38) != 0) {
    uVar1 = (**(code **)(*(long *)(param_1 + 0x108) + 0x68))(param_1,param_2,param_3);
    return uVar1;
  }
  uVar2 = _raw_spin_lock_irqsave(&DAT_00128040);
  plVar4 = (long *)(*(long *)(param_2 + 0x50) + 0x18);
  for (plVar3 = (long *)*plVar4; plVar3 != plVar4; plVar3 = (long *)*plVar3) {
    if (plVar3 == (long *)(param_2 + 0x20)) goto LAB_0010923c;
  }
  if (plVar4 == (long *)(param_2 + 0x20)) {
LAB_0010923c:
    if (*(int *)(param_2 + 0x18) == 0) {
      *(undefined4 *)(param_2 + 0x18) = param_3;
      if ((*(byte *)(*(long *)(param_2 + 0x50) + 2) & 0xf) != 0) {
        if ((*(byte *)(param_1 + 0x128) >> 4 & 1) == 0) {
          del_timer(param_1 + 0xb0);
        }
        if (param_2 == *(long *)(param_1 + 0xe0)) {
          *(undefined8 *)(param_1 + 0xe0) = 0;
          uVar1 = 0;
          usb_hcd_unlink_urb_from_ep(param_1,param_2);
          usb_hcd_giveback_urb(param_1,param_2,param_3);
          goto LAB_00109294;
        }
      }
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff0;
    }
  }
  else {
    uVar1 = 0xffffffd5;
  }
LAB_00109294:
  _raw_spin_unlock_irqrestore(&DAT_00128040,uVar2);
  return uVar1;
}


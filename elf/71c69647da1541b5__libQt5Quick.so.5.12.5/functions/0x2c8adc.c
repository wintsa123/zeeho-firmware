// 功能：功能未能确认；可见对 QQuickPointerDevice::genericMouseDevice、QQuickPointerDevice::touchDevice 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::pointerEventInstance
// address: 0x2c8adc
// body: available
// range: 0x2c8adc-0x2c8b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::pointerEventInstance(QEvent*) const */

void __thiscall QQuickWindowPrivate::pointerEventInstance(QQuickWindowPrivate *this,QEvent *param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  if (uVar1 == 0x1f) {
LAB_002c8b0c:
    uVar2 = QQuickPointerDevice::genericMouseDevice();
  }
  else {
    if (uVar1 < 0x20) {
      if (uVar1 - 2 < 4) goto LAB_002c8b0c;
    }
    else if ((0xc1 < uVar1) && ((uVar1 < 0xc5 || (uVar1 == 0xd1)))) {
      uVar2 = QQuickPointerDevice::touchDevice(*(QTouchDevice **)(param_1 + 0x30));
      goto LAB_002c8b10;
    }
    uVar2 = 0;
  }
LAB_002c8b10:
  plVar3 = (long *)pointerEventInstance(this,uVar2,*(undefined2 *)(param_1 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x002c8b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x60))(plVar3,param_1);
  return;
}


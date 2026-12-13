// 功能：QWindowSystemInterface：判断是否为 TouchDeviceRegistered。
// rea decompile_all
// name: QWindowSystemInterface::isTouchDeviceRegistered
// address: 0x1f67bc
// body: available
// range: 0x1f67bc-0x1f67bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterface::isTouchDeviceRegistered(QTouchDevice const*) */

bool QWindowSystemInterface::isTouchDeviceRegistered(QTouchDevice *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auStack_8 [8];
  
  FUN_001fa2b0(auStack_8,&DAT_0049dc58);
  uVar1 = FUN_00229084();
  puVar2 = (undefined8 *)FUN_001f3330();
  puVar3 = (undefined8 *)FUN_001f3344(uVar1);
  for (lVar4 = (long)puVar3 - (long)puVar2 >> 5; 0 < lVar4; lVar4 = lVar4 + -1) {
    if (param_1 == (QTouchDevice *)*puVar2) goto LAB_002292a8;
    if (param_1 == (QTouchDevice *)puVar2[1]) {
      puVar2 = puVar2 + 1;
      goto LAB_002292a8;
    }
    if (param_1 == (QTouchDevice *)puVar2[2]) {
      puVar2 = puVar2 + 2;
      goto LAB_002292a8;
    }
    if (param_1 == (QTouchDevice *)puVar2[3]) {
      puVar2 = puVar2 + 3;
      goto LAB_002292a8;
    }
    puVar2 = puVar2 + 4;
  }
  lVar4 = (long)puVar3 - (long)puVar2 >> 3;
  if (lVar4 == 2) {
LAB_00229340:
    if (param_1 == (QTouchDevice *)*puVar2) goto LAB_002292a8;
    puVar2 = puVar2 + 1;
  }
  else {
    if (lVar4 == 3) {
      if (param_1 == (QTouchDevice *)*puVar2) goto LAB_002292a8;
      puVar2 = puVar2 + 1;
      goto LAB_00229340;
    }
    if (lVar4 != 1) {
      puVar2 = puVar3;
      goto LAB_002292a8;
    }
  }
  if (param_1 != (QTouchDevice *)*puVar2) {
    puVar2 = puVar3;
  }
LAB_002292a8:
  FUN_001fa2ec(auStack_8);
  return puVar3 != puVar2;
}


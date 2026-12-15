// 功能：QRasterPaintEngine：更新 Brush。
// rea decompile_all
// name: QRasterPaintEngine::updateBrush
// address: 0x331858
// body: available
// range: 0x331858-0x331943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::updateBrush(QBrush const&) */

void __thiscall QRasterPaintEngine::updateBrush(QRasterPaintEngine *this,QBrush *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  QTransform aQStack_58 [88];
  
  lVar5 = *(long *)(this + 0x18);
  lVar3 = FUN_003289a0();
  uVar4 = FUN_003289b4(lVar5);
  *(undefined8 *)(lVar3 + 0x360) = uVar4;
  FUN_0032fdb8(lVar3 + 0x2e0,param_1,*(undefined4 *)(lVar3 + 0x3e0),*(undefined4 *)(lVar3 + 0x1bc));
  if ((*(uint *)(lVar3 + 0x3d8) >> 6 & 1) == 0) {
    FUN_00332b08(aQStack_58,*(long *)param_1 + 0x18);
    iVar2 = QTransform::type(aQStack_58);
    if (iVar2 < 0) goto LAB_003318f0;
  }
  uVar4 = *(undefined8 *)(this + 0x18);
  lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + 8);
  if (lVar5 == 0) {
    FUN_00332b08(aQStack_58,0xd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x3318d4);
    (*pcVar1)();
  }
  FUN_00332b08(aQStack_58,lVar5 + 200);
  QTransform::translate(aQStack_58,*(double *)(lVar5 + 8),*(double *)(lVar5 + 0x10));
  FUN_0032cf54(uVar4,lVar3 + 0x2e0,param_1,aQStack_58);
LAB_003318f0:
  QBrush::operator=((QBrush *)(lVar3 + 0x2d8),param_1);
  *(undefined4 *)(lVar3 + 0x3d8) = 0;
  return;
}


// 功能：QRasterPaintEngine：更新 Matrix。
// rea decompile_all
// name: QRasterPaintEngine::updateMatrix
// address: 0x329d90
// body: available
// range: 0x329d90-0x329e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x329e18 to 0x332bc0 FUN_00332bc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::updateMatrix(QTransform const&) */

void __thiscall QRasterPaintEngine::updateMatrix(QRasterPaintEngine *this,QTransform *param_1)

{
  QTransform *this_00;
  bool bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  
  lVar4 = FUN_003289a0();
  this_00 = (QTransform *)(lVar4 + 0xd0);
  QTransform::operator=(this_00,param_1);
  iVar3 = QTransform::type(this_00);
  bVar2 = *(byte *)(lVar4 + 0x3fc);
  if (iVar3 == 1) {
    if ((double)(int)*(double *)(lVar4 + 0xf0) != *(double *)(lVar4 + 0xf0)) goto LAB_00329e90;
    dVar5 = *(double *)(lVar4 + 0xf8);
LAB_00329e34:
    bVar1 = (double)(int)dVar5 == dVar5;
  }
  else {
    if (iVar3 == 0) {
      bVar2 = bVar2 | 0x80;
      goto LAB_00329dec;
    }
    if (iVar3 != 2) {
      bVar2 = bVar2 & 0x7f;
      goto LAB_00329dec;
    }
    if ((((double)(int)*(double *)(lVar4 + 0xf0) == *(double *)(lVar4 + 0xf0)) &&
        ((double)(int)*(double *)(lVar4 + 0xf8) == *(double *)(lVar4 + 0xf8))) &&
       ((double)(int)*(double *)(lVar4 + 0xd0) == *(double *)(lVar4 + 0xd0))) {
      dVar5 = *(double *)(lVar4 + 0xe8);
      goto LAB_00329e34;
    }
LAB_00329e90:
    bVar1 = false;
  }
  bVar2 = bVar2 & 0x7f | bVar1 << 7;
LAB_00329dec:
  *(byte *)(lVar4 + 0x3fc) = bVar2;
  bVar2 = qt_scaleForTransform(this_00,(double *)(lVar4 + 1000));
  *(byte *)(lVar4 + 0x3fd) = *(byte *)(lVar4 + 0x3fd) & 0xfe | bVar2 & 1;
  FUN_00332bc0(this);
  return;
}


// 功能：功能未能确认；可见对 QImage::isNull、QImage::width 的调用。
// rea decompile_all
// name: FUN_0012ebe0
// address: 0x12ebe0
// body: available
// range: 0x12ebe0-0x12ecb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0012ebe0(int param_1,double *param_2,double *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int local_18;
  int iStack_14;
  QPoint local_10 [16];
  
  FUN_0012e890();
  cVar2 = QImage::isNull();
  if (cVar2 == '\0') {
    dVar8 = *param_3;
    dVar6 = param_3[1];
    dVar10 = *param_2;
    dVar9 = param_2[1];
    iVar3 = QImage::width();
    dVar7 = param_2[2];
    iVar4 = QImage::height();
    iStack_14 = (int)(((double)iVar4 * (dVar6 - dVar9)) / param_2[3]);
    local_18 = (int)(((double)iVar3 * (dVar8 - dVar10)) / dVar7);
    local_10 = (QPoint  [16])QImage::rect();
    cVar2 = QRect::contains(local_10,SUB81(&local_18,0));
    bVar1 = false;
    if (cVar2 != '\0') {
      uVar5 = QImage::pixel(param_1 + 0x38,local_18);
      bVar1 = (uVar5 & 0xff000000) != 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


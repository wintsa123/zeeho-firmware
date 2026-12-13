// 功能：功能未能确认；可见对 isValid、QVersionNumber::compare 的调用。
// rea decompile_all
// name: QShaderFormat::supports
// address: 0x386d10
// body: available
// range: 0x386d10-0x386e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x386e54 to 0x1ef840 <EXTERNAL>::operator== (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShaderFormat::supports(QShaderFormat const&) const */

ulong __thiscall QShaderFormat::supports(QShaderFormat *this,QShaderFormat *param_1)

{
  QString *pQVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  QString *pQVar9;
  QString *pQVar10;
  
  cVar3 = isValid(this);
  if (cVar3 == '\0') {
    return 0;
  }
  bVar4 = isValid(param_1);
  if (bVar4 == 0) {
    return 0;
  }
  if (*(int *)this == 4) {
    bVar2 = *(int *)param_1 == 4;
  }
  else {
    if (*(int *)this != 2) goto LAB_00386d84;
    bVar2 = *(int *)param_1 == 2;
  }
  if (!bVar2) {
    return 0;
  }
LAB_00386d84:
  iVar5 = QVersionNumber::compare((QVersionNumber *)(this + 8),(QVersionNumber *)(param_1 + 8));
  if ((-1 < iVar5) && (*(int *)(this + 0x20) == *(int *)(param_1 + 0x20))) {
    lVar8 = *(long *)(param_1 + 0x10);
    lVar6 = *(long *)(this + 0x10);
    iVar5 = *(int *)(lVar6 + 0xc);
    pQVar9 = (QString *)(lVar8 + 0x10 + (long)*(int *)(lVar8 + 8) * 8);
    pQVar1 = (QString *)(lVar8 + 0x10 + (long)*(int *)(lVar8 + 0xc) * 8);
    for (pQVar10 = (QString *)(lVar6 + 0x10 + (long)*(int *)(lVar6 + 8) * 8);
        (QString *)(lVar6 + 0x10 + (long)iVar5 * 8) != pQVar10; pQVar10 = pQVar10 + 8) {
      if (pQVar1 == pQVar9) goto LAB_00386e2c;
      cVar3 = operator<(pQVar9,pQVar10);
      if (cVar3 != '\0') {
        return 0;
      }
      cVar3 = operator<(pQVar10,pQVar9);
      if (cVar3 == '\0') {
        pQVar9 = pQVar9 + 8;
      }
    }
    if (pQVar1 == pQVar9) {
LAB_00386e2c:
      if (*(int *)(*(long *)(param_1 + 0x18) + 4) == 0) {
        return (ulong)bVar4;
      }
      uVar7 = ::operator==((QString *)(this + 0x18),(QString *)(param_1 + 0x18));
      return uVar7;
    }
  }
  return 0;
}


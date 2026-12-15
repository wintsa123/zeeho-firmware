// 功能：功能未能确认；可见对 QShaderFormat::api、QShaderFormat::version 的调用。
// rea decompile_all
// name: operator==
// address: 0x386f28
// body: available
// range: 0x386f28-0x3870cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QShaderFormat const&, QShaderFormat const&) */

bool operator==(QShaderFormat *param_1,QShaderFormat *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  QString *pQVar6;
  QVersionNumber aQStack_30 [8];
  QVersionNumber aQStack_28 [8];
  long local_20;
  long lStack_18;
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  iVar3 = QShaderFormat::api(param_1);
  iVar4 = QShaderFormat::api(param_2);
  if (iVar3 != iVar4) {
    return false;
  }
  QShaderFormat::version();
  QShaderFormat::version();
  iVar3 = QVersionNumber::compare(aQStack_30,aQStack_28);
  if (iVar3 != 0) {
    bVar1 = false;
    goto LAB_00386fec;
  }
  QShaderFormat::extensions();
  QShaderFormat::extensions();
  if (local_20 == lStack_18) {
LAB_00387058:
    QShaderFormat::vendor();
    QShaderFormat::vendor();
    cVar2 = operator==(aQStack_10,aQStack_8);
    bVar1 = false;
    if (cVar2 != '\0') {
      iVar3 = QShaderFormat::shaderType(param_1);
      iVar4 = QShaderFormat::shaderType(param_2);
      bVar1 = iVar3 == iVar4;
    }
    FUN_001f37ac(aQStack_8);
    FUN_001f37ac(aQStack_10);
  }
  else {
    iVar3 = *(int *)(local_20 + 0xc);
    if (*(int *)(lStack_18 + 0xc) - *(int *)(lStack_18 + 8) == iVar3 - *(int *)(local_20 + 8)) {
      pQVar6 = (QString *)(lStack_18 + 0x10 + (long)*(int *)(lStack_18 + 8) * 8);
      for (pQVar5 = (QString *)(local_20 + 0x10 + (long)*(int *)(local_20 + 8) * 8);
          pQVar5 != (QString *)(local_20 + 0x10 + (long)iVar3 * 8); pQVar5 = pQVar5 + 8) {
        cVar2 = operator==(pQVar5,pQVar6);
        if (cVar2 == '\0') goto LAB_00386fd8;
        pQVar6 = pQVar6 + 8;
      }
      goto LAB_00387058;
    }
LAB_00386fd8:
    bVar1 = false;
  }
  FUN_001fdc70(&lStack_18);
  FUN_001fdc70(&local_20);
LAB_00386fec:
  FUN_003871d8(aQStack_28);
  FUN_003871d8(aQStack_30);
  return bVar1;
}


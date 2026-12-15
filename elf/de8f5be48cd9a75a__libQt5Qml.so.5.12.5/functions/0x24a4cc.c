// 功能：功能未能确认；可见对 QString::QString、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0024a4cc
// address: 0x24a4cc
// body: available
// range: 0x24a4cc-0x24a5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024a4cc(undefined8 *param_1)

{
  QChar *pQVar1;
  int iVar2;
  short sVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  QChar *pQVar8;
  ExecutionEngine *this;
  long local_10;
  QString aQStack_8 [8];
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  FUN_00249784(&local_10,this);
  if (this[0x10] == (ExecutionEngine)0x0) {
    iVar2 = *(int *)(local_10 + 4);
    pQVar1 = (QChar *)(local_10 + *(long *)(local_10 + 0x10));
    pQVar8 = pQVar1;
    for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      sVar3 = *(short *)pQVar8;
      cVar4 = FUN_0024c1c8(sVar3);
      if ((cVar4 == '\0') && (sVar3 != -0x101)) break;
      pQVar8 = pQVar8 + 2;
    }
    for (lVar6 = (long)(iVar2 + -1); iVar7 <= (int)lVar6; lVar6 = lVar6 + -1) {
      sVar3 = *(short *)(pQVar1 + lVar6 * 2);
      cVar4 = FUN_0024c1c8(sVar3);
      if ((cVar4 == '\0') && (sVar3 != -0x101)) break;
    }
    QString::QString(aQStack_8,pQVar8,((int)lVar6 - iVar7) + 1);
    uVar5 = QV4::ExecutionEngine::newString(this,aQStack_8);
    FUN_001be5ec(aQStack_8);
  }
  else {
    uVar5 = 0;
  }
  FUN_001be5ec(&local_10);
  return uVar5;
}


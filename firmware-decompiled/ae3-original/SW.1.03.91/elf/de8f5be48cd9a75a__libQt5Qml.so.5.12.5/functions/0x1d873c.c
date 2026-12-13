// 功能：JSUnitGenerator：注册 JSClass。
// rea decompile_all
// name: QV4::Compiler::JSUnitGenerator::registerJSClass
// address: 0x1d873c
// body: available
// range: 0x1d873c-0x1d88cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::JSUnitGenerator::registerJSClass(QStringList const&) */

int __thiscall
QV4::Compiler::JSUnitGenerator::registerJSClass(JSUnitGenerator *this,QStringList *param_1)

{
  JSUnitGenerator *pJVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  QString *pQVar8;
  QString *pQVar9;
  long lVar10;
  uint uVar11;
  uint *puVar12;
  
  iVar4 = FUN_001c02bc(param_1);
  uVar5 = *(undefined4 *)(*(long *)(this + 0x48) + 4);
  iVar2 = *(int *)(*(long *)(this + 0x50) + 4);
  uVar11 = *(uint *)(*(long *)(this + 0x50) + 8);
  cVar3 = FUN_001bd1f8();
  uVar6 = iVar2 + 1;
  uVar11 = uVar11 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar6 <= uVar11) goto LAB_001d87a0;
    lVar10 = 8;
  }
  else {
    lVar10 = (ulong)(uVar11 < uVar6) << 3;
  }
  iVar2 = *(int *)(*(long *)(this + 0x50) + 4);
  if (uVar11 < uVar6) {
    uVar6 = iVar2 + 1;
  }
  else {
    uVar6 = *(uint *)(*(long *)(this + 0x50) + 8) & 0x7fffffff;
  }
  FUN_001c12a0(this + 0x50,iVar2,uVar6,lVar10);
LAB_001d87a0:
  lVar7 = *(long *)(this + 0x50);
  lVar10 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 4;
  if (lVar7 + lVar10 != 0) {
    *(undefined4 *)(lVar7 + lVar10) = uVar5;
  }
  pJVar1 = this + 0x48;
  *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
  iVar2 = *(int *)(*(long *)(this + 0x48) + 4);
  QByteArray::resize((int)pJVar1);
  FUN_001d9a8c(pJVar1);
  memset((void *)(*(long *)(this + 0x48) + (long)iVar2 + *(long *)(*(long *)(this + 0x48) + 0x10)),0
         ,(long)(int)(iVar4 * 4 + 0xbU & 0xfffffff8));
  FUN_001d9a8c(pJVar1);
  lVar7 = *(long *)(this + 0x48);
  lVar10 = (long)iVar2 + *(long *)(lVar7 + 0x10);
  uVar5 = FUN_001c02bc(param_1);
  puVar12 = (uint *)(lVar7 + lVar10);
  *(undefined4 *)(lVar7 + lVar10) = uVar5;
  pQVar8 = (QString *)FUN_001b99a4(param_1);
  pQVar9 = (QString *)FUN_001b9ac0(param_1);
  for (; puVar12 = puVar12 + 1, pQVar9 != pQVar8; pQVar8 = pQVar8 + 8) {
    uVar6 = StringTableGenerator::registerString((StringTableGenerator *)this,pQVar8);
    *puVar12 = uVar6 & 0x7fffffff;
  }
  return *(int *)(*(long *)(this + 0x50) + 4) + -1;
}


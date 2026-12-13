// 功能：功能未能确认；可见对 getExportedNamesRecursively、QtPrivate::QStringList_sort 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::exportedNames
// address: 0x1d5070
// body: available
// range: 0x1d5070-0x1d523b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::exportedNames() const */

void QV4::CompiledData::CompilationUnit::exportedNames(void)

{
  char cVar1;
  CompilationUnit *in_x0;
  undefined8 uVar2;
  long lVar3;
  QStringList *in_x8;
  QString *pQVar4;
  QString *pQVar5;
  QString *pQVar6;
  QArrayData *local_18;
  QString *local_10;
  QString *local_8;
  
  *(undefined8 **)in_x8 = &QListData::shared_null;
  local_18 = (QArrayData *)&QArrayData::shared_null;
  getExportedNamesRecursively(in_x0,in_x8,(QVector *)&local_18,true);
  QtPrivate::QStringList_sort();
  FUN_001d70b4(&local_10);
  FUN_001d70e8(&local_8);
  pQVar6 = local_8;
  pQVar4 = local_10;
  if (local_10 == local_8) {
    pQVar5 = local_10;
  }
  else {
    while (pQVar5 = pQVar4 + 8, pQVar6 != pQVar5) {
      cVar1 = operator==(pQVar4,pQVar5);
      if (cVar1 != '\0') {
        if (pQVar6 != pQVar4) {
          while (pQVar5 = pQVar5 + 8, pQVar6 != pQVar5) {
            cVar1 = operator==(pQVar4,pQVar5);
            if (cVar1 == '\0') {
              pQVar4 = pQVar4 + 8;
              uVar2 = *(undefined8 *)pQVar4;
              *(undefined8 *)pQVar4 = *(undefined8 *)pQVar5;
              *(undefined8 *)pQVar5 = uVar2;
            }
          }
          pQVar4 = pQVar4 + 8;
        }
        goto LAB_001d5158;
      }
      pQVar4 = pQVar5;
    }
  }
  pQVar4 = pQVar5;
LAB_001d5158:
  FUN_001d70e8(&local_10);
  cVar1 = FUN_001bd1f8(*(undefined8 *)in_x8);
  if (cVar1 != '\0') {
    lVar3 = FUN_001b99a4();
    FUN_001d70b4(&local_8);
    pQVar4 = local_8 + (((long)pQVar4 - lVar3) * 0x20000000 >> 0x20) * 8;
    local_10 = local_8 + (long)(int)((long)local_10 - lVar3 >> 3) * 8;
  }
  for (pQVar6 = pQVar4; pQVar6 < local_10; pQVar6 = pQVar6 + 8) {
    FUN_001be5ec(pQVar6);
  }
  FUN_001d70b4(&local_8);
  QListData::remove((int)in_x8,(int)((ulong)((long)pQVar4 - (long)local_8) >> 3));
  FUN_001d70b4(&local_8);
  cVar1 = FUN_001b88e8(local_18);
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_18,8,8);
  }
  return;
}


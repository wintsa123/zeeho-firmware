// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QByteArray::reallocData 的调用。
// rea decompile_all
// name: operator<<
// address: 0x229e88
// body: available
// range: 0x229e88-0x22a047 inclusive
// range: 0x22a064-0x22a09f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QFlags<QRegularExpression::PatternOption>) */

long * operator<<(long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  QDebug *pQVar4;
  undefined8 uVar5;
  long lVar6;
  QDebugStateSaver aQStack_10 [8];
  undefined4 *local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_10,(QDebug *)param_2);
  local_8 = &QArrayData::shared_null;
  if (param_3 == 0) {
                    /* try { // try from 00229ed8 to 0022a043 has its CatchHandler @ 0022a048 */
    QByteArray::operator=((QByteArray *)&local_8,"NoPatternOption");
  }
  else {
    cVar2 = FUN_0019a450();
    if ((cVar2 == '\0') && (200 < (local_8[2] & 0x7fffffff))) {
      *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
    }
    else {
      uVar3 = local_8[1];
      if (uVar3 < 200) {
        uVar3 = 200;
      }
      QByteArray::reallocData((QByteArray *)&local_8,uVar3 + 1);
    }
    if ((param_3 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"CaseInsensitiveOption|");
    }
    if ((param_3 >> 1 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"DotMatchesEverythingOption|");
    }
    if ((param_3 >> 2 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"MultilineOption|");
    }
    if ((param_3 >> 3 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"ExtendedPatternSyntaxOption|");
    }
    if ((param_3 >> 4 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"InvertedGreedinessOption|");
    }
    if ((param_3 >> 5 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"DontCaptureOption|");
    }
    if ((param_3 >> 6 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"UseUnicodePropertiesOption|");
    }
    if ((param_3 >> 7 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"OptimizeOnFirstUsageOption|");
    }
    if ((param_3 >> 8 & 1) != 0) {
      QByteArray::append((QByteArray *)&local_8,"DontAutomaticallyOptimizeOption|");
    }
    QByteArray::chop((QByteArray *)&local_8,1);
  }
  *(undefined1 *)(*param_2 + 0x20) = 0;
  pQVar4 = (QDebug *)FUN_0019f0fc(param_2,"QRegularExpression::PatternOptions(");
  QDebug::putByteArray(pQVar4,(long)local_8 + *(long *)(local_8 + 4),(long)(int)local_8[1],0);
  uVar5 = FUN_0019f078(pQVar4);
  FUN_0019f0ac(uVar5,0x29);
  lVar6 = *param_2;
  iVar1 = *(int *)(lVar6 + 0x18);
  *param_1 = lVar6;
  *(int *)(lVar6 + 0x18) = iVar1 + 1;
  FUN_00198484((QByteArray *)&local_8);
  QDebugStateSaver::~QDebugStateSaver(aQStack_10);
  return param_1;
}


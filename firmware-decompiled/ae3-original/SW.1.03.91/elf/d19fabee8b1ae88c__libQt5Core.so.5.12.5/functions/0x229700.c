// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QRegularExpressionMatch::isValid 的调用。
// rea decompile_all
// name: operator<<
// address: 0x229700
// body: available
// range: 0x229700-0x22997f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QRegularExpressionMatch const&) */

long * operator<<(long *param_1,long *param_2,QRegularExpressionMatch *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  QDebugStateSaver aQStack_10 [8];
  undefined1 auStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_10,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 0022974c to 0022983b has its CatchHandler @ 002299a8 */
  FUN_0019f0fc(param_2,"QRegularExpressionMatch(");
  cVar1 = QRegularExpressionMatch::isValid(param_3);
  if (cVar1 == '\0') {
    FUN_0019f0fc(param_2,"Invalid)");
  }
  else {
    FUN_0019f0fc(param_2,"Valid");
    cVar1 = QRegularExpressionMatch::hasMatch(param_3);
    if (cVar1 == '\0') {
      cVar1 = QRegularExpressionMatch::hasPartialMatch(param_3);
      if (cVar1 == '\0') {
        FUN_0019f0fc(param_2,", no match");
      }
      else {
        uVar4 = FUN_0019f0fc(param_2,", has partial match: (");
        uVar3 = QRegularExpressionMatch::capturedStart(param_3,0);
        uVar4 = FUN_0019f0d4(uVar4,uVar3);
        uVar4 = FUN_0019f0fc(uVar4,", ");
        uVar3 = QRegularExpressionMatch::capturedEnd(param_3,0);
        uVar4 = FUN_0019f0d4(uVar4,uVar3);
        uVar4 = FUN_0019f0fc(uVar4,", ");
        QRegularExpressionMatch::captured((int)param_3);
                    /* try { // try from 0022990c to 00229917 has its CatchHandler @ 0022999c */
        uVar4 = FUN_001d9a00(uVar4,auStack_8);
        FUN_0019f0ac(uVar4,0x29);
        FUN_00198570(auStack_8);
      }
    }
    else {
      FUN_0019f0fc(param_2,", has match: ");
      for (iVar6 = 0; iVar2 = QRegularExpressionMatch::lastCapturedIndex(param_3), iVar6 <= iVar2;
          iVar6 = iVar6 + 1) {
        uVar4 = FUN_0019f0d4(param_2,iVar6);
        uVar4 = FUN_0019f0fc(uVar4,&DAT_003f066a);
        uVar3 = QRegularExpressionMatch::capturedStart(param_3,iVar6);
        uVar4 = FUN_0019f0d4(uVar4,uVar3);
        uVar4 = FUN_0019f0fc(uVar4,", ");
        uVar3 = QRegularExpressionMatch::capturedEnd(param_3,iVar6);
        uVar4 = FUN_0019f0d4(uVar4,uVar3);
        uVar4 = FUN_0019f0fc(uVar4,", ");
        QRegularExpressionMatch::captured((int)param_3);
                    /* try { // try from 00229844 to 0022984f has its CatchHandler @ 00229980 */
        uVar4 = FUN_001d9a00(uVar4,auStack_8);
        FUN_0019f0ac(uVar4,0x29);
        FUN_00198570(auStack_8);
                    /* try { // try from 0022985c to 00229903 has its CatchHandler @ 002299a8 */
        iVar2 = QRegularExpressionMatch::lastCapturedIndex(param_3);
        if (iVar6 < iVar2) {
          FUN_0019f0fc(param_2,", ");
        }
      }
    }
                    /* try { // try from 00229928 to 0022993f has its CatchHandler @ 002299a8 */
    FUN_0019f0ac(param_2,0x29);
  }
  lVar5 = *param_2;
  iVar6 = *(int *)(lVar5 + 0x18);
  *param_1 = lVar5;
  *(int *)(lVar5 + 0x18) = iVar6 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_10);
  return param_1;
}


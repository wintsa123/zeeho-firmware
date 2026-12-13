// 功能：功能未能确认；可见对 QMetaObject::cast、QObject::objectName 的调用。
// rea decompile_all
// name: qt_qFindChildren_helper
// address: 0x2e4268
// body: available
// range: 0x2e4268-0x2e4363 inclusive
// range: 0x2e438c-0x2e43ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_qFindChildren_helper(QObject const*, QRegularExpression const&, QMetaObject const&,
   QList<void*>*, QFlags<Qt::FindChildOption>) */

void qt_qFindChildren_helper
               (long param_1,undefined8 param_2,QObject *param_3,long param_4,uint param_5)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  QRegularExpressionMatch aQStack_10 [8];
  undefined8 local_8;
  
  if (param_1 == 0 || param_4 == 0) {
    return;
  }
  lVar1 = *(long *)(param_1 + 8) + 0x18;
  for (iVar6 = 0; iVar3 = FUN_001943e0(lVar1), iVar6 < iVar3; iVar6 = iVar6 + 1) {
    puVar4 = (undefined8 *)FUN_0019a460(lVar1,iVar6);
    uVar7 = *puVar4;
    lVar5 = QMetaObject::cast(param_3);
    if (lVar5 != 0) {
      QObject::objectName();
                    /* try { // try from 002e430c to 002e430f has its CatchHandler @ 002e4364 */
      QRegularExpression::match(aQStack_10,param_2,&local_8,0,0,0);
      FUN_00198570(&local_8);
                    /* try { // try from 002e431c to 002e4337 has its CatchHandler @ 002e4378 */
      cVar2 = QRegularExpressionMatch::hasMatch(aQStack_10);
      if (cVar2 != '\0') {
        local_8 = uVar7;
        FUN_002e99b8(param_4,&local_8);
      }
      QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_10);
    }
    if ((param_5 & 1) != 0) {
      qt_qFindChildren_helper(uVar7,param_2,param_3,param_4,param_5);
    }
  }
  return;
}


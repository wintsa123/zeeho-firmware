// 功能：功能未能确认；可见对 absolutePath、cleanPath 的调用。
// rea decompile_all
// name: QDir::relativeFilePath
// address: 0x251e68
// body: available
// range: 0x251e68-0x2520af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::relativeFilePath(QString const&) const */

void QDir::relativeFilePath(QString *param_1)

{
  char cVar1;
  QDir *in_x1;
  QString *extraout_x1;
  QString *extraout_x1_00;
  long lVar2;
  undefined8 *in_x8;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  QString aQStack_38 [8];
  undefined4 *local_30;
  undefined4 *local_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  absolutePath();
                    /* try { // try from 00251ea4 to 00251ea7 has its CatchHandler @ 002520b0 */
  cleanPath((QDir *)&local_10,extraout_x1);
  FUN_00198570((QDir *)&local_10);
                    /* try { // try from 00251ebc to 00251ebf has its CatchHandler @ 00252108 */
  cleanPath(in_x1,extraout_x1_00);
                    /* try { // try from 00251ec4 to 00251f1b has its CatchHandler @ 00252100 */
  cVar1 = isRelativePath((QString *)&local_30);
  if ((cVar1 == '\0') && (cVar1 = isRelativePath(aQStack_38), cVar1 == '\0')) {
    local_28 = &QArrayData::shared_null;
                    /* try { // try from 00251f44 to 00251f47 has its CatchHandler @ 002520f8 */
    QString::splitRef(&local_20,aQStack_38,0x2f,1);
                    /* try { // try from 00251f60 to 00251f63 has its CatchHandler @ 002520f0 */
    QString::splitRef(&local_18,(QString *)&local_30,0x2f,1);
    uVar5 = 0;
    do {
      uVar4 = uVar5 & 0xffffffff;
      iVar3 = (int)uVar5;
      if ((*(int *)(local_20 + 4) <= iVar3) || (*(int *)(local_18 + 4) <= iVar3)) break;
      lVar2 = uVar5 * 0x10;
      uVar5 = uVar5 + 1;
      cVar1 = ::operator==((QStringRef *)(local_20 + lVar2 + *(long *)(local_20 + 0x10)),
                           (QStringRef *)(local_18 + lVar2 + *(long *)(local_18 + 0x10)));
    } while (cVar1 != '\0');
    for (iVar6 = 0; iVar6 < *(int *)(local_20 + 4) - iVar3; iVar6 = iVar6 + 1) {
      FUN_0019e71c((QDir *)&local_10,&DAT_0041867c);
      QString::append((QString *)&local_28,local_10,uStack_8);
    }
    uVar5 = -(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4;
    while (iVar3 = (int)uVar4, iVar3 < *(int *)(local_18 + 4)) {
                    /* try { // try from 00251fc8 to 00252083 has its CatchHandler @ 002520c4 */
      QString::append((QString *)&local_28,
                      (QStringRef *)(local_18 + uVar5 + *(long *)(local_18 + 0x10)));
      if (iVar3 < *(int *)(local_18 + 4) + -1) {
        FUN_001d9914((QString *)&local_28,0x2f);
      }
      uVar5 = uVar5 + 0x10;
      uVar4 = (ulong)(iVar3 + 1);
    }
    if (local_28[1] == 0) {
      FUN_0019e71c((QDir *)&local_10,".");
      FUN_001e83ac();
    }
    else {
      *in_x8 = local_28;
      local_28 = &QArrayData::shared_null;
    }
    FUN_001d9d08(&local_18);
    FUN_001d9d08(&local_20);
    FUN_00198570((QString *)&local_28);
  }
  else {
    *in_x8 = local_30;
    local_30 = &QArrayData::shared_null;
  }
  FUN_00198570((QString *)&local_30);
  FUN_00198570(aQStack_38);
  return;
}


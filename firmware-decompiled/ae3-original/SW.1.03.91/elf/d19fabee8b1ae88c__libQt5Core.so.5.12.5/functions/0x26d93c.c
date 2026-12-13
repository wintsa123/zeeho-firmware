// 功能：功能未能确认；可见对 QUrl、QDir::fromNativeSeparators 的调用。
// rea decompile_all
// name: QUrl::fromLocalFile
// address: 0x26d93c
// body: available
// range: 0x26d93c-0x26db47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::fromLocalFile(QString const&) */

void __thiscall QUrl::fromLocalFile(QUrl *this,QString *param_1)

{
  undefined *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  QString *extraout_x1;
  QUrl *in_x8;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  undefined8 local_10;
  undefined4 uStack_8;
  int local_4;
  
  QUrl(in_x8);
  if (*(int *)(*(long *)this + 4) != 0) {
    local_28 = &DAT_0041a338;
                    /* try { // try from 0026d990 to 0026d993 has its CatchHandler @ 0026db84 */
    QDir::fromNativeSeparators((QDir *)this,extraout_x1);
    if (((*(int *)(local_20 + 4) < 2) ||
        (sVar3 = FUN_001d9994((QString *)&local_20,1), sVar3 != 0x3a)) ||
       (sVar3 = FUN_001d9994((QString *)&local_20,0), sVar3 == 0x2f)) {
      FUN_0019e71c((QStringRef *)&local_10,&DAT_0041ae29);
      cVar2 = QString::startsWith((QString *)&local_20,local_10,CONCAT44(local_4,uStack_8),1);
      if (cVar2 != '\0') {
        iVar4 = QString::indexOf((QString *)&local_20,0x2f,2,1);
        QString::midRef((QString *)&local_20,2,iVar4 + -2);
        local_18 = &DAT_0041ab48;
                    /* try { // try from 0026da5c to 0026da5f has its CatchHandler @ 0026db48 */
        cVar2 = QStringRef::endsWith((QStringRef *)&local_10,&local_18,0);
        FUN_00198570(&local_18);
        puVar1 = local_28;
        if (cVar2 != '\0') {
          local_4 = local_4 + -4;
          if (local_4 < 0) {
            local_4 = 0;
          }
          local_28 = &DAT_0041ab70;
          local_18 = puVar1;
          FUN_00198570(&local_18);
        }
                    /* try { // try from 0026daa4 to 0026daa7 has its CatchHandler @ 0026db7c */
        QStringRef::toString();
                    /* try { // try from 0026dab4 to 0026dab7 has its CatchHandler @ 0026db78 */
        setHost();
        FUN_00198570(&local_18);
        if (iVar4 < 3) {
          QString::clear((QString *)&local_20);
        }
        else {
                    /* try { // try from 0026dadc to 0026db1b has its CatchHandler @ 0026db7c */
          QString::right((int)(QString *)&local_20);
          puVar1 = local_20;
          local_20 = local_18;
          local_18 = puVar1;
          FUN_00198570(&local_18);
        }
      }
    }
    else {
                    /* try { // try from 0026d9e0 to 0026da3f has its CatchHandler @ 0026db7c */
      QString::insert((QString *)&local_20,0,0x2f);
    }
    setScheme(in_x8,(QString *)&local_28);
    setPath();
    FUN_00198570((QString *)&local_20);
    FUN_00198570((QString *)&local_28);
  }
  return;
}


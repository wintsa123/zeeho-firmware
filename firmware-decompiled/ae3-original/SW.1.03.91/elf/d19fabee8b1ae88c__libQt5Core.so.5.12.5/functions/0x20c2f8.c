// 功能：功能未能确认；可见对 qEnvironmentVariable、QLocale::QLocale 的调用。
// rea decompile_all
// name: QSystemLocale::fallbackUiLocale
// address: 0x20c2f8
// body: available
// range: 0x20c2f8-0x20c4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSystemLocale::fallbackUiLocale() const */

void __thiscall QSystemLocale::fallbackUiLocale(QSystemLocale *this)

{
  long lVar1;
  char cVar2;
  QString *pQVar3;
  QLocale *in_x8;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  long local_28;
  long lStack_20;
  long local_18;
  long local_10;
  long local_8;
  
  qEnvironmentVariable("LC_ALL");
  if (*(int *)(local_28 + 4) == 0) {
                    /* try { // try from 0020c33c to 0020c3ef has its CatchHandler @ 0020c4fc */
    qEnvironmentVariable("LC_MESSAGES");
    lVar1 = local_28;
    local_28 = lStack_20;
    lStack_20 = lVar1;
    FUN_00198570(&lStack_20);
  }
  if (*(int *)(local_28 + 4) == 0) {
    qEnvironmentVariable("LANG");
    lVar1 = local_28;
    local_28 = local_18;
    local_18 = lVar1;
    FUN_00198570(&local_18);
  }
  if (((*(int *)(local_28 + 4) == 0) ||
      (cVar2 = QString::operator==((QString *)&local_28,1,"C"), cVar2 != '\0')) ||
     (cVar2 = QString::operator==((QString *)&local_28,5,"POSIX"), cVar2 != '\0')) {
    QLocale::QLocale(in_x8,(QString *)&local_28);
    goto LAB_0020c4bc;
  }
  qEnvironmentVariable("LANGUAGE");
  if (*(int *)(local_10 + 4) == 0) {
LAB_0020c4d8:
    pQVar3 = (QString *)&local_28;
  }
  else {
                    /* try { // try from 0020c414 to 0020c4b3 has its CatchHandler @ 0020c4e0 */
    QString::split(&local_8,(QString *)&local_10,0x3a,0,1);
    QString::operator=((QString *)&local_10,
                       (QString *)(local_8 + 0x10 + (long)*(int *)(local_8 + 8) * 8));
    FUN_0019e79c(&local_8);
    if (*(int *)(local_10 + 4) == 0) goto LAB_0020c4d8;
    QLocalePrivate::getLangAndCountry
              ((QString *)&local_10,(Language *)&local_40,(Script *)&local_38,(Country *)&local_30);
    QLocalePrivate::getLangAndCountry
              ((QString *)&local_28,(Language *)&local_3c,(Script *)&local_34,(Country *)&local_2c);
    if ((((local_40 == 0) || (local_40 == local_3c)) && ((local_38 == 0 || (local_38 == local_34))))
       && ((local_30 == 0 || (local_30 == local_2c)))) goto LAB_0020c4d8;
    pQVar3 = (QString *)&local_10;
  }
  QLocale::QLocale(in_x8,pQVar3);
  FUN_00198570((QString *)&local_10);
LAB_0020c4bc:
  FUN_00198570((QString *)&local_28);
  return;
}


// 功能：QFileSelectorPrivate：更新 Selectors。
// rea decompile_all
// name: QFileSelectorPrivate::updateSelectors
// address: 0x279410
// body: available
// range: 0x279410-0x2795c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileSelectorPrivate::updateSelectors() */

void QFileSelectorPrivate::updateSelectors(void)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  uint uVar3;
  long *plVar4;
  size_t sVar5;
  undefined8 uVar6;
  long lVar7;
  QFileSelectorPrivate *this;
  long local_18;
  long local_10;
  undefined4 *local_8;
  
  plVar4 = (long *)FUN_0027908c();
  if (*(int *)(*plVar4 + 0xc) == *(int *)(*plVar4 + 8)) {
    qgetenv("QT_FILE_SELECTORS");
                    /* try { // try from 00279450 to 00279453 has its CatchHandler @ 002795e4 */
    cVar2 = QByteArray::isNull((QByteArray *)&local_10);
    if (cVar2 == '\0') {
      __s = (char *)(local_10 + *(long *)(local_10 + 0x10));
      if (__s == (char *)0x0) {
        uVar3 = 0;
      }
      else {
        lVar7 = 0;
        do {
          uVar3 = (uint)lVar7;
          if (*(uint *)(local_10 + 4) <= uVar3) break;
          pcVar1 = __s + lVar7;
          lVar7 = lVar7 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar3 == 0xffffffff) {
        sVar5 = strlen(__s);
        uVar3 = (uint)sVar5;
      }
                    /* try { // try from 002794dc to 002794df has its CatchHandler @ 002795e4 */
      local_8 = (undefined4 *)QString::fromLatin1_helper(__s,uVar3);
    }
    else {
      local_8 = &QArrayData::shared_null;
    }
                    /* try { // try from 00279484 to 00279487 has its CatchHandler @ 002795c8 */
    QString::split(&local_18,&local_8,0x2c,1);
    FUN_00198570(&local_8);
    FUN_00198484((QByteArray *)&local_10);
    if (*(int *)(local_18 + 0xc) != *(int *)(local_18 + 8)) {
      uVar6 = FUN_0027908c();
                    /* try { // try from 00279548 to 00279577 has its CatchHandler @ 00279630 */
      FUN_0027a008(uVar6,&local_18);
    }
    cVar2 = qEnvironmentVariableIsEmpty("QT_NO_BUILTIN_SELECTORS");
    if (cVar2 != '\0') {
      uVar6 = FUN_0027908c();
      lVar7 = FUN_0027908c();
      FUN_0027a008(uVar6,lVar7 + 8);
      uVar6 = FUN_0027908c();
      QLocale::QLocale((QLocale *)&local_10);
                    /* try { // try from 00279580 to 00279583 has its CatchHandler @ 00279614 */
      QLocale::name();
                    /* try { // try from 0027958c to 0027958f has its CatchHandler @ 002795ec */
      FUN_001a2948(uVar6,&local_8);
      FUN_00198570(&local_8);
      QLocale::~QLocale((QLocale *)&local_10);
      this = (QFileSelectorPrivate *)FUN_0027908c();
                    /* try { // try from 002795ac to 002795af has its CatchHandler @ 00279630 */
      platformSelectors(this);
                    /* try { // try from 002795b8 to 002795bb has its CatchHandler @ 0027961c */
      FUN_0027a008(this,&local_8);
      FUN_0019e79c(&local_8);
    }
    FUN_0019e79c(&local_18);
  }
  return;
}


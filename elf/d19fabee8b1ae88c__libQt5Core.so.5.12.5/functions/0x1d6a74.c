// 功能：功能未能确认；可见对 QString::midRef、QStringRef::toInt 的调用。
// rea decompile_all
// name: QDate::fromString
// address: 0x1d6a74
// body: available
// range: 0x1d6a74-0x1d6d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDate::fromString(QString const&, Qt::DateFormat) */

undefined8 QDate::fromString(QString *param_1,int param_2)

{
  QLocale *this;
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  bool local_29;
  undefined2 local_28;
  undefined6 uStack_26;
  undefined2 local_20;
  undefined6 uStack_1e;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return 0x8000000000000000;
  }
  if (param_2 - 1U < 8) {
    this = (QLocale *)
           ((long)(char)(&switchD_001d6ac0::switchdataD_003609a4)[param_2 - 1U] * 4 + 0x1d6ac4);
    switch(param_2) {
    case 1:
      if (9 < *(int *)(*(long *)param_1 + 4)) {
        local_28 = FUN_001d9994(param_1,4);
        cVar4 = FUN_001d98d0((QDate *)&local_28);
        if (cVar4 == '\0') {
          local_20 = FUN_001d9994(param_1,7);
          cVar4 = FUN_001d98d0((QStringRef *)&local_20);
          if (cVar4 == '\0') {
            if (10 < *(int *)(*(long *)param_1 + 4)) {
              uVar5 = FUN_001d9994(param_1,10);
              local_10 = CONCAT62(local_10._2_6_,uVar5);
              cVar4 = FUN_001d98d0((QStringRef *)&local_10);
              if (cVar4 != '\0') {
                return 0x8000000000000000;
              }
            }
            QString::midRef(param_1,0,4);
            iVar6 = QStringRef::toInt((QStringRef *)&local_10,(bool *)0x0,10);
            if (iVar6 - 1U < 9999) {
              QString::midRef(param_1,5,2);
              iVar7 = QStringRef::toInt((QStringRef *)&local_20,(bool *)0x0,10);
              QString::midRef(param_1,8,2);
              iVar8 = QStringRef::toInt((QStringRef *)&local_10,(bool *)0x0,10);
              QDate((QDate *)&local_28,iVar6,iVar7,iVar8);
              return CONCAT62(uStack_26,local_28);
            }
          }
        }
      }
      return 0x8000000000000000;
    default:
      QLocale::system(this);
                    /* try { // try from 001d6adc to 001d6adf has its CatchHandler @ 001d6d6c */
      uVar9 = QLocale::toDate((QLocale *)&local_10,param_1,1);
      break;
    case 3:
    case 6:
      QLocale::QLocale((QLocale *)&local_10);
                    /* try { // try from 001d6b1c to 001d6b1f has its CatchHandler @ 001d6d84 */
      uVar9 = QLocale::toDate((QLocale *)&local_10,param_1,1);
      break;
    case 5:
      QLocale::system(this);
                    /* try { // try from 001d6afc to 001d6aff has its CatchHandler @ 001d6d80 */
      uVar9 = QLocale::toDate((QLocale *)&local_10,param_1,0);
      break;
    case 7:
      QLocale::QLocale((QLocale *)&local_10);
                    /* try { // try from 001d6b3c to 001d6b3f has its CatchHandler @ 001d6d88 */
      uVar9 = QLocale::toDate((QLocale *)&local_10,param_1,0);
      break;
    case 8:
      uVar9 = FUN_001d64e0(param_1);
      return uVar9;
    }
    QLocale::~QLocale((QLocale *)&local_10);
    return uVar9;
  }
  QString::splitRef(&local_28,param_1,0x20,1);
  lVar3 = CONCAT62(uStack_26,local_28);
  if (*(int *)(lVar3 + 4) == 4) {
    lVar1 = *(long *)(lVar3 + 0x10) + 0x10;
    lVar2 = lVar3 + lVar1;
    local_10 = *(undefined8 *)(lVar3 + lVar1);
    local_8 = *(undefined4 *)(lVar2 + 8);
    local_4 = *(undefined4 *)(lVar2 + 0xc);
                    /* try { // try from 001d6bd4 to 001d6c3f has its CatchHandler @ 001d6d8c */
    iVar6 = FUN_001d5518(&local_10);
    if (iVar6 != -1) {
      local_29 = false;
      iVar7 = QStringRef::toInt((QStringRef *)
                                (CONCAT62(uStack_26,local_28) +
                                *(long *)(CONCAT62(uStack_26,local_28) + 0x10) + 0x30),&local_29,10)
      ;
      if (local_29 != false) {
        iVar8 = QStringRef::toInt((QStringRef *)
                                  (CONCAT62(uStack_26,local_28) +
                                  *(long *)(CONCAT62(uStack_26,local_28) + 0x10) + 0x20),(bool *)0x0
                                  ,10);
        QDate((QDate *)&local_20,iVar7,iVar6,iVar8);
        uVar9 = CONCAT62(uStack_1e,local_20);
        goto LAB_001d6ba0;
      }
    }
  }
  uVar9 = 0x8000000000000000;
LAB_001d6ba0:
  FUN_001d9d08(&local_28);
  return uVar9;
}


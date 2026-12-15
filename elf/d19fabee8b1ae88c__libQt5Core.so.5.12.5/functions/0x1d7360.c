// 功能：功能未能确认；可见对 isValid、QDate::toString 的调用。
// rea decompile_all
// name: QDateTime::toString
// address: 0x1d7360
// body: available
// range: 0x1d7360-0x1d7743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTime::toString(Qt::DateFormat) const */

undefined8 * QDateTime::toString(undefined8 *param_1,QDateTime *param_2,int param_3)

{
  QLocale *this;
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  QLocale *this_00;
  undefined4 *local_38;
  undefined local_30;
  undefined7 uStack_2f;
  undefined4 *local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [8];
  QString *pQStack_8;
  
  local_38 = &QArrayData::shared_null;
                    /* try { // try from 001d7394 to 001d73e3 has its CatchHandler @ 001d77b4 */
  cVar3 = isValid();
  if (cVar3 == '\0') goto LAB_001d73a0;
  this_00 = (QLocale *)local_10;
  if (8 < param_3 - 1U) {
    local_20 = FUN_001d4fb8(param_2);
                    /* try { // try from 001d7518 to 001d755f has its CatchHandler @ 001d77b4 */
    QDate::toString(this_00,local_20,0);
    puVar2 = local_38;
    local_38 = (undefined4 *)local_10;
    local_10 = (undefined1  [8])puVar2;
    FUN_00198570(this_00);
    iVar4 = QString::lastIndexOf((QString *)&local_38,0x20,0xffffffff,1);
    QTime::toString(&local_30,local_20 + 8,0);
                    /* try { // try from 001d7578 to 001d757b has its CatchHandler @ 001d7794 */
    QString::QString((QString *)&local_28,*(int *)(CONCAT71(uStack_2f,local_30) + 4) + 1,0);
    local_10 = (undefined1  [8])((long)local_28 + *(long *)(local_28 + 4) + 2);
    *(undefined2 *)((long)local_28 + *(long *)(local_28 + 4)) = 0x20;
    FUN_0019d45c(&local_30,this_00);
                    /* try { // try from 001d75bc to 001d75bf has its CatchHandler @ 001d777c */
    QString::insert((QString *)&local_38,iVar4,(QChar *)((long)local_28 + *(long *)(local_28 + 4)),
                    local_28[1]);
    FUN_00198570((QString *)&local_28);
    FUN_00198570(&local_30);
                    /* try { // try from 001d75d4 to 001d75ff has its CatchHandler @ 001d77b4 */
    iVar4 = timeSpec();
    if (iVar4 != 0) {
      if (iVar4 == 3) {
        local_30 = 0x20;
        QTimeZone::abbreviation((QDateTime *)(*(long *)param_2 + 0x18));
        local_10 = (undefined1  [8])&local_30;
        pQStack_8 = (QString *)&local_28;
                    /* try { // try from 001d760c to 001d760f has its CatchHandler @ 001d779c */
        FUN_001d9b28((QString *)&local_38,this_00);
        this_00 = (QLocale *)&local_28;
        goto LAB_001d7660;
      }
                    /* try { // try from 001d7624 to 001d764f has its CatchHandler @ 001d77b4 */
      QString::append((QString *)&local_38,4,&DAT_00360ccc);
      iVar4 = FUN_001d4f68(param_2);
      if (iVar4 == 2) {
        uVar5 = offsetFromUtc(param_2);
        FUN_001d3904(this_00,0,uVar5);
                    /* try { // try from 001d7658 to 001d765b has its CatchHandler @ 001d77a8 */
        QString::append((QString *)&local_38,(QString *)this_00);
        goto LAB_001d765c;
      }
    }
    goto LAB_001d73a0;
  }
  this = (QLocale *)
         ((long)(short)(&switchD_001d73d8::switchdataD_003609c4)[param_3 - 1U] * 4 + 0x1d73dc);
  switch(param_3) {
  default:
    _local_10 = FUN_001d4fb8(param_2);
                    /* try { // try from 001d7684 to 001d76d3 has its CatchHandler @ 001d77b4 */
    QDate::toString((QString *)local_20,this_00,1);
    puVar2 = local_38;
    local_38 = (undefined4 *)local_20._0_8_;
    local_20._0_8_ = puVar2;
    FUN_00198570((QString *)local_20);
    if (local_38[1] == 0) {
      *param_1 = &QArrayData::shared_null;
      goto LAB_001d7460;
    }
    FUN_001d9914((QString *)&local_38,0x54);
    QTime::toString((QString *)local_20,&pQStack_8,param_3);
                    /* try { // try from 001d76dc to 001d76df has its CatchHandler @ 001d77ac */
    QString::append((QString *)&local_38,(QString *)local_20);
    FUN_00198570((QString *)local_20);
    uVar6 = FUN_001d4f68(param_2);
    auVar1._8_8_ = local_20._8_8_;
    auVar1._0_8_ = local_20._0_8_;
    if (uVar6 == 1) {
      FUN_001d9914((QString *)&local_38,0x5a);
    }
    else if ((uVar6 != 0) && (local_20 = auVar1, uVar6 < 4)) {
                    /* try { // try from 001d7708 to 001d772f has its CatchHandler @ 001d77b4 */
      uVar5 = offsetFromUtc(param_2);
      FUN_001d3904((QString *)local_20,1,uVar5);
                    /* try { // try from 001d7738 to 001d773b has its CatchHandler @ 001d77b0 */
      QString::append((QString *)&local_38,(QString *)local_20);
      this_00 = (QLocale *)local_20;
      goto LAB_001d7660;
    }
    goto LAB_001d73a0;
  case 2:
  case 4:
    QLocale::system(this);
                    /* try { // try from 001d73f4 to 001d73f7 has its CatchHandler @ 001d7744 */
    QLocale::toString(param_1,this_00,param_2,1);
    break;
  case 3:
  case 6:
                    /* try { // try from 001d7420 to 001d7423 has its CatchHandler @ 001d77b4 */
    QLocale::QLocale(this_00);
                    /* try { // try from 001d7434 to 001d7437 has its CatchHandler @ 001d7764 */
    QLocale::toString(param_1,this_00,param_2,1);
    break;
  case 5:
                    /* try { // try from 001d7400 to 001d7403 has its CatchHandler @ 001d77b4 */
    QLocale::system(this);
                    /* try { // try from 001d7414 to 001d7417 has its CatchHandler @ 001d7760 */
    QLocale::toString(param_1,this_00,param_2,0);
    break;
  case 7:
                    /* try { // try from 001d7440 to 001d7443 has its CatchHandler @ 001d77b4 */
    QLocale::QLocale(this_00);
                    /* try { // try from 001d7454 to 001d7457 has its CatchHandler @ 001d7768 */
    QLocale::toString(param_1,this_00,param_2,0);
    break;
  case 8:
                    /* try { // try from 001d7490 to 001d7493 has its CatchHandler @ 001d77b4 */
    QLocale::QLocale(this_00,1,0);
                    /* try { // try from 001d74b0 to 001d74b3 has its CatchHandler @ 001d776c */
    QLocale::toString(&local_28,this_00,param_2,0x15,L"dd MMM yyyy hh:mm:ss ");
    puVar2 = local_38;
    local_38 = local_28;
    local_28 = puVar2;
    FUN_00198570(&local_28);
    QLocale::~QLocale(this_00);
                    /* try { // try from 001d74d8 to 001d74eb has its CatchHandler @ 001d77b4 */
    uVar5 = offsetFromUtc(param_2);
    FUN_001d3904(this_00,0,uVar5);
                    /* try { // try from 001d74f4 to 001d74f7 has its CatchHandler @ 001d7770 */
    QString::append((QString *)&local_38,(QString *)this_00);
LAB_001d765c:
LAB_001d7660:
    FUN_00198570(this_00);
LAB_001d73a0:
    *param_1 = local_38;
    local_38 = &QArrayData::shared_null;
    goto LAB_001d7460;
  }
  QLocale::~QLocale(this_00);
LAB_001d7460:
  FUN_00198570((QString *)&local_38);
  return param_1;
}


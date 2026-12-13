// 功能：功能未能确认；可见对 QString::asprintf、QLocale::system 的调用。
// rea decompile_all
// name: QDate::toString
// address: 0x1d7048
// body: available
// range: 0x1d7048-0x1d72ab inclusive
// range: 0x1d7310-0x1d734b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDate::toString(Qt::DateFormat) const */

undefined8 * QDate::toString(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  QLocale *this;
  char cVar1;
  undefined4 uVar2;
  QLocale *this_00;
  undefined1 auVar3 [12];
  undefined8 local_a8;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  QLocale aQStack_90 [8];
  undefined1 auStack_88 [8];
  QLocale aQStack_80 [8];
  undefined1 auStack_78 [8];
  int local_70;
  undefined4 local_6c;
  int local_68;
  undefined1 *local_60;
  undefined *puStack_58;
  undefined1 **local_50;
  undefined1 *puStack_48;
  undefined1 ***local_40;
  undefined *local_38;
  undefined1 ****local_30;
  undefined1 *puStack_28;
  undefined8 ****local_20;
  undefined *local_18;
  undefined8 ****local_10;
  undefined1 *local_8;
  
  cVar1 = FUN_001d99b8();
  if (cVar1 == '\0') {
LAB_001d7078:
    *param_1 = &QArrayData::shared_null;
  }
  else {
    if (param_3 - 1U < 9) {
      this = (QLocale *)
             ((long)(short)(&switchD_001d70a8::switchdataD_003609b0)[param_3 - 1U] * 4 + 0x1d70ac);
      switch(param_3) {
      default:
        auVar3 = FUN_001d3720(*param_2);
        local_10 = auVar3._0_8_;
        local_8 = (undefined1 *)CONCAT44(local_8._4_4_,auVar3._8_4_);
        if (auVar3._0_4_ < 10000) {
          QString::asprintf("%04d-%02d-%02d",auVar3._0_4_,auVar3._4_4_,auVar3._8_4_);
          return param_1;
        }
        goto LAB_001d7078;
      case 2:
      case 4:
        this_00 = (QLocale *)&local_10;
        QLocale::system(this);
                    /* try { // try from 001d70c8 to 001d70cb has its CatchHandler @ 001d734c */
        QLocale::toString(param_1,this_00,param_2,1);
        break;
      case 3:
      case 6:
        this_00 = (QLocale *)&local_10;
        QLocale::QLocale(this_00);
                    /* try { // try from 001d7110 to 001d7113 has its CatchHandler @ 001d7354 */
        QLocale::toString(param_1,this_00,param_2,1);
        break;
      case 5:
        this_00 = (QLocale *)&local_10;
        QLocale::system(this);
                    /* try { // try from 001d70ec to 001d70ef has its CatchHandler @ 001d7350 */
        QLocale::toString(param_1,this_00,param_2,0);
        break;
      case 7:
        this_00 = (QLocale *)&local_10;
        QLocale::QLocale(this_00);
                    /* try { // try from 001d7134 to 001d7137 has its CatchHandler @ 001d7358 */
        QLocale::toString(param_1,this_00,param_2,0);
        break;
      case 8:
        this_00 = (QLocale *)&local_10;
        QLocale::QLocale(this_00,1,0);
                    /* try { // try from 001d7168 to 001d716b has its CatchHandler @ 001d735c */
        QLocale::toString(param_1,this_00,param_2,0xb,L"dd MMM yyyy");
      }
    }
    else {
      local_a8 = *param_2;
      this_00 = aQStack_80;
      auVar3 = FUN_001d3720();
      local_68 = auVar3._8_4_;
      local_70 = auVar3._0_4_;
      local_6c = auVar3._4_4_;
      QLocale::system((QLocale *)(auVar3._0_8_ >> 0x20));
                    /* try { // try from 001d719c to 001d71b7 has its CatchHandler @ 001d7308 */
      uVar2 = dayOfWeek((QDate *)&local_a8);
      QLocale::dayName(auStack_78,this_00,uVar2,1);
      puStack_58 = &DAT_00360c68;
      local_60 = auStack_78;
                    /* try { // try from 001d71d0 to 001d71d3 has its CatchHandler @ 001d7300 */
      QLocale::system((QLocale *)&DAT_00360c68);
                    /* try { // try from 001d71e8 to 001d71eb has its CatchHandler @ 001d72f8 */
      QLocale::monthName(auStack_88,aQStack_90,local_6c,1);
      local_50 = &local_60;
      local_40 = &local_50;
      local_38 = &DAT_00360c68;
      puStack_48 = auStack_88;
                    /* try { // try from 001d7218 to 001d721b has its CatchHandler @ 001d72f0 */
      QString::number(local_68,10);
      local_30 = &local_40;
      local_20 = &local_30;
      local_18 = &DAT_00360c68;
      puStack_28 = auStack_98;
                    /* try { // try from 001d7248 to 001d724b has its CatchHandler @ 001d72e8 */
      QString::number(local_70,10);
      local_10 = &local_20;
      local_8 = auStack_a0;
                    /* try { // try from 001d725c to 001d725f has its CatchHandler @ 001d72ac */
      FUN_001d9f84(param_1,&local_10);
      FUN_00198570(auStack_a0);
      FUN_00198570(auStack_98);
      FUN_00198570(auStack_88);
      QLocale::~QLocale(aQStack_90);
      FUN_00198570(auStack_78);
    }
    QLocale::~QLocale(this_00);
  }
  return param_1;
}


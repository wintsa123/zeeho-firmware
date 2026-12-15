// 功能：QDateTimeParser：查找 TimeZone。
// rea decompile_all
// name: QDateTimeParser::findTimeZone
// address: 0x222cd4
// body: available
// range: 0x222cd4-0x222ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::findTimeZone(QStringRef, QDateTime const&, int, int) const */

undefined1  [16] __thiscall
QDateTimeParser::findTimeZone
          (undefined8 param_1,undefined8 *param_2,QDateTime *param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined4 local_20 [2];
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *param_2;
  local_8 = *(undefined4 *)(param_2 + 1);
  local_4 = *(undefined4 *)((long)param_2 + 0xc);
  uVar3 = startsWithLocalTimeZone((QDateTime *)&local_10);
  if ((int)uVar3 < 1) {
    iVar1 = *(int *)((long)param_2 + 0xc);
    for (; (int)uVar3 < iVar1; uVar3 = uVar3 + 1) {
      uVar4 = FUN_001d99a8(param_2,uVar3);
      uVar4 = uVar4 & 0xffff;
      if ((0x7e < uVar4) ||
         ((0x39 < uVar4 - 0x41 || uVar4 - 0x5b < 6 &&
          ((uVar4 = uVar4 - 0x2b & 0xffff, 0x34 < uVar4 ||
           ((0x1000000000fffdU >> ((ulong)uVar4 & 0x3f) & 1) == 0)))))) break;
    }
    for (; 0 < (int)uVar3; uVar3 = uVar3 - 1) {
      FUN_00227d0c(param_2,uVar3);
      FUN_0019e71c((QDateTime *)&local_10,&DAT_003efeae);
      cVar2 = ::operator==(local_10,CONCAT44(local_4,local_8),param_2);
      if (cVar2 != '\0') {
        uVar5 = 0;
        goto LAB_00222d6c;
      }
      QStringRef::toLatin1();
                    /* try { // try from 00222e64 to 00222e67 has its CatchHandler @ 00222edc */
      QTimeZone::QTimeZone((QTimeZone *)&local_18,(QByteArray *)&local_10);
      FUN_00198484((QDateTime *)&local_10);
                    /* try { // try from 00222e74 to 00222e8b has its CatchHandler @ 00222eec */
      cVar2 = QTimeZone::isValid((QTimeZone *)&local_18);
      if (cVar2 != '\0') {
        uVar5 = QTimeZone::offsetFromUtc((QTimeZone *)&local_18,param_3);
        uVar5 = uVar5 & 0xffffffff;
        QTimeZone::~QTimeZone((QTimeZone *)&local_18);
        goto LAB_00222d6c;
      }
      QTimeZone::~QTimeZone((QTimeZone *)&local_18);
    }
    uVar5 = 0x7fffffff;
  }
  else {
    local_18 = QDateTime::date(param_3);
    local_20[0] = QDateTime::time(param_3);
    QDateTime::QDateTime((QDateTime *)&local_10,&local_18,local_20,0);
                    /* try { // try from 00222d5c to 00222d5f has its CatchHandler @ 00222ec8 */
    uVar5 = QDateTime::offsetFromUtc((QDateTime *)&local_10);
    uVar5 = uVar5 & 0xffffffff;
    QDateTime::~QDateTime((QDateTime *)&local_10);
  }
LAB_00222d6c:
  if (((int)uVar3 < 1 || param_4 < (int)uVar5) || ((int)uVar5 < param_5)) {
    uVar5 = 0xffffffff;
    uVar6 = 0;
  }
  else {
    uVar6 = 0x200000000;
    uVar5 = uVar5 | (ulong)uVar3 << 0x20;
  }
  auVar7._8_8_ = uVar6;
  auVar7._0_8_ = uVar5;
  return auVar7;
}


// 功能：功能未能确认；可见对 qgetenv、QByteArray::isNull 的调用。
// rea decompile_all
// name: FUN_0027b480
// address: 0x27b480
// body: available
// range: 0x27b480-0x27b6e7 inclusive
// range: 0x27b708-0x27b80b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b480(long param_1,undefined8 param_2,ulong param_3)

{
  QString *this;
  QString QVar1;
  char cVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  uint uVar6;
  undefined4 *local_70;
  undefined4 *puStack_68;
  undefined4 *local_60;
  long local_58;
  undefined1 auStack_50 [8];
  long local_48;
  undefined *local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  long local_28;
  undefined4 *local_20 [2];
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_70 = &QArrayData::shared_null;
  puStack_68 = &QArrayData::shared_null;
  local_60 = &QArrayData::shared_null;
                    /* try { // try from 0027b4c0 to 0027b4c3 has its CatchHandler @ 0027b8fc */
  qgetenv("QT_LOGGING_CONF");
  if (*(int *)(local_58 + 4) != 0) {
                    /* try { // try from 0027b4d4 to 0027b4d7 has its CatchHandler @ 0027b8f4 */
    cVar2 = QByteArray::isNull((QByteArray *)&local_58);
    uVar6 = (uint)param_3;
    if (cVar2 == '\0') {
      this = (QString *)(local_58 + *(long *)(local_58 + 0x10));
      if (this == (QString *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar5 = 0;
        do {
          uVar6 = (uint)param_3;
          uVar3 = uVar5 & 0xffffffff;
          if (*(uint *)(local_58 + 4) <= (uint)uVar5) break;
          QVar1 = this[uVar5];
          param_3 = (ulong)(byte)QVar1;
          uVar6 = (uint)(byte)QVar1;
          uVar5 = uVar5 + 1;
        } while (QVar1 != (QString)0x0);
      }
      if (this != (QString *)0x0 && (int)uVar3 == -1) {
        uVar3 = strlen((char *)this);
      }
                    /* try { // try from 0027b554 to 0027b593 has its CatchHandler @ 0027b8f4 */
      QString::fromLocal8Bit_helper(this,(char *)(uVar3 & 0xffffffff),uVar6);
    }
    else {
      local_10 = &QArrayData::shared_null;
    }
                    /* try { // try from 0027b4f8 to 0027b4fb has its CatchHandler @ 0027b80c */
    FUN_0027b2c8(auStack_50,&local_10);
    FUN_0027be5c(&local_70,auStack_50);
    FUN_0027bc84(auStack_50);
    FUN_00198570(&local_10);
  }
  qgetenv("QT_LOGGING_RULES");
                    /* try { // try from 0027b5a0 to 0027b5a3 has its CatchHandler @ 0027b840 */
  plVar4 = (long *)QByteArray::replace((QByteArray *)&local_10,';','\n');
  local_48 = *plVar4;
  FUN_001945ac();
  FUN_00198484((QByteArray *)&local_10);
  if (*(int *)(local_48 + 4) != 0) {
                    /* try { // try from 0027b5e0 to 0027b5e3 has its CatchHandler @ 0027b8ec */
    QTextStream::QTextStream((QTextStream *)local_20,&local_48,1);
    local_10 = (undefined4 *)CONCAT71(local_10._1_7_,1);
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 0027b5fc to 0027b60b has its CatchHandler @ 0027b880 */
    FUN_0027ae90((QByteArray *)&local_10,(QTextStream *)local_20);
    FUN_0027bd4c((QStandardPaths *)&local_28,&local_8);
                    /* try { // try from 0027b614 to 0027b617 has its CatchHandler @ 0027b854 */
    FUN_0027c288(&local_70,(QStandardPaths *)&local_28);
    FUN_0027bc84((QStandardPaths *)&local_28);
    FUN_0027bc84(&local_8);
    QTextStream::~QTextStream((QTextStream *)local_20);
  }
  local_40 = &DAT_0041f1a8;
                    /* try { // try from 0027b64c to 0027b64f has its CatchHandler @ 0027b8e4 */
  QLibraryInfo::location((QLibraryInfo *)local_20,10);
                    /* try { // try from 0027b658 to 0027b65b has its CatchHandler @ 0027b8ac */
  QDir::QDir((QDir *)&local_10,(QString *)local_20);
                    /* try { // try from 0027b66c to 0027b66f has its CatchHandler @ 0027b888 */
  QDir::absoluteFilePath((QString *)&local_10);
  QDir::~QDir((QDir *)&local_10);
  FUN_00198570((QTextStream *)local_20);
                    /* try { // try from 0027b68c to 0027b6b7 has its CatchHandler @ 0027b8dc */
  FUN_0027b2c8(auStack_30,auStack_38);
  FUN_0027be5c(&puStack_68,auStack_30);
  FUN_0027bc84(auStack_30);
  local_20[0] = (undefined4 *)QString::fromLatin1_helper("QtProject/",10);
  local_10 = local_20[0];
  FUN_001945ac();
                    /* try { // try from 0027b6cc to 0027b6cf has its CatchHandler @ 0027b6e8 */
  QString::append((QString *)&local_10,(QString *)&local_40);
                    /* try { // try from 0027b6e0 to 0027b6e3 has its CatchHandler @ 0027b8b4 */
  QStandardPaths::locate((QStandardPaths *)&local_28,0x10,(QByteArray *)&local_10,0);
  FUN_00198570((QByteArray *)&local_10);
  FUN_00198570((QTextStream *)local_20);
  if (*(int *)(local_28 + 4) != 0) {
                    /* try { // try from 0027b730 to 0027b733 has its CatchHandler @ 0027b8d4 */
    FUN_0027b2c8((QTextStream *)local_20,(QStandardPaths *)&local_28);
    FUN_0027be5c(&local_60,(QTextStream *)local_20);
    FUN_0027bc84((QTextStream *)local_20);
  }
  FUN_0019d4a4((QByteArray *)&local_10,param_1);
  FUN_0027be5c(param_1 + 0x20,&local_70);
  FUN_0027be5c(param_1 + 8,&puStack_68);
  FUN_0027be5c(param_1 + 0x10,&local_60);
  if (((*(int *)(*(long *)(param_1 + 0x20) + 4) != 0) || (*(int *)(*(long *)(param_1 + 8) + 4) != 0)
      ) || (*(int *)(*(long *)(param_1 + 0x10) + 4) != 0)) {
                    /* try { // try from 0027b804 to 0027b807 has its CatchHandler @ 0027b8b8 */
    FUN_0027a998(param_1);
  }
  FUN_0019663c((QByteArray *)&local_10);
  FUN_00198570((QStandardPaths *)&local_28);
  FUN_00198570(auStack_38);
  FUN_00198570((QString *)&local_40);
  FUN_00198484(&local_48);
  FUN_00198484((QByteArray *)&local_58);
  FUN_0027bc84(&local_60);
  FUN_0027bc84(&puStack_68);
  FUN_0027bc84(&local_70);
  return;
}


// 功能：功能未能确认；可见对 QSysInfo::machineHostName、QSysInfo::machineUniqueId 的调用。
// rea decompile_all
// name: FUN_00261a48
// address: 0x261a48
// body: available
// range: 0x261a48-0x261bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00261a48(QString *param_1)

{
  long lVar1;
  char cVar2;
  char cVar3;
  QDateTime *this;
  long lVar4;
  QFileInfo aQStack_40 [8];
  QDateTime aQStack_38 [8];
  long local_30;
  undefined8 local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_20 = &QArrayData::shared_null;
  local_18 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  local_8 = &QArrayData::shared_null;
                    /* try { // try from 00261a78 to 00261b53 has its CatchHandler @ 00261c1c */
  cVar2 = FUN_00261818(param_1,&local_28);
  if (cVar2 != '\0') {
    if (local_18[1] != 0) {
      QSysInfo::machineHostName();
      cVar2 = operator==((QString *)&local_18,(QString *)&local_30);
      FUN_00198570((QString *)&local_30);
    }
    if (local_10[1] != 0) {
      QSysInfo::machineUniqueId((QSysInfo *)(ulong)(uint)local_10[1]);
      if (*(int *)(local_30 + 4) != 0) {
        cVar2 = FUN_001984d0(&local_30,&local_10);
      }
      FUN_00198484(&local_30);
    }
    if (cVar2 != '\0') {
      if (local_8[1] != 0) {
        QSysInfo::bootUniqueId((QSysInfo *)(ulong)(uint)local_8[1]);
        cVar3 = FUN_001984d0(&local_8,&local_30);
        FUN_00198484(&local_30);
        if (cVar3 == '\0') goto LAB_00261b28;
      }
      cVar3 = FUN_002954d8(local_28,&local_20);
      if (cVar3 == '\0') goto LAB_00261b28;
    }
  }
  QFileInfo::QFileInfo(aQStack_40,param_1);
                    /* try { // try from 00261b80 to 00261b83 has its CatchHandler @ 00261c14 */
  this = (QDateTime *)QFileInfo::lastModified();
                    /* try { // try from 00261b8c to 00261b8f has its CatchHandler @ 00261c0c */
  QDateTime::currentDateTimeUtc(this);
                    /* try { // try from 00261b98 to 00261b9b has its CatchHandler @ 00261be0 */
  lVar4 = QDateTime::msecsTo(aQStack_38,(QDateTime *)&local_30);
  QDateTime::~QDateTime((QDateTime *)&local_30);
  QDateTime::~QDateTime(aQStack_38);
  QFileInfo::~QFileInfo(aQStack_40);
  if (*(int *)(param_1 + 0xc) < 1) {
    cVar2 = '\0';
  }
  else {
    lVar1 = -lVar4;
    if (-1 < lVar4) {
      lVar1 = lVar4;
    }
    cVar2 = *(int *)(param_1 + 0xc) < lVar1;
  }
LAB_00261b28:
  FUN_002614d8(&local_28);
  return cVar2;
}


// 功能：功能未能确认；可见对 QCoreApplication::applicationPid、QByteArray::number 的调用。
// rea decompile_all
// name: FUN_0026162c
// address: 0x26162c
// body: available
// range: 0x26162c-0x26174f inclusive
// range: 0x2617c4-0x261817 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026162c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  QByteArray *this;
  QString *extraout_x1;
  QString *extraout_x1_00;
  undefined1 auVar1 [16];
  undefined1 local_cd;
  undefined1 local_cc;
  QSysInfo local_cb;
  QSysInfo local_ca;
  undefined1 local_c9;
  undefined1 auStack_c8 [8];
  QString aQStack_c0 [8];
  undefined1 auStack_b8 [8];
  QString aQStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 *local_90;
  undefined1 *puStack_88;
  undefined1 **local_80;
  undefined1 *puStack_78;
  undefined1 ***local_70;
  undefined1 *local_68;
  undefined8 ***local_60;
  undefined1 *puStack_58;
  undefined8 ***local_50;
  QSysInfo *local_48;
  undefined8 ***local_40;
  undefined1 *puStack_38;
  undefined8 ***local_30;
  QSysInfo *local_28;
  undefined8 ***local_20;
  undefined1 *puStack_18;
  undefined8 ***local_10;
  undefined1 *local_8;
  
  this = (QByteArray *)QCoreApplication::applicationPid();
  QByteArray::number(this,10,param_4);
  local_cd = 10;
  puStack_88 = &local_cd;
  local_90 = auStack_c8;
                    /* try { // try from 0026166c to 0026167b has its CatchHandler @ 002617bc */
  auVar1 = QCoreApplication::applicationPid();
  QLockFilePrivate::processNameByPid(auVar1._0_8_,auVar1._8_8_);
                    /* try { // try from 00261688 to 0026168b has its CatchHandler @ 002617b4 */
  QString::toUtf8_helper(aQStack_c0,extraout_x1);
  local_80 = &local_90;
  local_cc = 10;
  local_70 = &local_80;
  local_68 = &local_cc;
  puStack_78 = auStack_b8;
                    /* try { // try from 002616b4 to 002616b7 has its CatchHandler @ 002617ac */
  QSysInfo::machineHostName();
                    /* try { // try from 002616c4 to 002616c7 has its CatchHandler @ 002617a4 */
  QString::toUtf8_helper(aQStack_b0,extraout_x1_00);
  local_60 = &local_70;
  local_cb = (QSysInfo)0xa;
  local_50 = &local_60;
  local_48 = &local_cb;
  puStack_58 = auStack_a8;
                    /* try { // try from 002616f0 to 002616f3 has its CatchHandler @ 0026179c */
  QSysInfo::machineUniqueId(local_48);
  local_40 = &local_50;
  local_ca = (QSysInfo)0xa;
  local_30 = &local_40;
  local_28 = &local_ca;
  puStack_38 = auStack_a0;
                    /* try { // try from 0026171c to 0026171f has its CatchHandler @ 00261794 */
  QSysInfo::bootUniqueId(local_28);
  local_20 = &local_30;
  local_c9 = 10;
  local_10 = &local_20;
  local_8 = &local_c9;
  puStack_18 = auStack_98;
                    /* try { // try from 00261748 to 0026174b has its CatchHandler @ 00261750 */
  FUN_00262008(param_1,&local_10);
  FUN_00198484(auStack_98);
  FUN_00198484(auStack_a0);
  FUN_00198484(auStack_a8);
  FUN_00198570(aQStack_b0);
  FUN_00198484(auStack_b8);
  FUN_00198570(aQStack_c0);
  FUN_00198484(auStack_c8);
  return param_1;
}


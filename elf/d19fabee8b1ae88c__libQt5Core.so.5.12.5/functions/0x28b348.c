// 功能：构造 QSettings 对象。
// rea decompile_all
// name: QSettings::QSettings
// address: 0x28b348
// body: available
// range: 0x28b348-0x28b407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSettings::QSettings(QObject*) */

void __thiscall QSettings::QSettings(QSettings *this,QObject *param_1)

{
  undefined4 uVar1;
  QCoreApplication *this_00;
  QObjectPrivate *pQVar2;
  undefined1 auStack_18 [8];
  long local_10;
  undefined1 auStack_8 [8];
  
  uVar1 = DAT_00504438;
  QCoreApplication::organizationName((QCoreApplication *)&DAT_00504000);
  if (*(uint *)(local_10 + 4) == 0) {
                    /* try { // try from 0028b38c to 0028b38f has its CatchHandler @ 0028b434 */
    this_00 = (QCoreApplication *)QCoreApplication::organizationDomain((QCoreApplication *)0x0);
  }
  else {
                    /* try { // try from 0028b3a0 to 0028b3a3 has its CatchHandler @ 0028b434 */
    this_00 = (QCoreApplication *)
              QCoreApplication::organizationName((QCoreApplication *)(ulong)*(uint *)(local_10 + 4))
    ;
  }
                    /* try { // try from 0028b398 to 0028b39b has its CatchHandler @ 0028b42c */
  QCoreApplication::applicationName(this_00);
                    /* try { // try from 0028b3b8 to 0028b3cb has its CatchHandler @ 0028b408 */
  pQVar2 = (QObjectPrivate *)FUN_0028b1e4(uVar1,0,auStack_18,auStack_8);
  QObject::QObject((QObject *)this,pQVar2,param_1);
  FUN_00198570(auStack_8);
  FUN_00198570(auStack_18);
  FUN_00198570(&local_10);
  *(undefined ***)this = &PTR_metaObject_004f9fc0;
  return;
}


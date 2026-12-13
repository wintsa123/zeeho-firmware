// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::truncate 的调用。
// rea decompile_all
// name: QSettings::endArray
// address: 0x28a940
// body: available
// range: 0x28a940-0x28aadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSettings::endArray() */

void __thiscall QSettings::endArray(QSettings *this)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_60;
  QString aQStack_58 [8];
  undefined8 local_50;
  int local_48;
  int local_44;
  undefined1 auStack_40 [16];
  undefined8 *local_30;
  undefined1 *puStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar3 = *(long *)(this + 8);
  if (*(int *)(*(long *)(lVar3 + 0x90) + 4) == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QSettings::endArray: No matching beginArray()");
  }
  else {
    uVar2 = FUN_0028fe34(lVar3 + 0x90);
    FUN_0028dc40(&local_50,uVar2);
                    /* try { // try from 0028a9d8 to 0028a9f7 has its CatchHandler @ 0028ab1c */
    FUN_0028dd60(&local_30,&local_50);
    iVar1 = *(int *)((long)local_30 + 4);
    FUN_00198570(&local_30);
    FUN_0028fe74((QVariant *)&local_20,lVar3 + 0x90);
    FUN_00198570((QVariant *)&local_20);
    if (0 < iVar1) {
                    /* try { // try from 0028aa64 to 0028aa67 has its CatchHandler @ 0028ab1c */
      QString::truncate((QString *)(lVar3 + 0x98),
                        *(int *)(*(long *)(lVar3 + 0x98) + 4) - (iVar1 + 1));
    }
    if (local_44 != -1) {
      local_60 = local_50;
      FUN_001945ac();
      FUN_0019e71c(auStack_40,"/size");
      local_30 = &local_60;
      puStack_28 = auStack_40;
                    /* try { // try from 0028aa48 to 0028aa4b has its CatchHandler @ 0028ab14 */
      FUN_00261f74(aQStack_58,&local_30);
                    /* try { // try from 0028aa74 to 0028aa77 has its CatchHandler @ 0028ab0c */
      ::QVariant::QVariant((QVariant *)&local_20,local_44);
                    /* try { // try from 0028aa84 to 0028aa87 has its CatchHandler @ 0028aae0 */
      setValue(this,aQStack_58,(QVariant *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
      FUN_00198570(aQStack_58);
      FUN_00198570(&local_60);
    }
    if (local_48 == -1) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
                    /* try { // try from 0028aad0 to 0028aad3 has its CatchHandler @ 0028ab1c */
      QMessageLogger::warning((char *)&local_20,"QSettings::endArray: Expected endGroup() instead");
    }
    FUN_00198570(&local_50);
  }
  return;
}


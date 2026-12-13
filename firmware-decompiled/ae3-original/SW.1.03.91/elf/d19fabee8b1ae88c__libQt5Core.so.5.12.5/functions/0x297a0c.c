// 功能：功能未能确认；可见对 QDir::homePath、QString::append 的调用。
// rea decompile_all
// name: QStandardPaths::standardLocations
// address: 0x297a0c
// body: available
// range: 0x297a0c-0x297c1f inclusive
// range: 0x297c58-0x297c77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardPaths::standardLocations(QStandardPaths::StandardLocation) */

long * __thiscall QStandardPaths::standardLocations(long *param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 *local_10;
  undefined1 *puStack_8;
  
  *param_1 = (long)&QListData::shared_null;
  if (0x10 < param_2 - 2U) goto switchD_00297a54_caseD_4;
  switch(param_2) {
  case 2:
    QDir::homePath((QDir *)((long)(char)(&switchD_00297a54::switchdataD_004212c8)[param_2 - 2U] * 4
                           + 0x297a58));
    FUN_0019e71c(auStack_20,"/.fonts");
    local_10 = auStack_30;
    puStack_8 = auStack_20;
                    /* try { // try from 00297bec to 00297bef has its CatchHandler @ 00297c44 */
    FUN_00261f74(auStack_28,&local_10);
                    /* try { // try from 00297bf8 to 00297bfb has its CatchHandler @ 00297c20 */
    FUN_001a2948(param_1,auStack_28);
    FUN_00198570(auStack_28);
    FUN_00198570(auStack_30);
    break;
  case 3:
    FUN_00296600(auStack_28);
    FUN_00297ce8(param_1,auStack_28);
    FUN_0019e79c(auStack_28);
    for (iVar2 = 0; iVar2 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8); iVar2 = iVar2 + 1) {
      uVar1 = FUN_0028e500(param_1,iVar2);
      FUN_0019e71c(&local_10,"/applications");
      QString::append(uVar1,local_10,puStack_8);
    }
    break;
  case 9:
  case 0x11:
    FUN_00296600(auStack_20);
    FUN_00297ce8(param_1,auStack_20);
    FUN_0019e79c(auStack_20);
    for (iVar2 = 0; iVar2 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8); iVar2 = iVar2 + 1) {
      FUN_0028e500(param_1,iVar2);
      FUN_00296434();
    }
    break;
  case 0xb:
    puVar3 = auStack_30;
    FUN_00296600(puVar3);
    goto LAB_00297ac8;
  case 0xd:
  case 0x10:
    puVar3 = auStack_40;
                    /* try { // try from 00297a60 to 00297bc7 has its CatchHandler @ 00297c50 */
    FUN_002964f0(puVar3);
LAB_00297ac8:
    FUN_00297ce8(param_1,puVar3);
    FUN_0019e79c(puVar3);
    break;
  case 0x12:
    FUN_002964f0(auStack_38);
    FUN_00297ce8(param_1,auStack_38);
    FUN_0019e79c(auStack_38);
    for (iVar2 = 0; iVar2 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8); iVar2 = iVar2 + 1) {
      FUN_0028e500(param_1,iVar2);
      FUN_00296434();
    }
  }
switchD_00297a54_caseD_4:
  writableLocation((QStandardPaths *)&local_10,param_2);
                    /* try { // try from 00297c18 to 00297c1b has its CatchHandler @ 00297c4c */
  FUN_0026928c(param_1,(QStandardPaths *)&local_10);
  FUN_00198570((QStandardPaths *)&local_10);
  return param_1;
}


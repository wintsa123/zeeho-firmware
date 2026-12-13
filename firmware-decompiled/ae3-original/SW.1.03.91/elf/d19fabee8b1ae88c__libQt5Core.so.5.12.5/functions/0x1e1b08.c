// 功能：功能未能确认；可见对 QString::QString、QString::insert 的调用。
// rea decompile_all
// name: FUN_001e1b08
// address: 0x1e1b08
// body: available
// range: 0x1e1b08-0x1e1d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_001e1b08(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      long param_5,int param_6,int param_7,int param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  short sVar4;
  undefined8 uVar5;
  undefined *puVar6;
  QString *pQVar7;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *extraout_x1_01;
  QString *extraout_x1_02;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar10 = param_2;
  if (param_7 != 10) {
    uVar10 = 0x30;
  }
  if (param_5 == 0) {
    QString::QString(param_1,uVar10);
  }
  else {
    FUN_001ea4c0(param_5,param_7,param_2);
  }
  if (param_6 == -1) {
    if (param_9 == 0) {
      return param_1;
    }
    param_6 = 1;
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (((param_9 >> 5 & 1) != 0) && (param_7 == 10)) {
    iVar9 = *(int *)(*(long *)param_1 + 4);
    while (iVar9 = iVar9 + -3, 0 < iVar9) {
                    /* try { // try from 001e1bcc to 001e1c03 has its CatchHandler @ 001e1d94 */
      QString::insert(param_1,iVar9,param_3);
    }
  }
  uVar1 = param_6 - *(int *)(*(long *)param_1 + 4);
  pQVar7 = (QString *)(ulong)uVar1;
  if (0 < (int)uVar1) {
    QString::QString((QString *)&local_10,pQVar7,uVar10);
                    /* try { // try from 001e1c0c to 001e1c0f has its CatchHandler @ 001e1d6c */
    FUN_001e8384(param_1,(QString *)&local_10);
    FUN_00198570((QString *)&local_10);
    pQVar7 = extraout_x1;
  }
  uVar1 = param_9 & 0x80;
  if ((((param_9 >> 7 & 1) != 0) && (param_7 == 8)) &&
     ((*(int *)(*(long *)param_1 + 4) == 0 ||
      (sVar4 = FUN_001d9994(param_1,0), pQVar7 = extraout_x1_01, sVar4 != 0x30)))) {
                    /* try { // try from 001e1c3c to 001e1cab has its CatchHandler @ 001e1d94 */
    FUN_001e8378(param_1,0x30);
    pQVar7 = extraout_x1_00;
  }
  if (((param_9 & 6) == 2) && (bVar3)) {
    uVar2 = param_8 - *(int *)(*(long *)param_1 + 4);
    pQVar7 = (QString *)(ulong)uVar2;
    if (((param_7 == 0x10) || (param_7 == 2)) && (uVar1 != 0)) {
      pQVar7 = (QString *)(ulong)(uVar2 - 2);
    }
    if (0 < (int)pQVar7) {
      QString::QString((QString *)&local_10,pQVar7,uVar10);
                    /* try { // try from 001e1cb4 to 001e1cb7 has its CatchHandler @ 001e1d88 */
      FUN_001e8384(param_1,(QString *)&local_10);
      FUN_00198570((QString *)&local_10);
      pQVar7 = extraout_x1_02;
    }
  }
  if ((param_9 >> 6 & 1) != 0) {
                    /* try { // try from 001e1cd0 to 001e1d5b has its CatchHandler @ 001e1d94 */
    QString::toUpper_helper(param_1,pQVar7);
    uVar5 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_10;
    local_10 = uVar5;
    FUN_00198570(&local_10);
  }
  if (param_7 == 0x10) {
    if (uVar1 == 0) goto LAB_001e1d4c;
    puVar6 = &DAT_003b1ea1;
    puVar8 = &DAT_0035ecaa;
  }
  else {
    if ((param_7 != 2) || (uVar1 == 0)) goto LAB_001e1d4c;
    puVar6 = &DAT_003b1ea4;
    puVar8 = &UNK_003b1ea7;
  }
  if ((param_9 & 0x100) != 0) {
    puVar8 = puVar6;
  }
  FUN_0019e71c(&local_10,puVar8);
  FUN_001e839c(param_1,local_10,uStack_8);
LAB_001e1d4c:
  if ((param_9 >> 4 & 1) == 0) {
    if ((param_9 >> 3 & 1) == 0) {
      return param_1;
    }
    param_4 = 0x20;
  }
  FUN_001e8378(param_1,param_4);
  return param_1;
}


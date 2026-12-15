// 功能：功能未能确认；可见对 QString::arg、QtPrivate::QStringList_join 的调用。
// rea decompile_all
// name: QCommandLineParser::errorText
// address: 0x22dd78
// body: available
// range: 0x22dd78-0x22ded3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCommandLineParser::errorText() const */

void QCommandLineParser::errorText(void)

{
  int iVar1;
  char cVar2;
  long *in_x0;
  long lVar3;
  undefined8 uVar4;
  int in_w3;
  long *in_x8;
  undefined1 *puVar5;
  undefined1 auStack_18 [8];
  undefined *local_10;
  undefined1 auStack_8 [8];
  
  lVar3 = *(long *)*in_x0;
  if (*(int *)(lVar3 + 4) == 0) {
    lVar3 = ((long *)*in_x0)[6];
    iVar1 = *(int *)(lVar3 + 0xc) - *(int *)(lVar3 + 8);
    if (iVar1 == 1) {
      puVar5 = auStack_8;
      FUN_0022ebd4(puVar5,"Unknown option \'%1\'.",0,0xffffffff);
      lVar3 = *in_x0;
      cVar2 = FUN_0019a450(*(undefined8 *)(lVar3 + 0x30));
      if (cVar2 != '\0') {
        FUN_0022b4b8(lVar3 + 0x30,*(undefined4 *)(*(long *)(lVar3 + 0x30) + 4));
      }
      uVar4 = FUN_00194410(lVar3 + 0x30);
                    /* try { // try from 0022de24 to 0022de3b has its CatchHandler @ 0022ded4 */
      QString::arg(puVar5,uVar4,0,0x20);
    }
    else {
      if (iVar1 < 2) {
        *in_x8 = (long)&QArrayData::shared_null;
        return;
      }
      puVar5 = auStack_18;
      FUN_0022ebd4(puVar5,"Unknown options: %1.",0,0xffffffff);
      local_10 = &DAT_003f0a80;
                    /* try { // try from 0022de8c to 0022de8f has its CatchHandler @ 0022df00 */
      QtPrivate::QStringList_join
                ((QtPrivate *)(*in_x0 + 0x30),(QStringList *)&DAT_003f0a98,(QChar *)0x2,in_w3);
                    /* try { // try from 0022dea4 to 0022dea7 has its CatchHandler @ 0022dee8 */
      QString::arg(puVar5,auStack_8,0,0x20);
      FUN_00198570(auStack_8);
      FUN_00198570(&local_10);
    }
    FUN_00198570(puVar5);
  }
  else {
    *in_x8 = lVar3;
    FUN_001945ac();
  }
  return;
}


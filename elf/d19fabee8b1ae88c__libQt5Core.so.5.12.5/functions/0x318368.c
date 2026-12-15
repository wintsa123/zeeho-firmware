// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::append 的调用。
// rea decompile_all
// name: FUN_00318368
// address: 0x318368
// body: available
// range: 0x318368-0x3184ef inclusive
// range: 0x318524-0x318527 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00318368(long param_1,QByteArray *param_2,int param_3,char param_4)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  QByteArray aQStack_18 [8];
  QString aQStack_10 [8];
  QByteArray aQStack_8 [8];
  
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 4) & 0xfffffffe) != 0) {
    QByteArray::QByteArray(aQStack_18,param_3 << 2,' ');
    pcVar2 = "\":";
    if (param_4 == '\0') {
      pcVar2 = "\": ";
    }
    pcVar3 = ",";
    if (param_4 == '\0') {
      pcVar3 = ",\n";
    }
    uVar4 = 0;
    while( true ) {
      uVar5 = (ulong)*(uint *)(param_1 + (ulong)*(uint *)(param_1 + 8) + (long)(int)uVar4 * 4);
      lVar1 = param_1 + uVar5;
                    /* try { // try from 00318410 to 0031844b has its CatchHandler @ 0031851c */
      QByteArray::append(param_2,aQStack_18);
      QByteArray::append(param_2,'\"');
      if ((*(uint *)(param_1 + uVar5) >> 4 & 1) == 0) {
        QString::QString(aQStack_10,(QChar *)(lVar1 + 8),*(int *)(lVar1 + 4));
      }
      else {
        FUN_0019d394(aQStack_10,lVar1 + 6,*(undefined2 *)(lVar1 + 4));
      }
                    /* try { // try from 00318454 to 00318457 has its CatchHandler @ 00318514 */
      FUN_00317da8(aQStack_8,aQStack_10);
                    /* try { // try from 00318460 to 00318463 has its CatchHandler @ 003184f0 */
      QByteArray::append(param_2,aQStack_8);
      FUN_00198484(aQStack_8);
      FUN_00198570(aQStack_10);
                    /* try { // try from 0031847c to 003184c7 has its CatchHandler @ 0031851c */
      QByteArray::append(param_2,pcVar2);
      FUN_0031809c(param_1,lVar1,param_2,param_3,param_4);
      uVar4 = uVar4 + 1;
      if (uVar4 == *(uint *)(param_1 + 4) >> 1) break;
      QByteArray::append(param_2,pcVar3);
    }
    if (param_4 == '\0') {
      QByteArray::append(param_2,'\n');
    }
    FUN_00198484(aQStack_18);
  }
  return;
}


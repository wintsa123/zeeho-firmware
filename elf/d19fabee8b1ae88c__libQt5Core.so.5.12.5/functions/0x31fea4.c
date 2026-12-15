// 功能：功能未能确认；可见对 QMessageLogger::warning、QStringRef::appendTo 的调用。
// rea decompile_all
// name: FUN_0031fea4
// address: 0x31fea4
// body: available
// range: 0x31fea4-0x31ff97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031fea4(long param_1,QString *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long local_20 [3];
  char *local_8;
  
  if (*(long *)(param_1 + 0x40) == 0) {
    if (*(long *)(param_1 + 0x48) == 0) {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      QMessageLogger::warning((char *)local_20,"QXmlStreamWriter: No device");
      return;
    }
    QStringRef::appendTo(param_2);
    return;
  }
  if ((*(byte *)(param_1 + 0x50) >> 5 & 1) != 0) {
    return;
  }
  iVar3 = FUN_001e8404(param_2);
  QTextEncoder::fromUnicode(*(QChar **)(param_1 + 0x90),iVar3);
                    /* try { // try from 0031fef0 to 0031ff37 has its CatchHandler @ 0031ff98 */
  cVar1 = QTextEncoder::hasFailure(*(QTextEncoder **)(param_1 + 0x90));
  if (cVar1 == '\0') {
    lVar4 = QIODevice::write(*(QIODevice **)(param_1 + 0x40),
                             (char *)(local_20[0] + *(long *)(local_20[0] + 0x10)),
                             (long)*(int *)(local_20[0] + 4));
    if (*(int *)(local_20[0] + 4) == lVar4) goto LAB_0031ff08;
    bVar2 = *(byte *)(param_1 + 0x50) | 0x20;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x50) | 0x40;
  }
  *(byte *)(param_1 + 0x50) = bVar2;
LAB_0031ff08:
  FUN_00198484(local_20);
  return;
}


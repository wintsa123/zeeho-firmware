// 功能：功能未能确认；可见对 strlen、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_0011adec
// address: 0x11adec
// body: available
// range: 0x11adec-0x11aecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_0011adec(QByteArray *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  iVar2 = *(int *)(*(long *)*param_2 + 4);
  if (*(char **)param_2[1] == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    sVar5 = strlen(*(char **)param_2[1]);
    iVar4 = (int)sVar5;
  }
  iVar4 = iVar4 + iVar2;
  QByteArray::QByteArray(param_1,iVar4,0);
  lVar1 = *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10);
  lVar8 = *(long *)*param_2;
  lVar6 = *(long *)(lVar8 + 0x10);
  iVar2 = *(int *)(lVar8 + 4);
  for (lVar9 = 0; lVar9 != iVar2; lVar9 = lVar9 + 1) {
    *(undefined1 *)(lVar1 + lVar9) = *(undefined1 *)(lVar8 + lVar6 + lVar9);
  }
  lVar9 = lVar1 + lVar9;
  lVar6 = *(long *)param_2[1];
  if (lVar6 == 0) {
    lVar8 = lVar9;
  }
  else {
    lVar7 = 0;
    while( true ) {
      cVar3 = *(char *)(lVar6 + lVar7);
      lVar8 = lVar9 + lVar7;
      if (cVar3 == '\0') break;
      *(char *)(lVar9 + lVar7) = cVar3;
      lVar7 = lVar7 + 1;
    }
  }
  if (lVar8 - lVar1 != (long)iVar4) {
    QByteArray::resize((int)param_1);
  }
  return param_1;
}


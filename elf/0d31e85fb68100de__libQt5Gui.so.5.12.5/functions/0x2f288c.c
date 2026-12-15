// 功能：功能未能确认；可见对 QString::QString、QAbstractConcatenable::appendLatin1To 的调用。
// rea decompile_all
// name: FUN_002f288c
// address: 0x2f288c
// body: available
// range: 0x2f288c-0x2f296b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_002f288c(QString *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  QChar *pQVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  QChar *pQVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QString::QString(param_1,**(int **)*param_2 + 9,0);
  puVar8 = (undefined8 *)*param_2;
  piVar4 = (int *)*puVar8;
  pQVar6 = (QChar *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  iVar3 = *piVar4;
  pQVar2 = pQVar6 + (long)iVar3 * 2;
  QAbstractConcatenable::appendLatin1To(*(char **)(piVar4 + 2),iVar3,pQVar6);
  lVar7 = puVar8[1];
  local_20 = 0x33003200310030;
  uStack_18 = 0x37003600350034;
  local_10 = 0x62006100390038;
  uStack_8 = 0x66006500640063;
  lVar5 = 0;
  pQVar6 = pQVar2;
  do {
    *(undefined2 *)pQVar6 =
         *(undefined2 *)((long)&local_20 + ((ulong)*(byte *)(lVar7 + lVar5) & 0xf) * 2);
    pbVar1 = (byte *)(lVar7 + lVar5);
    lVar5 = lVar5 + 1;
    *(undefined2 *)(pQVar6 + 2) = *(undefined2 *)((long)&local_20 + (ulong)(*pbVar1 >> 4) * 2);
    pQVar6 = pQVar6 + 4;
  } while (lVar5 != 4);
  *(ushort *)(pQVar2 + 0x10) = (ushort)*(byte *)param_2[1];
  return param_1;
}


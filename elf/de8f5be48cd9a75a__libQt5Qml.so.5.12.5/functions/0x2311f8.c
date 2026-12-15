// 功能：功能未能确认；可见对 QString::QString、QString::toInt 的调用。
// rea decompile_all
// name: FUN_002311f8
// address: 0x2311f8
// body: available
// range: 0x2311f8-0x2313f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002311f8(long param_1,ulong *param_2)

{
  QChar *pQVar1;
  QChar *pQVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  QChar *pQVar6;
  char cVar7;
  double dVar8;
  char local_9;
  QString aQStack_8 [8];
  
  pQVar1 = *(QChar **)(param_1 + 0x10);
  pQVar2 = *(QChar **)(param_1 + 0x18);
  if ((pQVar1 < pQVar2) && (*(short *)pQVar1 == 0x2d)) {
    *(QChar **)(param_1 + 0x10) = pQVar1 + 2;
  }
  pQVar6 = *(QChar **)(param_1 + 0x10);
  if ((pQVar6 < pQVar2) && (*(short *)pQVar6 == 0x30)) {
    *(QChar **)(param_1 + 0x10) = pQVar6 + 2;
  }
  else {
    while ((pQVar6 = *(QChar **)(param_1 + 0x10), pQVar6 < pQVar2 &&
           ((ushort)(*(short *)pQVar6 - 0x30U) < 10))) {
      *(QChar **)(param_1 + 0x10) = pQVar6 + 2;
    }
  }
  pQVar6 = *(QChar **)(param_1 + 0x10);
  if ((pQVar6 < pQVar2) && (*(short *)pQVar6 == 0x2e)) {
    do {
      *(QChar **)(param_1 + 0x10) = pQVar6 + 2;
      pQVar6 = *(QChar **)(param_1 + 0x10);
      if (pQVar2 <= pQVar6) break;
    } while ((ushort)(*(short *)pQVar6 - 0x30U) < 10);
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  pQVar6 = *(QChar **)(param_1 + 0x10);
  if ((pQVar6 < pQVar2) && ((*(ushort *)pQVar6 & 0xffdf) == 0x45)) {
    *(QChar **)(param_1 + 0x10) = pQVar6 + 2;
    if (pQVar2 <= pQVar6 + 2) goto LAB_00231318;
    if ((*(short *)(pQVar6 + 2) != 0x2d) && (*(short *)(pQVar6 + 2) != 0x2b)) goto LAB_00231318;
    pQVar6 = pQVar6 + 4;
    while( true ) {
      *(QChar **)(param_1 + 0x10) = pQVar6;
LAB_00231318:
      pQVar6 = *(QChar **)(param_1 + 0x10);
      if ((pQVar2 <= pQVar6) || (9 < (ushort)(*(short *)pQVar6 - 0x30U))) break;
      pQVar6 = pQVar6 + 2;
    }
    bVar3 = false;
  }
  QString::QString(aQStack_8,pQVar1,(int)((ulong)(*(long *)(param_1 + 0x10) - (long)pQVar1) >> 1));
  if (((bVar3) && (uVar4 = QString::toInt((bool *)aQStack_8,(int)&local_9), local_9 != '\0')) &&
     (uVar4 + 0x1ffffff < 0x3ffffff)) {
    uVar5 = (ulong)uVar4 | 0x3800000000000;
  }
  else {
    dVar8 = (double)QString::toDouble((bool *)aQStack_8);
    if (local_9 == '\0') {
      *(undefined4 *)(param_1 + 0x24) = 7;
      cVar7 = local_9;
      goto LAB_002313bc;
    }
    if (NAN(dVar8)) {
      dVar8 = NAN;
    }
    uVar5 = (ulong)dVar8 ^ 0xfffc000000000000;
  }
  *param_2 = uVar5;
  cVar7 = local_9;
LAB_002313bc:
  FUN_001be5ec(aQStack_8);
  return cVar7;
}


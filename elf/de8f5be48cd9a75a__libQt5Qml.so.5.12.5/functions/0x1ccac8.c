// 功能：功能未能确认；可见对 qstrcmp、qInf 的调用。
// rea decompile_all
// name: FUN_001ccac8
// address: 0x1ccac8
// body: available
// range: 0x1ccac8-0x1ccc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001ccac8(char *param_1,ulong param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong extraout_x8;
  double dVar8;
  double extraout_d0;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  
  if ((int)param_2 == 0) {
    return ZEXT816(0x7ff8000000000000);
  }
  uVar7 = param_2 & 0xffffffff;
  uVar4 = (ulong)param_3;
  cVar1 = *param_1;
  if (cVar1 == '+') {
    uVar5 = 1;
    dVar11 = 1.0;
  }
  else {
    uVar5 = (ulong)(cVar1 == '-');
    dVar11 = 1.0;
    if (cVar1 == '-') {
      dVar11 = -1.0;
    }
  }
  iVar3 = (int)uVar5;
  if (((int)param_2 - iVar3 < 2) || (param_1[iVar3] != '0')) {
    if (param_3 == 0) {
      param_3 = 10;
    }
    uVar4 = (ulong)param_3;
  }
  else if ((param_1[(long)iVar3 + 1] & 0xdfU) == 0x58) {
    if ((int)param_3 < 0x22) {
      if ((param_3 & 0xffffffef) != 0) {
        dVar11 = 0.0;
        goto LAB_001ccb9c;
      }
      uVar5 = (ulong)(iVar3 + 2);
      uVar4 = 0x10;
    }
  }
  else if (param_3 == 0) {
    uVar5 = (ulong)(iVar3 + 1);
    uVar4 = 8;
  }
  lVar6 = (long)(int)uVar5;
  do {
    iVar3 = (int)lVar6;
    if ((int)uVar7 <= iVar3) break;
    iVar2 = FUN_001cc9dc(param_1[lVar6]);
    lVar6 = lVar6 + 1;
    uVar7 = extraout_x8;
  } while (iVar2 < (int)uVar4 && iVar2 != -1);
  if ((int)uVar5 == iVar3) {
    iVar3 = qstrcmp(param_1,"Infinity");
    if (iVar3 == 0) {
      dVar8 = (double)qInf();
    }
    else {
      dVar8 = NAN;
    }
  }
  else {
    dVar8 = 0.0;
    dVar10 = 1.0;
    for (lVar6 = (long)(iVar3 + -1); (int)uVar5 <= (int)lVar6; lVar6 = lVar6 + -1) {
      iVar3 = FUN_001cc9dc(dVar8,dVar10,param_1[lVar6]);
      dVar8 = extraout_d0 + dVar10 * (double)iVar3;
      dVar10 = dVar10 * (double)(int)uVar4;
    }
  }
  dVar11 = dVar11 * dVar8;
LAB_001ccb9c:
  auVar9._8_8_ = 0;
  auVar9._0_8_ = dVar11;
  return auVar9;
}


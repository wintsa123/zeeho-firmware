// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00139684
// address: 0x139684
// body: available
// range: 0x139684-0x13978f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00139684(undefined8 *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  byte *pbVar10;
  
  pbVar10 = (byte *)*param_1;
  if ((pbVar10 < param_2) && (param_3 - 2U < 0x23)) {
    bVar8 = *pbVar10 == 0x2d;
    if (*pbVar10 == 0x2b || bVar8) {
      if ((param_2 == pbVar10 + 1) || (pbVar10[1] == 0x2d || pbVar10[1] == 0x2b)) goto LAB_00139788;
      pbVar10 = pbVar10 + 1;
    }
    else {
      bVar8 = false;
    }
    lVar3 = 0;
    if (param_3 != 0) {
      lVar3 = 0x7fffffff / param_3;
    }
    bVar5 = false;
    lVar9 = 0;
    iVar4 = (int)(char)(-1 - (char)lVar3 * (char)param_3);
    for (; pbVar10 < param_2; pbVar10 = pbVar10 + 1) {
      bVar1 = *pbVar10;
      if ((((bVar1 < 0x21) && ((0x100003600U >> ((ulong)bVar1 & 0x3f) & 1) != 0)) ||
          ((char)bVar1 < '\x01')) ||
         ((cVar2 = (&DAT_00188f00)[(int)(uint)bVar1], cVar2 < '\0' || (param_3 <= cVar2)))) break;
      if (lVar3 < lVar9) {
LAB_00139780:
        bVar5 = true;
      }
      else {
        bVar6 = false;
        bVar7 = false;
        if (lVar9 == lVar3) {
          bVar7 = SBORROW4(iVar4,(int)cVar2);
          bVar6 = iVar4 - cVar2 < 0;
        }
        if (bVar6 != bVar7) goto LAB_00139780;
        lVar9 = (long)cVar2 + lVar9 * param_3;
      }
    }
    *param_1 = pbVar10;
    if (bVar5) {
      lVar9 = 0x7fffffff;
    }
    if (bVar8) {
      lVar9 = -lVar9;
    }
  }
  else {
LAB_00139788:
    lVar9 = 0;
  }
  return lVar9;
}


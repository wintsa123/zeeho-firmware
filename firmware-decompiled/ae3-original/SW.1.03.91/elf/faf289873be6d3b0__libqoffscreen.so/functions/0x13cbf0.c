// 功能：功能未能确认；可见对 FT_MulFix、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0013cbf0
// address: 0x13cbf0
// body: available
// range: 0x13cbf0-0x13ce07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013cbf0(int param_1,int param_2,int param_3,int *param_4,int param_5,char param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  
  *param_4 = 0;
  if ((param_5 == 0 && param_6 == '\0') || (param_1 < 0x28f)) {
    return;
  }
  lVar12 = (long)param_2;
  if (param_6 == '\0') goto LAB_0013cd64;
  iVar11 = param_7[6];
  iVar3 = param_7[7];
  iVar9 = *param_7;
  iVar4 = param_7[1];
  iVar1 = param_7[2];
  iVar5 = param_7[3];
  iVar2 = param_7[4];
  iVar6 = param_7[5];
  iVar8 = FT_MulFix((long)(param_5 + param_3),(long)param_1);
  if ((0x3e - (int)LZCOUNT(param_2)) - (int)LZCOUNT(iVar8) < 0x2e) {
    iVar10 = FT_MulFix((long)iVar8,lVar12);
  }
  else {
    iVar10 = iVar11 << 0x10;
  }
  iVar7 = iVar9 * 0x10000;
  if (iVar10 < iVar7) {
    iVar3 = iVar4;
LAB_0013cc98:
    iVar9 = FT_DivFix((long)(iVar3 << 0x10),lVar12);
  }
  else if (iVar10 < iVar1 * 0x10000) {
    iVar10 = FT_DivFix((long)iVar7,lVar12);
    iVar9 = iVar1 - iVar9;
    if (iVar9 == 0) {
LAB_0013cce0:
      iVar9 = FT_DivFix((long)(iVar1 * 0x10000),lVar12);
      if (iVar2 - iVar1 == 0) goto LAB_0013cdb4;
      iVar11 = FT_MulDiv((long)(iVar8 - iVar9),(long)(iVar6 - iVar5),(long)(iVar2 - iVar1));
      iVar4 = iVar5;
    }
    else {
      iVar11 = FT_MulDiv((long)(iVar8 - iVar10),(long)(iVar5 - iVar4),(long)iVar9);
    }
    iVar9 = FT_DivFix((long)(iVar4 << 0x10),lVar12);
    iVar9 = iVar9 + iVar11;
  }
  else {
    if (iVar10 < iVar2 * 0x10000) goto LAB_0013cce0;
    if (iVar11 * 0x10000 <= iVar10) goto LAB_0013cc98;
LAB_0013cdb4:
    iVar9 = FT_DivFix((long)(iVar2 << 0x10),lVar12);
    if (iVar11 - iVar2 == 0) goto LAB_0013cc98;
    iVar11 = FT_MulDiv((long)(iVar8 - iVar9),(long)(iVar3 - iVar6),(long)(iVar11 - iVar2));
    iVar9 = FT_DivFix((long)(iVar6 << 0x10),lVar12);
    iVar9 = iVar9 + iVar11;
  }
  *param_4 = iVar9;
  iVar11 = FT_DivFix((long)*param_4,(long)(param_1 << 1));
  *param_4 = iVar11;
LAB_0013cd64:
  *param_4 = *param_4 + param_5 / 2;
  return;
}


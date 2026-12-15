// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00167e58
// address: 0x167e58
// body: available
// range: 0x167e58-0x16806b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00167e58(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  
  lVar18 = *(long *)(param_1 + 0x2f0);
  uVar7 = *(ushort *)(*(long *)(param_2 + 0xa0) + 0x18);
  lVar12 = FT_DivFix(0x3e80000,(ulong)*(ushort *)(param_2 + 0x88) << 0x10);
  if (lVar12 < 0x28f) {
    return 0;
  }
  iVar11 = *(int *)(lVar18 + 0x24);
  iVar4 = *(int *)(lVar18 + 0x28);
  iVar1 = *(int *)(lVar18 + 0x2c);
  iVar10 = *(int *)(lVar18 + 0x30);
  iVar2 = *(int *)(lVar18 + 0x34);
  iVar5 = *(int *)(lVar18 + 0x38);
  iVar3 = *(int *)(lVar18 + 0x3c);
  iVar6 = *(int *)(lVar18 + 0x40);
  if (param_3 < 1) {
    uVar13 = 0x4b0000;
  }
  else {
    uVar13 = FT_MulFix((int)param_3 << 0x10,lVar12);
  }
  uVar16 = (uint)uVar7 << 0x10;
  if (uVar16 < 0x40000) {
    uVar16 = 0x40000;
  }
  iVar8 = (int)uVar13;
  if ((0x3e - (int)LZCOUNT(uVar16)) - (int)LZCOUNT(iVar8) < 0x2e) {
    uVar14 = FT_MulFix(uVar13,uVar16);
  }
  else {
    uVar14 = (ulong)(uint)(iVar3 << 0x10);
  }
  uVar17 = (ulong)(uint)(iVar11 << 0x10);
  if ((long)uVar14 < (long)uVar17) {
    iVar6 = iVar4;
LAB_00167f20:
    lVar18 = FT_DivFix(iVar6 << 0x10,uVar16);
  }
  else {
    if ((long)uVar14 < (long)(ulong)(uint)(iVar1 << 0x10)) {
      iVar11 = iVar1 - iVar11;
      iVar9 = FT_DivFix(uVar17,uVar16);
      if (iVar11 == 0) goto LAB_00167f70;
      lVar18 = FT_MulDiv((long)(iVar8 - iVar9),(long)(iVar10 - iVar4),(long)iVar11);
      iVar10 = iVar4 << 0x10;
    }
    else {
      if ((long)uVar14 < (long)(ulong)(uint)(iVar2 << 0x10)) {
LAB_00167f70:
        iVar11 = FT_DivFix((ulong)(uint)(iVar1 << 0x10),uVar16);
        if (iVar2 - iVar1 != 0) {
          lVar18 = FT_MulDiv((long)(iVar8 - iVar11),(long)(iVar5 - iVar10),(long)(iVar2 - iVar1));
          iVar10 = iVar10 << 0x10;
          goto LAB_00167fd0;
        }
      }
      else if ((long)(ulong)(uint)(iVar3 << 0x10) <= (long)uVar14) goto LAB_00167f20;
      iVar11 = FT_DivFix(iVar2 << 0x10,uVar16);
      if (iVar3 - iVar2 == 0) goto LAB_00167f20;
      lVar18 = FT_MulDiv((long)(iVar8 - iVar11),(long)(iVar6 - iVar5),(long)(iVar3 - iVar2));
      iVar10 = iVar5 << 0x10;
    }
LAB_00167fd0:
    lVar15 = FT_DivFix(iVar10,uVar16);
    lVar18 = lVar18 + lVar15;
  }
  iVar11 = FT_DivFix(lVar18,lVar12);
  return iVar11 + 0x8000 >> 0x10;
}


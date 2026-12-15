// 功能：功能未能确认；可见对 QTextEngine::offsetInLigature 的调用。
// rea decompile_all
// name: FUN_00287b04
// address: 0x287b04
// body: available
// range: 0x287b04-0x287d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00287b04(long *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined1 auStack_30 [48];
  
  *param_3 = 0;
  *param_2 = 0;
  piVar9 = (int *)param_1[0x8d];
  if (piVar9 == (int *)0x0) {
LAB_00287c00:
    uVar6 = 0;
  }
  else {
    piVar11 = (int *)param_1[3];
    iVar5 = piVar9[1];
    iVar10 = *piVar11;
    if ((*(byte *)((long)piVar11 + 5) & 0xf) < 7) {
      uVar1 = *(ushort *)(piVar11 + 2);
      lVar14 = *(long *)(*(long *)(*param_1 + 0x98) + 0x18);
      FUN_0027689c(auStack_30,*(long *)(*param_1 + 0x98) + 0x20,piVar11[7],uVar1);
      iVar7 = *piVar9;
      iVar5 = iVar5 + iVar7;
      iVar4 = (int)param_1[9];
      if ((int)param_1[9] < iVar7) {
        iVar4 = iVar7;
      }
      iVar4 = iVar4 - iVar10;
      if (*(int *)((long)param_1 + 0x4c) < iVar5) {
        iVar5 = *(int *)((long)param_1 + 0x4c);
      }
      iVar5 = iVar5 - iVar10;
      if (iVar5 <= iVar4) goto LAB_00287c00;
      lVar14 = lVar14 + (long)iVar10 * 2;
      uVar2 = *(ushort *)(lVar14 + (long)iVar4 * 2);
      uVar12 = (uint)uVar2;
      if (*(int *)((long)param_1 + 0x3c) != iVar5) {
        uVar1 = *(ushort *)(lVar14 + (long)iVar5 * 2);
      }
      uVar8 = (uint)uVar1;
      uVar13 = (uint)uVar2;
      if ((*(byte *)((long)piVar11 + 6) & 1) == 0) {
        iVar7 = 0;
        for (iVar10 = (int)param_1[8]; iVar10 < (int)uVar13; iVar10 = iVar10 + 1) {
          iVar3 = FUN_0029058c(auStack_30,iVar10);
          iVar7 = iVar7 + iVar3;
        }
        iVar10 = 0;
        for (; (int)uVar12 < (int)uVar8; uVar12 = uVar12 + 1) {
          iVar3 = FUN_0029058c(auStack_30,uVar12);
          iVar10 = iVar10 + iVar3;
        }
      }
      else {
        iVar10 = *(int *)((long)param_1 + 0x44);
        iVar7 = 0;
        while (iVar10 = iVar10 + -1, (int)uVar8 <= iVar10) {
          iVar3 = FUN_0029058c(auStack_30,iVar10);
          iVar7 = iVar7 + iVar3;
        }
        iVar10 = 0;
        uVar12 = uVar8;
        while( true ) {
          uVar12 = uVar12 - 1;
          if ((int)uVar12 < (int)uVar13) break;
          iVar3 = FUN_0029058c(auStack_30,uVar12);
          iVar10 = iVar10 + iVar3;
        }
      }
      iVar4 = QTextEngine::offsetInLigature
                        ((QTextEngine *)*param_1,(QScriptItem *)param_1[3],iVar4,iVar5,uVar13);
      *param_2 = iVar7 + (int)param_1[1] + iVar4;
      *param_3 = iVar10 - iVar4;
      iVar5 = QTextEngine::offsetInLigature
                        ((QTextEngine *)*param_1,(QScriptItem *)param_1[3],iVar5,
                         *(int *)((long)param_1 + 0x3c),uVar8);
      *param_3 = *param_3 + iVar5;
    }
    else {
      if ((*piVar9 + iVar5 <= iVar10) || (iVar10 + *(int *)((long)param_1 + 0x3c) <= *piVar9))
      goto LAB_00287c00;
      *param_2 = (int)param_1[1];
      *param_3 = (int)param_1[10];
    }
    uVar6 = 1;
  }
  return uVar6;
}


// 功能：功能未能确认；函数体调用了 FUN_001fa21c、FUN_0020da18。
// rea decompile_all
// name: QIconLoaderEngine::entryForSize
// address: 0x25c7b0
// body: available
// range: 0x25c7b0-0x25c987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIconLoaderEngine::entryForSize(QThemeIconInfo const&, QSize const&, int) */

long QIconLoaderEngine::entryForSize(QThemeIconInfo *param_1,QSize *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = 0;
  iVar2 = *(int *)param_2;
  if (*(int *)(param_2 + 4) < *(int *)param_2) {
    iVar2 = *(int *)(param_2 + 4);
  }
  iVar5 = FUN_001fa21c();
  for (; iVar10 < iVar5; iVar10 = iVar10 + 1) {
    plVar7 = (long *)FUN_0020da18(param_1,iVar10);
    lVar9 = *plVar7;
    if (param_3 == *(short *)(lVar9 + 0x20)) {
      iVar11 = *(int *)(lVar9 + 0x24);
      if (iVar11 == 0) {
        bVar4 = *(short *)(lVar9 + 0x18) == iVar2;
LAB_0025c87c:
        if (bVar4) {
          return lVar9;
        }
      }
      else if (iVar11 == 1) {
        if ((iVar2 <= *(short *)(lVar9 + 0x1a)) && (*(short *)(lVar9 + 0x1c) <= iVar2)) {
          return lVar9;
        }
      }
      else {
        if (iVar11 != 2) {
          bVar4 = iVar11 == 3;
          goto LAB_0025c87c;
        }
        if (((int)*(short *)(lVar9 + 0x18) - (int)*(short *)(lVar9 + 0x1e) <= iVar2) &&
           (iVar2 <= (int)*(short *)(lVar9 + 0x18) + (int)*(short *)(lVar9 + 0x1e))) {
          return lVar9;
        }
      }
    }
  }
  iVar2 = iVar2 * param_3;
  iVar10 = 0;
  lVar9 = 0;
  iVar11 = 0x7fffffff;
  do {
    if (iVar5 <= iVar10) {
      return lVar9;
    }
    plVar7 = (long *)FUN_0020da18(param_1,iVar10);
    lVar8 = *plVar7;
    iVar6 = *(int *)(lVar8 + 0x24);
    if (iVar6 == 0) {
      iVar3 = (int)*(short *)(lVar8 + 0x18) * (int)*(short *)(lVar8 + 0x20) - iVar2;
      iVar6 = -iVar3;
      if (-1 < iVar3) {
        iVar6 = iVar3;
      }
LAB_0025c834:
      if (iVar6 < iVar11) {
        lVar9 = lVar8;
        iVar11 = iVar6;
      }
    }
    else {
      if (iVar6 == 1) {
        iVar6 = (int)*(short *)(lVar8 + 0x1c) * (int)*(short *)(lVar8 + 0x20);
        if (iVar2 < iVar6) {
LAB_0025c910:
          iVar6 = iVar6 - iVar2;
        }
        else {
          iVar3 = (int)*(short *)(lVar8 + 0x1a) * (int)*(short *)(lVar8 + 0x20);
          iVar6 = iVar2 - iVar3;
          if (iVar6 == 0 || iVar2 < iVar3) {
            iVar6 = 0;
          }
        }
        goto LAB_0025c834;
      }
      if (iVar6 == 2) {
        sVar1 = *(short *)(lVar8 + 0x20);
        if (iVar2 < ((int)*(short *)(lVar8 + 0x18) - (int)*(short *)(lVar8 + 0x1e)) * (int)sVar1) {
          iVar6 = (int)*(short *)(lVar8 + 0x1c) * (int)sVar1;
          goto LAB_0025c910;
        }
        if (((int)*(short *)(lVar8 + 0x18) + (int)*(short *)(lVar8 + 0x1e)) * (int)sVar1 < iVar2) {
          iVar6 = iVar2 - (int)*(short *)(lVar8 + 0x1a) * (int)sVar1;
          goto LAB_0025c834;
        }
LAB_0025c980:
        iVar6 = 0;
        goto LAB_0025c834;
      }
      if (iVar6 == 3) goto LAB_0025c980;
    }
    iVar10 = iVar10 + 1;
  } while( true );
}


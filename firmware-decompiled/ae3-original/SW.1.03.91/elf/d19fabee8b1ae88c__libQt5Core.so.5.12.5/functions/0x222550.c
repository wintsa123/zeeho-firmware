// 功能：功能未能确认；可见对 QChar::toLower 的调用。
// rea decompile_all
// name: FUN_00222550
// address: 0x222550
// body: available
// range: 0x222550-0x2226cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00222550(long *param_1,long *param_2,QString *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  
  if (*(int *)(*param_1 + 4) == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar12 = 0;
    iVar8 = 0;
    uVar9 = 0xffffffff;
    while( true ) {
      lVar11 = *param_2;
      uVar6 = uVar12 & 0xffffffff;
      iVar10 = iVar8;
      if (*(int *)(lVar11 + 4) <= (int)uVar12) break;
      iVar7 = 0;
      lVar1 = *(long *)(lVar11 + 0x10) + uVar12 * 8;
      iVar2 = *(int *)(*(long *)(lVar11 + lVar1) + 4);
      iVar10 = *(int *)(*param_1 + 4);
      if (iVar2 < *(int *)(*param_1 + 4)) {
        iVar10 = iVar2;
      }
      for (; iVar7 < iVar10; iVar7 = iVar7 + 1) {
        sVar3 = FUN_001d9994(param_1,iVar7);
        uVar5 = FUN_001d9994(lVar11 + lVar1,iVar7);
        sVar4 = QChar::toLower(uVar5 & 0xffff);
        if (sVar4 != sVar3) break;
      }
      if (iVar8 < iVar7) {
LAB_0022263c:
        uVar9 = uVar6;
        if (iVar7 == *(int *)(*(long *)(lVar11 + lVar1) + 4)) {
          iVar10 = *(int *)(*param_1 + 4);
          iVar8 = iVar7;
          if (iVar7 == iVar10) break;
        }
        else {
          iVar8 = iVar7;
        }
      }
      else if (iVar7 == iVar8) {
        iVar8 = iVar7;
        if (iVar7 == *(int *)(*(long *)(lVar11 + lVar1) + 4)) goto LAB_0022263c;
      }
      uVar12 = uVar12 + 1;
    }
    if (param_3 != (QString *)0x0 && (int)uVar9 != -1) {
      QString::operator=(param_3,(QString *)
                                 (*param_2 + *(long *)(*param_2 + 0x10) + (long)(int)uVar9 * 8));
    }
    if (param_4 != (int *)0x0) {
      *param_4 = iVar10;
    }
  }
  return uVar9;
}


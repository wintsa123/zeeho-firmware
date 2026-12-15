// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_002a8f5c
// address: 0x2a8f5c
// body: available
// range: 0x2a8f5c-0x2a9117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a90f8 to 0x1e4920 <EXTERNAL>::QArrayData::deallocate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a8f5c(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QArrayData *pQVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  QArrayData *pQVar8;
  long lVar9;
  QArrayData *pQVar10;
  QArrayData *pQVar11;
  QArrayData *pQVar12;
  QArrayData *pQVar13;
  QArrayData *pQVar14;
  
  cVar5 = FUN_001f3758(*param_1);
  if (cVar5 != '\0') {
    return;
  }
  pQVar11 = (QArrayData *)*param_1;
  lVar6 = *(long *)(pQVar11 + 0x10);
  iVar1 = *(int *)(pQVar11 + 4);
  pQVar4 = pQVar11 + lVar6;
  while (pQVar13 = pQVar4, pQVar13 != pQVar11 + lVar6 + (long)iVar1 * 8) {
    cVar5 = FUN_001f3758(*(undefined8 *)pQVar13);
    pQVar4 = pQVar13 + 8;
    if (cVar5 == '\0') {
      pQVar12 = *(QArrayData **)pQVar13;
      lVar7 = *(long *)(pQVar12 + 0x10);
      iVar2 = *(int *)(pQVar12 + 4);
      for (pQVar8 = pQVar12 + lVar7; pQVar8 != pQVar12 + lVar7 + (long)iVar2 * 0x28;
          pQVar8 = pQVar8 + 0x28) {
        cVar5 = FUN_001f3758(*(undefined8 *)(pQVar8 + 0x18));
        if (cVar5 == '\0') {
          pQVar14 = *(QArrayData **)(pQVar8 + 0x18);
          lVar9 = *(long *)(pQVar14 + 0x10);
          iVar3 = *(int *)(pQVar14 + 4);
          for (pQVar10 = pQVar14 + lVar9; pQVar10 != pQVar14 + lVar9 + (long)iVar3 * 0x18;
              pQVar10 = pQVar10 + 0x18) {
            FUN_001f37ac(pQVar10 + 8);
            FUN_001f37ac(pQVar10);
          }
          QArrayData::deallocate(pQVar14,0x18,8);
        }
        cVar5 = FUN_001f3758(*(undefined8 *)(pQVar8 + 0x10));
        if (cVar5 == '\0') {
          pQVar14 = *(QArrayData **)(pQVar8 + 0x10);
          lVar9 = *(long *)(pQVar14 + 0x10);
          iVar3 = *(int *)(pQVar14 + 4);
          for (pQVar10 = pQVar14 + lVar9; pQVar10 != pQVar14 + lVar9 + (long)iVar3 * 0x20;
              pQVar10 = pQVar10 + 0x20) {
            FUN_001f37ac(pQVar10 + 0x10);
            FUN_001f37ac(pQVar10 + 8);
          }
          QArrayData::deallocate(pQVar14,0x20,8);
        }
        FUN_001fdc70(pQVar8 + 8);
        FUN_001f37ac(pQVar8);
      }
      QArrayData::deallocate(pQVar12,0x28,8);
    }
  }
  QArrayData::deallocate(pQVar11,8,8);
  return;
}


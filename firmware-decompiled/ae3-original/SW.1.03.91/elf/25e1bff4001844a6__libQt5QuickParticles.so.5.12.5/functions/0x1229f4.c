// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_001229f4
// address: 0x1229f4
// body: available
// range: 0x1229f4-0x122adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122ac8 to 0x11ce70 <EXTERNAL>::QListData::dispose (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001229f4(long *param_1)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  Data *pDVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  Data *pDVar11;
  
  lVar4 = FUN_00120484();
  pDVar5 = (Data *)QListData::detach((int)param_1);
  lVar6 = FUN_00120484(param_1);
  lVar7 = *param_1;
  iVar2 = *(int *)(lVar7 + 0xc);
  for (lVar10 = 0; (lVar7 + 0x10 + (long)iVar2 * 8) - lVar6 != lVar10; lVar10 = lVar10 + 8) {
    puVar8 = operator_new(0x18);
    puVar9 = *(undefined8 **)(lVar4 + lVar10);
    uVar1 = puVar9[1];
    *puVar8 = *puVar9;
    puVar8[1] = uVar1;
    puVar8[2] = puVar9[2];
    *(undefined8 **)(lVar6 + lVar10) = puVar8;
  }
  cVar3 = FUN_001203f4(pDVar5);
  if (cVar3 != '\0') {
    return;
  }
  iVar2 = *(int *)(pDVar5 + 8);
  pDVar11 = pDVar5 + (long)*(int *)(pDVar5 + 0xc) * 8 + 0x10;
  while (pDVar5 + (long)iVar2 * 8 + 0x10 != pDVar11) {
    pDVar11 = pDVar11 + -8;
    operator_delete(*(void **)pDVar11);
  }
  QListData::dispose(pDVar5);
  return;
}


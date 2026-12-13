// 功能：功能未能确认；可见对 QListData::detach 的调用。
// rea decompile_all
// name: FUN_0012f23c
// address: 0x12f23c
// body: available
// range: 0x12f23c-0x12f307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12f2f0 to 0x12f184 FUN_0012f184 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012f23c(long *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  
  lVar11 = *param_1;
  iVar3 = *(int *)(lVar11 + 8);
  uVar8 = QListData::detach((int)param_1);
  lVar10 = *param_1;
  iVar4 = *(int *)(lVar10 + 8);
  iVar5 = *(int *)(lVar10 + 0xc);
  for (lVar13 = 0; (long)iVar5 * 8 + (long)iVar4 * -8 != lVar13; lVar13 = lVar13 + 8) {
    puVar9 = operator_new(0x10);
    puVar12 = *(undefined8 **)(lVar11 + 0x10 + (long)iVar3 * 8 + lVar13);
    piVar1 = (int *)*puVar12;
    uVar2 = puVar12[1];
    *puVar9 = piVar1;
    puVar9[1] = uVar2;
    if (piVar1 != (int *)0x0) {
      do {
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    *(undefined8 **)(lVar10 + 0x10 + (long)iVar4 * 8 + lVar13) = puVar9;
  }
  cVar7 = FUN_001177c4(uVar8);
  if (cVar7 == '\0') {
    FUN_0012f184(uVar8);
    return;
  }
  return;
}


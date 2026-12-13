// 功能：功能未能确认；函数体调用了 FUN_00229c8c、FUN_0025d148。
// rea decompile_all
// name: QQuickPath::attributeAt
// address: 0x25a164
// body: available
// range: 0x25a164-0x25a29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25a1f8 to 0x25d70c FUN_0025d70c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPath::attributeAt(QString const&, double) const */

undefined1  [16] __thiscall
QQuickPath::attributeAt(QQuickPath *this,QString *param_1,double param_2)

{
  long lVar1;
  int iVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  
  if ((param_2 < 0.0) || (1.0 < param_2)) {
    return ZEXT816(0);
  }
  iVar6 = 0;
  lVar1 = *(long *)(this + 8) + 0x88;
  iVar2 = FUN_00229c8c(lVar1);
  do {
    if (iVar2 <= iVar6) {
      dVar7 = 0.0;
LAB_0025a260:
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar7;
      return auVar9;
    }
    pdVar3 = (double *)FUN_0025d148(lVar1,iVar6);
    if (*pdVar3 == param_2) {
      auVar9 = FUN_0025d70c(pdVar3 + 3,param_1);
      return auVar9;
    }
    if (param_2 < *pdVar3) {
      if (iVar6 == 0) {
        dVar7 = 0.0;
        dVar10 = 0.0;
      }
      else {
        lVar4 = FUN_0025d148(lVar1,iVar6 + -1);
        dVar7 = (double)FUN_0025d70c(lVar4 + 0x18,param_1);
        pdVar5 = (double *)FUN_0025d148(lVar1,iVar6 + -1);
        dVar10 = *pdVar5;
      }
      dVar8 = (double)FUN_0025d70c(pdVar3 + 3,param_1);
      dVar7 = ((dVar8 - dVar7) * (param_2 - dVar10)) / (*pdVar3 - dVar10) + dVar7;
      goto LAB_0025a260;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


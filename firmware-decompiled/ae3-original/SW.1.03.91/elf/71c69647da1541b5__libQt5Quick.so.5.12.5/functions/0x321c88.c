// 功能：功能未能确认；可见对 QQuickItem::setScale、QQuickItem::setX 的调用。
// rea decompile_all
// name: FUN_00321c88
// address: 0x321c88
// body: available
// range: 0x321c88-0x321ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x321e70 to 0x20b1e0 QQuickItem::setRotation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321c88(long param_1)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_20;
  double local_18 [3];
  
  lVar2 = *(long *)(param_1 + 8);
  if ((*(long *)(lVar2 + 0x148) != 0) && (*(long *)(*(long *)(lVar2 + 0x148) + 0x10) != 0)) {
    dVar4 = *(double *)(lVar2 + 0x198) * *(double *)(lVar2 + 0x1a0);
    local_20 = dVar4;
    lVar1 = FUN_00321c4c();
    local_18[1] = *(double *)(lVar1 + 0x18);
    pdVar3 = &local_20;
    if (dVar4 <= local_18[1]) {
      pdVar3 = local_18 + 1;
    }
    lVar1 = FUN_00321c4c(param_1);
    local_18[2] = *(double *)(lVar1 + 0x20);
    if (*(double *)(lVar1 + 0x20) <= *pdVar3) {
      pdVar3 = local_18 + 2;
    }
    dVar4 = *pdVar3;
    local_20 = dVar4;
    lVar1 = FUN_00321c4c(param_1);
    QQuickItem::setScale(*(QQuickItem **)(lVar1 + 0x10),dVar4);
    dVar9 = *(double *)(lVar2 + 0x1c8);
    dVar7 = *(double *)(lVar2 + 0x1d0);
    dVar5 = *(double *)(lVar2 + 0x1e8);
    dVar4 = *(double *)(lVar2 + 0x1f0);
    dVar8 = *(double *)(lVar2 + 0x1f8);
    dVar6 = *(double *)(lVar2 + 0x200);
    lVar1 = FUN_00321c4c(param_1);
    if ((*(uint *)(lVar1 + 0x38) & 1) != 0) {
      dVar8 = (dVar5 - dVar9) + dVar8;
      lVar1 = FUN_00321c4c(param_1);
      if (*(double *)(lVar1 + 0x40) <= dVar8) {
        lVar1 = FUN_00321c4c(param_1);
        if (*(double *)(lVar1 + 0x48) < dVar8) {
          lVar1 = FUN_00321c4c(param_1);
          dVar8 = *(double *)(lVar1 + 0x48);
        }
      }
      else {
        lVar1 = FUN_00321c4c(param_1);
        dVar8 = *(double *)(lVar1 + 0x40);
      }
      lVar1 = FUN_00321c4c(param_1);
      QQuickItem::setX(*(QQuickItem **)(lVar1 + 0x10),dVar8);
    }
    lVar1 = FUN_00321c4c(param_1);
    if ((*(uint *)(lVar1 + 0x38) >> 1 & 1) != 0) {
      dVar6 = (dVar4 - dVar7) + dVar6;
      lVar1 = FUN_00321c4c(param_1);
      if (*(double *)(lVar1 + 0x50) <= dVar6) {
        lVar1 = FUN_00321c4c(param_1);
        if (*(double *)(lVar1 + 0x58) < dVar6) {
          lVar1 = FUN_00321c4c(param_1);
          dVar6 = *(double *)(lVar1 + 0x58);
        }
      }
      else {
        lVar1 = FUN_00321c4c(param_1);
        dVar6 = *(double *)(lVar1 + 0x50);
      }
      lVar1 = FUN_00321c4c(param_1);
      QQuickItem::setY(*(QQuickItem **)(lVar1 + 0x10),dVar6);
    }
    dVar4 = *(double *)(lVar2 + 0x1a8);
    lVar1 = FUN_00321c4c(param_1);
    if ((*(double *)(lVar1 + 0x28) <= dVar4) &&
       (dVar4 = *(double *)(lVar2 + 0x1a8), lVar1 = FUN_00321c4c(param_1),
       dVar4 <= *(double *)(lVar1 + 0x30))) {
      dVar4 = *(double *)(lVar2 + 0x1c0) + *(double *)(lVar2 + 0x1a8);
      local_18[0] = dVar4;
      lVar2 = FUN_00321c4c(param_1);
      local_18[1] = *(double *)(lVar2 + 0x28);
      pdVar3 = local_18;
      if (dVar4 <= local_18[1]) {
        pdVar3 = local_18 + 1;
      }
      lVar2 = FUN_00321c4c(param_1);
      local_18[2] = *(double *)(lVar2 + 0x30);
      if (*(double *)(lVar2 + 0x30) <= *pdVar3) {
        pdVar3 = local_18 + 2;
      }
      dVar4 = *pdVar3;
      lVar2 = FUN_00321c4c(param_1);
      QQuickItem::setRotation(*(QQuickItem **)(lVar2 + 0x10),dVar4);
      return;
    }
  }
  return;
}


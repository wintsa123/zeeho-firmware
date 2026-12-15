// 功能：功能未能确认；可见对 QSGGeometry::allocate、QSGNode::markDirty 的调用。
// rea decompile_all
// name: FUN_001174d8
// address: 0x1174d8
// body: available
// range: 0x1174d8-0x11761f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117544 to 0x111070 <EXTERNAL>::QSGNode::markDirty (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11760c to 0x1110a0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001174d8(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_3 + 0x58);
  if ((lVar9 != 0) && ((*(uint *)(param_2 + 0x94) & 6) != 0)) {
    lVar8 = *(long *)(lVar9 + 0x50);
    uVar5 = (uint)lVar8;
    if (*(int *)(*(long *)(param_2 + 0x88) + 4) == 0) {
      if ((*(int *)(lVar8 + 0xc) != 0) || (*(int *)(lVar8 + 0x10) != 0)) {
        QSGGeometry::allocate(uVar5,0);
        QSGNode::markDirty(lVar9,0x1000);
        return;
      }
    }
    else {
      QSGNode::markDirty(lVar9,0x1000);
      if (*(int *)(lVar8 + 0xc) == 0) {
        QSGNode::markDirty(lVar9,0x2000);
      }
      if ((*(uint *)(param_2 + 0x94) & 6) != 4) {
        QSGGeometry::allocate(uVar5,*(int *)(*(long *)(param_2 + 0x88) + 4));
        QSGGeometry::setDrawingMode(uVar5);
        memcpy(*(void **)(lVar8 + 0x20),
               (void *)(*(long *)(param_2 + 0x88) + *(long *)(*(long *)(param_2 + 0x88) + 0x10)),
               (long)(*(int *)(*(long *)(lVar8 + 0x18) + 4) * *(int *)(lVar8 + 0xc)));
        return;
      }
      iVar1 = *(int *)(lVar8 + 0xc);
      puVar6 = (undefined1 *)(*(long *)(lVar8 + 0x20) + 8);
      for (iVar7 = 0; iVar7 < iVar1; iVar7 = iVar7 + 1) {
        uVar2 = *(undefined1 *)(param_2 + 0x11);
        uVar3 = *(undefined1 *)(param_2 + 0x12);
        uVar4 = *(undefined1 *)(param_2 + 0x13);
        *puVar6 = *(undefined1 *)(param_2 + 0x10);
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
        puVar6 = puVar6 + 0xc;
      }
    }
  }
  return;
}


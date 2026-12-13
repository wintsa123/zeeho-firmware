// 功能：功能未能确认；可见调用方 QQuickStackView::replace。
// rea decompile_all
// name: FUN_001cba10
// address: 0x1cba10
// body: available
// range: 0x1cba10-0x1cbb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cbb28 to 0x1c82b8 FUN_001c82b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001cba10(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar9 = *param_2;
  iVar3 = *(int *)(lVar9 + 0xc);
  if (iVar3 == *(int *)(lVar9 + 8)) {
    return 0;
  }
  puVar5 = (undefined8 *)FUN_0019d760(param_2);
  uVar10 = *(undefined8 *)(param_1 + 8);
  plVar1 = (long *)(param_1 + 0x210);
  do {
    if (puVar5 == (undefined8 *)(lVar9 + 0x10 + (long)iVar3 * 8)) {
      puVar5 = (undefined8 *)FUN_001cac80(plVar1);
      uVar10 = FUN_001c82b8(*puVar5,uVar10);
      return uVar10;
    }
    uVar11 = *puVar5;
    FUN_001c7cd4(uVar11,*(undefined4 *)(*plVar1 + 4));
    iVar2 = *(int *)(*plVar1 + 4);
    uVar8 = *(uint *)(*plVar1 + 8);
    cVar4 = FUN_001a2358();
    uVar7 = iVar2 + 1;
    uVar8 = uVar8 & 0x7fffffff;
    if (cVar4 == '\0') {
      if (uVar8 < uVar7) {
        lVar6 = 8;
        goto LAB_001cbad0;
      }
    }
    else {
      lVar6 = (ulong)(uVar8 < uVar7) << 3;
LAB_001cbad0:
      iVar2 = *(int *)(*plVar1 + 4);
      if (uVar8 < uVar7) {
        uVar7 = iVar2 + 1;
      }
      else {
        uVar7 = *(uint *)(*plVar1 + 8) & 0x7fffffff;
      }
      FUN_001caa98(plVar1,iVar2,uVar7,lVar6);
    }
    lVar6 = *plVar1;
    puVar5 = puVar5 + 1;
    *(undefined8 *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 8) = uVar11;
    *(int *)(*plVar1 + 4) = *(int *)(*plVar1 + 4) + 1;
  } while( true );
}


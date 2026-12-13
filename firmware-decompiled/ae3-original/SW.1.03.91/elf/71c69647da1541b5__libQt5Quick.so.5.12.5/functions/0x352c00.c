// 功能：功能未能确认；可见对 QQuickItemPrivate::setCulled、QQuickItem::setParentItem 的调用。
// rea decompile_all
// name: FUN_00352c00
// address: 0x352c00
// body: available
// range: 0x352c00-0x352d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00352c00(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  QQuickItem *this;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_8;
  
  if (param_2 == (long *)0x0) {
    return true;
  }
  lVar1 = param_1 + 0x550;
  uVar9 = *(undefined8 *)(param_1 + 8);
  lVar5 = FUN_002375c8(lVar1);
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    if (*(long **)(param_1 + 0x5a8) == param_2) {
      *(undefined8 *)(param_1 + 0x5a8) = 0;
    }
    FUN_0034ecd8(param_2,0);
    plVar2 = param_2 + 3;
    plVar6 = (long *)FUN_002375c8(lVar1);
    pcVar8 = *(code **)(*plVar6 + 0x78);
    uVar7 = FUN_002375c8(plVar2);
    uVar4 = (*pcVar8)(plVar6,uVar7);
    lVar5 = FUN_002375c8(plVar2);
    if (lVar5 != 0) {
      if (uVar4 == 0) {
        lVar5 = FUN_002375c8(plVar2);
        QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(lVar5 + 8),true);
        local_8 = FUN_002375c8(plVar2);
        plVar6 = (long *)FUN_002375c8(lVar1);
        pcVar8 = *(code **)(*plVar6 + 0xa0);
        uVar7 = FUN_002375c8(plVar2);
        (*pcVar8)(plVar6,uVar7,uVar9);
        FUN_00357a1c(param_1 + 0x5b0,&local_8);
      }
      else if ((uVar4 >> 1 & 1) != 0) {
        this = (QQuickItem *)FUN_002375c8(plVar2);
        QQuickItem::setParentItem(this,(QQuickItem *)0x0);
      }
    }
    (**(code **)(*param_2 + 8))(param_2);
    bVar3 = uVar4 != 1;
  }
  return bVar3;
}


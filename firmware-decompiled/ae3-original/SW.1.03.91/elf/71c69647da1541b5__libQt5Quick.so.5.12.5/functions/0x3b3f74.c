// 功能：功能未能确认；可见对 QQuickItemPrivate::_states、QQuickStateGroup::states 的调用。
// rea decompile_all
// name: QQuickDesignerSupport::statesForItem
// address: 0x3b3f74
// body: available
// range: 0x3b3f74-0x3b40bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupport::statesForItem(QQuickItem*) */

void __thiscall
QQuickDesignerSupport::statesForItem(QQuickDesignerSupport *this,QQuickItem *param_1)

{
  Data *pDVar1;
  char cVar2;
  QQuickItemPrivate *this_00;
  undefined8 uVar3;
  Data *pDVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *in_x8;
  Data *local_8;
  
  this_00 = *(QQuickItemPrivate **)(this + 8);
  *in_x8 = (long)&QListData::shared_null;
  QQuickItemPrivate::_states(this_00);
  QQuickStateGroup::states();
  if (*(int *)(*in_x8 + 4) < *(int *)(local_8 + 0xc) - *(int *)(local_8 + 8)) {
    cVar2 = FUN_00229bf8();
    if (cVar2 == '\0') {
      QListData::realloc((int)in_x8);
    }
    else {
      uVar3 = FUN_00229d14();
      pDVar4 = (Data *)QListData::detach((int)in_x8);
      uVar5 = FUN_00229d14();
      FUN_003b2a0c(uVar5,*in_x8 + 0x10 + (long)*(int *)(*in_x8 + 0xc) * 8,uVar3);
      cVar2 = FUN_00217750(pDVar4);
      if (cVar2 == '\0') {
        QListData::dispose(pDVar4);
      }
    }
  }
  pDVar4 = (Data *)FUN_00229d14(&local_8);
  pDVar1 = local_8 + (long)*(int *)(local_8 + 0xc) * 8 + 0x10;
  for (; pDVar1 != pDVar4; pDVar4 = pDVar4 + 8) {
    uVar3 = *(undefined8 *)pDVar4;
    cVar2 = FUN_00229bf8(*in_x8);
    if (cVar2 == '\0') {
      puVar6 = (undefined8 *)QListData::append();
    }
    else {
      puVar6 = (undefined8 *)FUN_0022aaac();
    }
    *puVar6 = uVar3;
  }
  cVar2 = FUN_00217750(local_8);
  if (cVar2 == '\0') {
    QListData::dispose(local_8);
  }
  return;
}


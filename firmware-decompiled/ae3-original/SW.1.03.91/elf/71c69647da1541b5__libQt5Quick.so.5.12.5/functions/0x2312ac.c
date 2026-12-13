// 功能：QQuickState：添加 EntriesToRevertList。
// rea decompile_all
// name: QQuickState::addEntriesToRevertList
// address: 0x2312ac
// body: available
// range: 0x2312ac-0x2313d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickState::addEntriesToRevertList(QList<QQuickStateAction> const&) */

void __thiscall QQuickState::addEntriesToRevertList(QQuickState *this,QList *param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 *local_58;
  undefined1 auStack_50 [8];
  long *local_48;
  undefined1 auStack_40 [64];
  
  lVar5 = *(long *)(this + 8);
  cVar1 = isStateActive(this);
  if (cVar1 != '\0') {
    local_58 = &QListData::shared_null;
    iVar2 = FUN_00229c8c(param_1);
    if (QListData::shared_null._4_4_ < iVar2) {
      cVar1 = FUN_00229bf8(&QListData::shared_null);
      if (cVar1 == '\0') {
        QListData::realloc((int)&local_58);
      }
      else {
        FUN_00232970(&local_58,iVar2);
      }
    }
    FUN_0022af24(auStack_50,param_1);
    local_48 = (long *)FUN_00229d14(auStack_50);
    while( true ) {
      plVar3 = (long *)FUN_00229d28(auStack_50);
      if (local_48 == plVar3) break;
      lVar4 = *local_48;
      local_48 = local_48 + 1;
      FUN_002322b8(auStack_40,lVar4,0);
      QQmlProperty::write((QVariant *)(lVar4 + 8));
      if (*(long *)(lVar4 + 0x38) != 0) {
        QQmlPropertyPrivate::setBinding(*(long *)(lVar4 + 0x38),0,2);
      }
      FUN_00232900(&local_58,auStack_40);
      FUN_00232220(auStack_40);
    }
    FUN_00232b44(lVar5 + 0xa8,&local_58);
    FUN_0022a5fc(auStack_50);
    FUN_0023240c(&local_58);
  }
  return;
}


// 功能：功能未能确认；可见对 QQmlAdaptorModel::rowCount、rootIndexChanged 的调用。
// rea decompile_all
// name: QQmlDelegateModel::_q_modelReset
// address: 0x352784
// body: available
// range: 0x352784-0x35293f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::_q_modelReset() */

void __thiscall QQmlDelegateModel::_q_modelReset(QQmlDelegateModel *this)

{
  QQmlAdaptorModel *this_00;
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long local_28;
  undefined8 *local_20;
  long *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar7 = *(long *)(this + 8);
  if (*(long *)(lVar7 + 0x1b0) != 0) {
    iVar2 = *(int *)(lVar7 + 0x228);
    local_18 = (long *)0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    QPersistentModelIndex::operator=
              ((QPersistentModelIndex *)(lVar7 + 0xb8),(QModelIndex *)&local_18);
    if ((*(byte *)(lVar7 + 0x234) & 1) != 0) {
      this_00 = (QQmlAdaptorModel *)(lVar7 + 0x88);
      plVar1 = (long *)(lVar7 + 0x208);
      uVar4 = QQmlAdaptorModel::rowCount(this_00);
      *(undefined4 *)(lVar7 + 0x228) = uVar4;
      FUN_0033c564(&local_28,plVar1);
      iVar5 = FUN_001c02bc(&local_28);
      for (iVar9 = 0; iVar9 < iVar5; iVar9 = iVar9 + 1) {
        puVar6 = (undefined8 *)FUN_001c02cc(&local_28,iVar9);
        plVar8 = (long *)*puVar6;
        local_18 = plVar8;
        if (((*plVar1 == local_28) || (cVar3 = FUN_0034917c(plVar1,&local_18), cVar3 != '\0')) &&
           ((int)plVar8[0xd] != -1)) {
          (**(code **)(*plVar8 + 0x60))(plVar8,0xffffffff,0xffffffff);
        }
      }
      local_20 = &QArrayData::shared_null;
      local_18 = &QArrayData::shared_null;
      if (iVar2 != 0) {
        FUN_001bce60(lVar7 + 0xe0,this_00,0,iVar2,&local_20);
      }
      if (*(int *)(lVar7 + 0x228) != 0) {
        FUN_001bc704(lVar7 + 0xe0,this_00,0,*(int *)(lVar7 + 0x228),&local_18);
      }
      FUN_003517dc(lVar7,&local_20,&local_18);
      *(byte *)(lVar7 + 0x234) = *(byte *)(lVar7 + 0x234) | 4;
      cVar3 = FUN_00354a48(this_00);
      if (cVar3 != '\0') {
        FUN_00354a5c(this_00);
      }
      FUN_0034d54c(lVar7);
      FUN_00354c44(&local_18);
      FUN_00354da4(&local_20);
      FUN_0033c4ec(&local_28);
    }
    rootIndexChanged(this);
  }
  return;
}


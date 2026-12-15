// 功能：功能未能确认；可见对 QQuickStateGroup::states、QQuickState::name 的调用。
// rea decompile_all
// name: FUN_002313d8
// address: 0x2313d8
// body: available
// range: 0x2313d8-0x231587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002313d8(undefined8 *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  Data *local_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  cVar1 = *(char *)(param_2 + 0xc0);
  *param_1 = &QListData::shared_null;
  if (cVar1 == '\0') {
    *(undefined1 *)(param_2 + 0xc0) = 1;
    if (*(int *)(*(long *)(param_2 + 0xb8) + 4) != 0) {
      if (*(long *)(param_2 + 200) == 0) {
        local_18 = (Data *)&QListData::shared_null;
      }
      else {
        QQuickStateGroup::states();
      }
      for (iVar6 = 0; iVar2 = FUN_00229c8c(&local_18), iVar6 < iVar2; iVar6 = iVar6 + 1) {
        FUN_00229cc4(&local_18,iVar6);
        QQuickState::name();
        cVar1 = operator==((QString *)&uStack_8,(QString *)(param_2 + 0xb8));
        FUN_0021a56c((QString *)&uStack_8);
        if (cVar1 != '\0') {
          puVar3 = (undefined8 *)FUN_00229cc4(&local_18,iVar6);
          QtQml::qmlExecuteDeferred((QObject *)*puVar3);
          plVar4 = (long *)FUN_00229cc4(&local_18,iVar6);
          FUN_002313d8(&local_10,*(undefined8 *)(*plVar4 + 8));
          uStack_8 = *param_1;
          *param_1 = local_10;
          local_10 = &QListData::shared_null;
          FUN_0022a5fc((QString *)&uStack_8);
          FUN_0022a5fc(&local_10);
        }
      }
      cVar1 = FUN_00217750(local_18);
      if (cVar1 == '\0') {
        QListData::dispose(local_18);
      }
    }
    plVar4 = (long *)FUN_00229d14(param_2 + 0x88);
    plVar5 = (long *)FUN_00229d28(param_2 + 0x88);
    for (; plVar4 != plVar5; plVar4 = plVar4 + 1) {
      (**(code **)(**(long **)(*plVar4 + 8) + 0x60))(&uStack_8);
      FUN_00232c00(param_1,&uStack_8);
      FUN_0022a5fc(&uStack_8);
    }
    *(undefined1 *)(param_2 + 0xc0) = 0;
  }
  return param_1;
}


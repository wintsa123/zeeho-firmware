// 功能：功能未能确认；可见对 QObject::QObject、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_0023d718
// address: 0x23d718
// body: available
// range: 0x23d718-0x23d7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023d718(QObject *param_1,long param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [12];
  undefined1 *local_20;
  undefined8 local_18;
  code *local_10;
  undefined8 uStack_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_00427a90;
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(long *)(param_1 + 0x10) = param_2;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  QUrl::QUrl((QUrl *)(param_1 + 0x28),(QUrl *)(param_2 + 0x10));
  param_1[0x30] = (QObject)0x0;
  QQuickImageProviderOptions::QQuickImageProviderOptions
            ((QQuickImageProviderOptions *)(param_1 + 0x38),
             (QQuickImageProviderOptions *)(param_2 + 0x30));
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (DAT_0044fed0 == -1) {
    local_10 = FUN_0023d38c;
    uStack_8 = 0;
    auVar2 = QMetaMethod::fromSignalImpl((QMetaObject *)&PTR_staticMetaObject_00427cd8,&local_10);
    local_20 = auVar2._0_8_;
    local_18 = CONCAT44(local_18._4_4_,auVar2._8_4_);
    DAT_0044fed0 = QMetaMethod::methodIndex();
    local_20 = &LAB_0023d3a0;
    local_18 = 0;
    QMetaMethod::fromSignalImpl((QMetaObject *)&PTR_staticMetaObject_00427cd8,&local_20);
    DAT_0044fed4 = QMetaMethod::methodIndex();
  }
  return;
}


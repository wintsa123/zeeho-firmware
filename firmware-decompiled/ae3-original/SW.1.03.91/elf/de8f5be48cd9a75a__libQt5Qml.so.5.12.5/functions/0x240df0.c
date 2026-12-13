// 功能：功能未能确认；可见对 ExecutionEngine::qmlContext、QObjectWrapper::wrap 的调用。
// rea decompile_all
// name: QV4::QQmlContextWrapper::lookupIdObject
// address: 0x240df0
// body: available
// range: 0x240df0-0x240ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::QQmlContextWrapper::lookupIdObject(QV4::Lookup*, QV4::ExecutionEngine*, QV4::Value*) */

undefined8
QV4::QQmlContextWrapper::lookupIdObject(Lookup *param_1,ExecutionEngine *param_2,Value *param_3)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  
  uVar7 = *(undefined8 *)(param_2 + 8);
  lVar3 = ExecutionEngine::qmlContext(param_2);
  plVar6 = *(long **)(param_2 + 8);
  *(long **)(param_2 + 8) = plVar6 + 1;
  *plVar6 = lVar3;
  lVar4 = FUN_002427e8();
  if ((lVar4 == 0) || (lVar3 = **(long **)(*(long *)(lVar3 + 0x10) + 0x20), lVar3 == 0)) {
    uVar5 = 0x2800000000000;
  }
  else {
    if (*(long *)(param_2 + 0x3f8) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x240ec4);
      (*pcVar2)();
    }
    iVar1 = *(int *)(param_1 + 0x18);
    lVar4 = *(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x3f8) + 8) + 8) + 0x78);
    if (lVar4 != 0) {
      FUN_0030dcac(lVar4,*(long *)(lVar3 + 0x98) + (long)iVar1 * 0x30 + 0x28);
    }
    uVar5 = QObjectWrapper::wrap
                      (param_2,*(QObject **)(*(long *)(lVar3 + 0x98) + (long)iVar1 * 0x30 + 8));
  }
  *(undefined8 *)(param_2 + 8) = uVar7;
  return uVar5;
}


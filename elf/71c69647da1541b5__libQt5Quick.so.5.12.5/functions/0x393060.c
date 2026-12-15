// 功能：功能未能确认；可见对 QObject::thread、QThread::currentThread 的调用。
// rea decompile_all
// name: FUN_00393060
// address: 0x393060
// body: available
// range: 0x393060-0x393153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3930dc to 0x3a7000 FUN_003a7000 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x393150 to 0x2046b0 <EXTERNAL>::QCoreApplication::postEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393060(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,QEvent param_6,QEvent param_7)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  QEvent *pQVar4;
  
  lVar2 = QObject::thread();
  lVar3 = QThread::currentThread();
  if (lVar2 == lVar3) {
    FUN_003a7000(*(undefined8 *)(param_1 + 0x158),param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  pQVar4 = operator_new(0x48);
  QEvent::QEvent(pQVar4,0x3ea);
  *(undefined ***)pQVar4 = &PTR_FUN_004235e0;
  *(undefined8 *)(pQVar4 + 0x14) = *param_2;
  *(undefined8 *)(pQVar4 + 0x1c) = *param_3;
  uVar1 = param_4[1];
  *(undefined8 *)(pQVar4 + 0x24) = *param_4;
  *(undefined8 *)(pQVar4 + 0x2c) = uVar1;
  uVar1 = param_5[1];
  *(undefined8 *)(pQVar4 + 0x34) = *param_5;
  *(undefined8 *)(pQVar4 + 0x3c) = uVar1;
  pQVar4[0x44] = param_6;
  pQVar4[0x45] = param_7;
  QCoreApplication::postEvent(*(QObject **)(param_1 + 0x158),pQVar4,0);
  return;
}


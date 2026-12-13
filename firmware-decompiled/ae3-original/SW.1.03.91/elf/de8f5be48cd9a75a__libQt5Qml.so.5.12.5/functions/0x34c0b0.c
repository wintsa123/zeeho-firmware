// 功能：功能未能确认；可见对 QQmlDelegateModelGroup::QQmlDelegateModelGroup、QQmlDelegateModelGroup::setDefaultInclude 的调用。
// rea decompile_all
// name: FUN_0034c0b0
// address: 0x34c0b0
// body: available
// range: 0x34c0b0-0x34c17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034c0b0(long param_1)

{
  QQmlDelegateModelGroup *pQVar1;
  QQmlDelegateModel *pQVar2;
  undefined *local_8;
  
  *(undefined4 *)(param_1 + 0x1a0) = 0x3ffffffa;
  pQVar2 = *(QQmlDelegateModel **)(param_1 + 8);
  local_8 = &DAT_003a2930;
  pQVar1 = operator_new(0x10);
  QQmlDelegateModelGroup::QQmlDelegateModelGroup
            (pQVar1,(QString *)&local_8,pQVar2,1,(QObject *)pQVar2);
  *(QQmlDelegateModelGroup **)(param_1 + 0x240) = pQVar1;
  FUN_001be5ec((QString *)&local_8);
  QQmlDelegateModelGroup::setDefaultInclude(*(QQmlDelegateModelGroup **)(param_1 + 0x240),true);
  local_8 = &DAT_003a2958;
  pQVar1 = operator_new(0x10);
  QQmlDelegateModelGroup::QQmlDelegateModelGroup
            (pQVar1,(QString *)&local_8,pQVar2,2,(QObject *)pQVar2);
  *(QQmlDelegateModelGroup **)(param_1 + 0x248) = pQVar1;
  FUN_001be5ec((QString *)&local_8);
  FUN_00354bf8(*(long *)(*(long *)(param_1 + 0x240) + 8) + 0x88,param_1 + 0x70);
  return;
}


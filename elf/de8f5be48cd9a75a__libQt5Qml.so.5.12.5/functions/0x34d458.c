// 功能：调用 QQmlDelegateModelGroup::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_0034d458
// address: 0x34d458
// body: available
// range: 0x34d458-0x34d54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034d458(long param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  QQmlDelegateModelGroup *this;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  this = *(QQmlDelegateModelGroup **)(param_1 + 8);
  cVar1 = FUN_00349f44();
  if (cVar1 != '\0') {
    cVar1 = FUN_00354894(param_1 + 0x90);
    if (cVar1 == '\0') {
      uStack_8 = *(undefined8 *)(param_2 + 8);
      local_10 = param_2;
      uVar2 = FUN_0034a2f0(param_2);
      local_18 = FUN_0034d3cc(uVar2,param_2,param_1 + 0x90);
      FUN_00214bc4(&local_30,&local_10,&local_18);
      uVar2 = FUN_0034a2f0(local_10);
      local_18 = FUN_0034d3cc(uVar2,param_2,param_1 + 0x98);
      FUN_00214bc4(&local_28,&local_10,&local_18);
      local_20 = *local_30;
      local_18 = *local_28;
      QQmlDelegateModelGroup::changed(this,(QQmlV4Handle *)&local_20,(QQmlV4Handle *)&local_18);
      *(undefined8 *)(local_10 + 8) = uStack_8;
    }
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    QQmlDelegateModelGroup::countChanged(this);
  }
  return;
}


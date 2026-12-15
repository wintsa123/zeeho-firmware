// 功能：功能未能确认；可见对 QV4::Value::toQString、QV4::ExecutionEngine::throwSyntaxError 的调用。
// rea decompile_all
// name: FUN_00231ff8
// address: 0x231ff8
// body: available
// range: 0x231ff8-0x2320d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00231ff8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  undefined8 uVar2;
  ExecutionEngine *this;
  ExecutionEngine *local_40;
  undefined1 auStack_38 [4];
  int local_34;
  undefined *local_30;
  ExecutionEngine *local_28;
  ExecutionEngine *pEStack_20;
  ExecutionEngine *local_18;
  ExecutionEngine *local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  local_40 = (ExecutionEngine *)&QArrayData::shared_null;
  if (0 < param_4) {
    QV4::Value::toQString();
    pEVar1 = local_40;
    local_40 = local_28;
    local_28 = pEVar1;
    FUN_001be5ec(&local_28);
  }
  pEStack_20 = local_40 + *(long *)(local_40 + 0x10);
  local_10 = pEStack_20 + (long)*(int *)(local_40 + 4) * 2;
  local_8 = 0;
  uStack_4 = 0;
  local_28 = this;
  local_18 = pEStack_20;
  uVar2 = FUN_00231f34(&local_28,auStack_38);
  if (local_34 != 0) {
    local_30 = &DAT_0038b640;
    uVar2 = QV4::ExecutionEngine::throwSyntaxError(this,(QString *)&local_30);
    FUN_001be5ec((QString *)&local_30);
  }
  FUN_001be5ec(&local_40);
  return uVar2;
}


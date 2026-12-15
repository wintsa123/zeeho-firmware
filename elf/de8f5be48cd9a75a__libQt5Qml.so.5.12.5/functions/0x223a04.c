// 功能：功能未能确认；可见对 QString::number、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00223a04
// address: 0x223a04
// body: available
// range: 0x223a04-0x223aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00223a04(undefined8 *param_1,uint param_2,undefined8 param_3,int param_4)

{
  byte bVar1;
  ExecutionEngine *this;
  undefined1 local_48 [8];
  QString aQStack_40 [8];
  undefined1 auStack_38 [8];
  undefined4 **local_30;
  undefined1 *local_28;
  undefined4 *local_20;
  undefined1 *puStack_18;
  undefined4 local_10 [2];
  char *local_8;
  
  bVar1 = (**(code **)(*(long *)(*(long *)*param_1 + 0x10) + 0x40))
                    (param_1,(ulong)param_2 | 0x3800000000000,param_3,param_1);
  if (((param_4 == 0 & (bVar1 ^ 1)) != 0) &&
     (this = *(ExecutionEngine **)(*(long *)*param_1 + 8), this[0x10] == (ExecutionEngine)0x0)) {
    local_10[0] = 0x25;
    local_8 = "Cannot assign to read-only property \"";
    QString::number(param_2,10);
    local_20 = local_10;
    local_48[0] = 0x22;
    local_30 = &local_20;
    local_28 = local_48;
    puStack_18 = auStack_38;
    FUN_00223824(aQStack_40,&local_30);
    FUN_001be5ec(auStack_38);
    QV4::ExecutionEngine::throwTypeError(this,aQStack_40);
    FUN_001be5ec(aQStack_40);
  }
  return bVar1;
}


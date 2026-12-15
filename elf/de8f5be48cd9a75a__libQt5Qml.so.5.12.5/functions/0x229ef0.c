// 功能：功能未能确认；可见对 QV4::ExecutionEngine::stackTrace、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_00229ef0
// address: 0x229ef0
// body: available
// range: 0x229ef0-0x22a047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00229ef0(long *param_1,long *param_2,QString *param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  void *pvVar1;
  undefined8 uVar2;
  long *plVar3;
  ExecutionEngine *this;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 local_8;
  
  this = *(ExecutionEngine **)(*param_1 + 8);
  *(undefined4 *)(param_1 + 5) = param_6;
  plVar3 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar3 + 1;
  *plVar3 = (long)param_1;
  FUN_0022944c(param_1,0,*(undefined8 *)(*(long *)(this + 0x408) + 0x228));
  FUN_00229484(param_1,1,0);
  pvVar1 = operator_new(8);
  QV4::ExecutionEngine::stackTrace((int)this);
  *(void **)(*plVar3 + 0x20) = pvVar1;
  local_18 = &QArrayData::shared_null;
  puStack_10 = &QArrayData::shared_null;
  local_8 = 0xffffffffffffffff;
  QString::operator=((QString *)&local_18,param_3);
  local_8 = CONCAT44(param_5,param_4);
  FUN_0022adf0(*(undefined8 *)(*plVar3 + 0x20),(QString *)&local_18);
  uVar2 = QV4::ExecutionEngine::newString
                    (this,(QString *)
                          (**(long **)(*plVar3 + 0x20) +
                          *(long *)(**(long **)(*plVar3 + 0x20) + 0x10)));
  FUN_0022944c(param_1,2,uVar2);
  FUN_00229484(param_1,3,
               (ulong)*(uint *)(**(long **)(*plVar3 + 0x20) +
                                *(long *)(**(long **)(*plVar3 + 0x20) + 0x10) + 0x10) |
               0x3800000000000);
  if (*param_2 != 0) {
    FUN_00229484(param_1,4);
  }
  FUN_001be5ec(&puStack_10);
  FUN_001be5ec((QString *)&local_18);
  *(long **)(this + 8) = plVar3;
  return;
}


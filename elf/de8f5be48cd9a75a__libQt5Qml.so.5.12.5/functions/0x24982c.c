// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0024982c
// address: 0x24982c
// body: available
// range: 0x24982c-0x249907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024982c(undefined8 *param_1,undefined8 param_2,Value *param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  ExecutionEngine *this;
  double dVar4;
  long local_10;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  FUN_00249784(&local_10,this);
  if (this[0x10] != (ExecutionEngine)0x0) {
    uVar2 = 0;
    goto LAB_002498e0;
  }
  if (param_4 < 1) {
    iVar3 = 0;
LAB_00249888:
    local_8 = &QArrayData::shared_null;
    if (iVar3 < *(int *)(local_10 + 4)) {
      uVar1 = FUN_001f59b4(&local_10);
      FUN_001d14ec((QString *)&local_8,uVar1);
    }
  }
  else {
    dVar4 = (double)QV4::Value::toInteger(param_3);
    iVar3 = (int)dVar4;
    local_8 = &QArrayData::shared_null;
    if (-1 < iVar3) goto LAB_00249888;
  }
  uVar2 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
LAB_002498e0:
  FUN_001be5ec(&local_10);
  return uVar2;
}


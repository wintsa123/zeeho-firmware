// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_0024acc4
// address: 0x24acc4
// body: available
// range: 0x24acc4-0x24ae27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0024acc4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ExecutionEngine *this;
  double dVar5;
  long local_20;
  undefined1 auStack_18 [8];
  undefined8 local_10 [2];
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  FUN_00249784(&local_20,this);
  if (this[0x10] != (ExecutionEngine)0x0) {
    uVar4 = 0;
    goto LAB_0024ad20;
  }
  if (param_4 == 0) {
    local_10[0] = 0;
  }
  else {
    lVar3 = FUN_00247434(param_3);
    if (lVar3 != 0) {
      uVar4 = QV4::ExecutionEngine::throwTypeError(this);
      goto LAB_0024ad20;
    }
    local_10[0] = *param_3;
  }
  QV4::Value::toQString();
  if (this[0x10] == (ExecutionEngine)0x0) {
    if (param_4 < 2) {
LAB_0024adf4:
      iVar2 = QString::indexOf(&local_20,auStack_18,0,1);
    }
    else {
      dVar5 = (double)QV4::Value::toInteger((Value *)(param_3 + 1));
      iVar2 = (int)dVar5;
      if (((ulong)param_3[1] >> 0x20 != 0x38000) && (6 < (ulong)param_3[1] >> 0x2f)) {
        dVar5 = (double)FUN_00212568((Value *)(param_3 + 1));
        cVar1 = qIsInf(dVar5);
        if (cVar1 != '\0') {
          iVar2 = *(int *)(local_20 + 4);
        }
      }
      if (iVar2 == 0) goto LAB_0024adf4;
      QString::midRef((int)&local_20,iVar2);
      iVar2 = QStringRef::indexOf(local_10,auStack_18,0,1);
    }
    uVar4 = (ulong)(iVar2 != -1) | 0x3000000000000;
  }
  else {
    uVar4 = 0;
  }
  FUN_001be5ec(auStack_18);
LAB_0024ad20:
  FUN_001be5ec(&local_20);
  return uVar4;
}


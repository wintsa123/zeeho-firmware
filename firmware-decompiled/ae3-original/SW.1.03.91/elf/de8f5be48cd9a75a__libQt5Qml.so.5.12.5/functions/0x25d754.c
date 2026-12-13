// 功能：功能未能确认；可见对 Object::virtualDefineOwnProperty、ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::TypedArray::virtualDefineOwnProperty
// address: 0x25d754
// body: available
// range: 0x25d754-0x25d88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::TypedArray::virtualDefineOwnProperty(QV4::Managed*, QV4::PropertyKey, QV4::Property const*,
   QV4::PropertyAttributes) */

bool QV4::TypedArray::virtualDefineOwnProperty
               (long *param_1,undefined8 param_2,long param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ExecutionEngine *this;
  undefined8 local_8;
  
  local_8 = param_2;
  uVar3 = FUN_00224734(&local_8);
  if ((uVar3 == 0xffffffff) && (cVar1 = FUN_0023d8b0(&local_8), cVar1 == '\0')) {
    uVar2 = Object::virtualDefineOwnProperty(param_1,local_8,param_3,param_4);
    return (bool)uVar2;
  }
  uVar4 = FUN_00262a80(param_1);
  if ((((uVar4 <= uVar3) ||
       ((uVar4 = param_4 & 0xff, (uVar4 >> 4 & 1) != 0 && ((param_4 & 1) != 0)))) ||
      (((param_4 >> 7 & 1) != 0 && ((uVar4 >> 3 & 1) != 0)))) ||
     ((((uVar4 >> 6 & 1) != 0 && ((uVar4 >> 2 & 1) == 0)) ||
      (((uVar4 >> 5 & 1) != 0 && ((param_4 & 3) == 0)))))) {
    return false;
  }
  if (*(int *)(param_3 + 4) == 0x20000) {
    return true;
  }
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uVar5 = FUN_0021c8b0(param_3);
  if (this[0x10] == (ExecutionEngine)0x0) {
    lVar7 = *param_1;
    lVar6 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18);
    if (lVar6 != 0) {
      (**(code **)(*(int **)(lVar7 + 0x20) + 6))
                (lVar6 + (ulong)(*(int *)(lVar7 + 0x2c) + uVar3 * **(int **)(lVar7 + 0x20)) +
                         *(long *)(lVar6 + 0x10),uVar5);
      return true;
    }
  }
  lVar6 = ExecutionEngine::throwTypeError(this);
  return lVar6 != 0;
}


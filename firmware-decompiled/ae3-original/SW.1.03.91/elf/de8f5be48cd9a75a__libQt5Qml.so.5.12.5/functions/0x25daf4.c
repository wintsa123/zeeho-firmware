// 功能：功能未能确认；可见对 Object::virtualPut、ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::TypedArray::virtualPut
// address: 0x25daf4
// body: available
// range: 0x25daf4-0x25dc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::TypedArray::virtualPut(QV4::Managed*, QV4::PropertyKey, QV4::Value const&, QV4::Value*) */

bool QV4::TypedArray::virtualPut
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  ExecutionEngine *this;
  long *plVar9;
  long lVar10;
  undefined8 local_8;
  
  local_8 = param_2;
  uVar6 = FUN_00224734(&local_8);
  if ((uVar6 == 0xffffffff) && (cVar4 = FUN_0023d8b0(&local_8), cVar4 == '\0')) {
    uVar5 = Object::virtualPut(param_1,local_8,param_3,param_4);
    return (bool)uVar5;
  }
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  if (this[0x10] != (ExecutionEngine)0x0) {
    return false;
  }
  plVar9 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar9 + 1;
  lVar10 = *param_1;
  *plVar9 = lVar10;
  if (*(long *)(*(long *)(lVar10 + 0x18) + 0x18) != 0) {
    uVar7 = FUN_00262a80(plVar9);
    if (uVar7 <= uVar6) {
      bVar3 = false;
      goto LAB_0025dc18;
    }
    iVar1 = *(int *)(lVar10 + 0x2c);
    iVar2 = **(int **)(lVar10 + 0x20);
    uVar8 = FUN_0021c8b0(param_3);
    if (this[0x10] == (ExecutionEngine)0x0) {
      lVar10 = *(long *)(*(long *)(*plVar9 + 0x18) + 0x18);
      if (lVar10 != 0) {
        (**(code **)(*(long *)(*plVar9 + 0x20) + 0x18))
                  (lVar10 + (ulong)(iVar1 + iVar2 * uVar6) + *(long *)(lVar10 + 0x10),uVar8);
        bVar3 = true;
        goto LAB_0025dc18;
      }
    }
  }
  lVar10 = ExecutionEngine::throwTypeError(this);
  bVar3 = lVar10 != 0;
LAB_0025dc18:
  *(long **)(this + 8) = plVar9;
  return bVar3;
}


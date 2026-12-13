// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newBooleanObject、QV4::Object::setProtoFromNewTarget 的调用。
// rea decompile_all
// name: FUN_002248f4
// address: 0x2248f4
// body: available
// range: 0x2248f4-0x22499b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002248f4(undefined8 *param_1,undefined8 param_2,int param_3,Value *param_4)

{
  undefined1 uVar1;
  long *plVar2;
  Object *this;
  ExecutionEngine *this_00;
  
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  if (param_3 == 0) {
    uVar1 = false;
  }
  else {
    uVar1 = FUN_0022350c(param_2);
  }
  plVar2 = (long *)QV4::ExecutionEngine::newBooleanObject(this_00,(bool)uVar1);
  if (param_4 != (Value *)0x0) {
    this = *(Object **)(this_00 + 8);
    *(Object **)(this_00 + 8) = this + 8;
    if (plVar2 != (long *)0x0) {
      if ((ulong)plVar2 >> 0x31 == 0) {
        if (*(char *)(*(long *)(*plVar2 + 0x10) + 0xe) == '\0') {
          plVar2 = (long *)0x0;
        }
      }
      else {
        plVar2 = (long *)0x0;
      }
    }
    *(long **)this = plVar2;
    QV4::Object::setProtoFromNewTarget(this,param_4);
    plVar2 = *(long **)this;
    *(Object **)(this_00 + 8) = this;
  }
  return plVar2;
}


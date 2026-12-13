// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::String::createPropertyKeyImpl 的调用。
// rea decompile_all
// name: FUN_00269fe0
// address: 0x269fe0
// body: available
// range: 0x269fe0-0x26a10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00269fe0(long param_1,Module *param_2,ulong *param_3,undefined1 *param_4)

{
  undefined8 uVar1;
  ulong *puVar2;
  String *this;
  ExecutionEngine *this_00;
  undefined8 uVar3;
  undefined1 local_8 [8];
  
  if (*(int *)(param_1 + 0x20) <
      *(int *)(*(long *)(param_1 + 0x18) + 0xc) - *(int *)(*(long *)(param_1 + 0x18) + 8)) {
    if (param_4 != (undefined1 *)0x0) {
      FUN_001d5fb8(local_8,0);
      *param_4 = local_8[0];
    }
    this_00 = *(ExecutionEngine **)(**(long **)param_2 + 8);
    uVar3 = *(undefined8 *)(this_00 + 8);
    uVar1 = QV4::ExecutionEngine::newString
                      (this_00,(QString *)
                               (*(long *)(param_1 + 0x18) + 0x10 +
                               ((long)*(int *)(*(long *)(param_1 + 0x18) + 8) +
                               (long)*(int *)(param_1 + 0x20)) * 8));
    this = *(String **)(this_00 + 8);
    *(String **)(this_00 + 8) = this + 8;
    *(undefined8 *)this = uVar1;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    if (*(long *)(*(long *)this + 0x10) == 0) {
      QV4::String::createPropertyKeyImpl(this);
    }
    puVar2 = (ulong *)QV4::Module::resolveExport(param_2,*(undefined8 *)(*(long *)this + 0x10));
    if (param_3 != (ulong *)0x0) {
      if (*puVar2 >> 0x20 == 0x20000) {
        QV4::ExecutionEngine::throwReferenceError(this_00,(Value *)this);
      }
      else {
        *param_3 = *puVar2;
      }
    }
    if (*(long *)(*(long *)this + 0x10) == 0) {
      QV4::String::createPropertyKeyImpl(this);
    }
    uVar1 = *(undefined8 *)(*(long *)this + 0x10);
    *(undefined8 *)(this_00 + 8) = uVar3;
  }
  else {
    uVar1 = FUN_00237f24();
  }
  return uVar1;
}


// 功能：功能未能确认；可见对 resolveExport、ExecutionEngine::throwReferenceError 的调用。
// rea decompile_all
// name: QV4::Module::virtualGetOwnProperty
// address: 0x269e60
// body: available
// range: 0x269e60-0x269f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Module::virtualGetOwnProperty(QV4::Managed const*, QV4::PropertyKey, QV4::Property*) */

ulong QV4::Module::virtualGetOwnProperty(Module *param_1,undefined8 param_2,ulong *param_3)

{
  char cVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  Value *pVVar5;
  ExecutionEngine *this;
  undefined8 uVar6;
  undefined8 local_18 [2];
  byte local_8 [8];
  
  local_18[0] = param_2;
  cVar1 = FUN_0023d878(local_18);
  if (cVar1 == '\0') {
    puVar3 = (ulong *)resolveExport(param_1,local_18[0]);
    if (puVar3 == (ulong *)0x0) {
      if (param_3 != (ulong *)0x0) {
        *param_3 = 0;
      }
      FUN_001d5fb8(local_8,0xff);
      uVar2 = (ulong)local_8[0];
    }
    else {
      if (param_3 != (ulong *)0x0) {
        uVar2 = *puVar3;
        if (uVar2 >> 0x20 == 0x20000) {
          uVar2 = 0;
        }
        *param_3 = uVar2;
      }
      if (*(int *)((long)puVar3 + 4) == 0x20000) {
        this = *(ExecutionEngine **)(**(long **)param_1 + 8);
        uVar6 = *(undefined8 *)(this + 8);
        uVar4 = FUN_0023d7c4(local_18,this);
        pVVar5 = *(Value **)(this + 8);
        *(Value **)(this + 8) = pVVar5 + 8;
        *(undefined8 *)pVVar5 = uVar4;
        ExecutionEngine::throwReferenceError(this,pVVar5);
        *(undefined8 *)(this + 8) = uVar6;
      }
      uVar2 = 0xfffffff6;
    }
  }
  else {
    uVar2 = Object::virtualGetOwnProperty(param_1,local_18[0],param_3);
  }
  return uVar2;
}


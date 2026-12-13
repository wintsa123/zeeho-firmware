// 功能：功能未能确认；可见对 QString::append、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_00249aa8
// address: 0x249aa8
// body: available
// range: 0x249aa8-0x249b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00249aa8(undefined8 *param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 uVar1;
  ExecutionEngine *this;
  undefined8 *puVar2;
  long lVar3;
  QString aQStack_10 [8];
  undefined1 auStack_8 [8];
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  FUN_00249784(aQStack_10,this);
  if (this[0x10] == (ExecutionEngine)0x0) {
    puVar2 = *(undefined8 **)(this + 8);
    lVar3 = 0;
    *(undefined8 **)(this + 8) = puVar2 + 1;
    *puVar2 = 0;
    while ((int)lVar3 < param_4) {
      uVar1 = FUN_0021e0e8(param_3 + lVar3 * 8,this);
      *puVar2 = uVar1;
      lVar3 = lVar3 + 1;
      if (this[0x10] != (ExecutionEngine)0x0) {
        uVar1 = 0;
        goto LAB_00249b58;
      }
      FUN_001d6254(auStack_8);
      QString::append(aQStack_10);
      FUN_001be5ec(auStack_8);
    }
    uVar1 = QV4::ExecutionEngine::newString(this,aQStack_10);
LAB_00249b58:
    *(undefined8 **)(this + 8) = puVar2;
  }
  else {
    uVar1 = 0;
  }
  FUN_001be5ec(aQStack_10);
  return uVar1;
}


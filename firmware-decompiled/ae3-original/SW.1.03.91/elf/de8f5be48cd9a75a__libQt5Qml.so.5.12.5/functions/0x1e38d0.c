// 功能：功能未能确认；可见对 JSUnitGenerator::registerConstant、loadInAccumulator 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::Reference::doStoreOnStack
// address: 0x1e38d0
// body: available
// range: 0x1e38d0-0x1e3a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::Reference::doStoreOnStack(int) const */

void QV4::Compiler::Codegen::Reference::doStoreOnStack(int param_1)

{
  Reference RVar1;
  Reference *this;
  ulong uVar2;
  long lVar3;
  undefined8 in_x1;
  ulong *puVar4;
  undefined4 local_80;
  undefined4 local_7c;
  ulong local_40 [5];
  undefined1 auStack_18 [24];
  
  this = (Reference *)(ulong)(uint)param_1;
  if (*(int *)this == 4) {
    RVar1 = this[0x38];
    if (((int)in_x1 == -1) && (((byte)RVar1 & 0x60) != 0x60)) {
      if (((byte)RVar1 & 8) == 0) {
        FUN_001ebff8();
        return;
      }
    }
    else if (((byte)RVar1 & 8) == 0) {
      puVar4 = local_40;
      FUN_001ebf78(puVar4,*(undefined8 *)(this + 0x30),in_x1,0);
      local_80 = FUN_001ebff0(this);
      local_7c = FUN_001ebff0(puVar4);
      FUN_001ec56c(*(undefined8 *)(*(long *)(this + 0x30) + 0x68),&local_80);
      goto LAB_001e39e4;
    }
  }
  puVar4 = (ulong *)&local_80;
  FUN_001ebf78(puVar4,*(undefined8 *)(this + 0x30),in_x1,0);
  if (*(int *)this == 10) {
    uVar2 = JSUnitGenerator::registerConstant
                      (*(JSUnitGenerator **)(*(long *)(this + 0x30) + 0x60),*(ulonglong *)(this + 8)
                      );
    lVar3 = FUN_001ebff0(puVar4);
    local_40[0] = uVar2 & 0xffffffff | lVar3 << 0x20;
    FUN_001d1be4(*(undefined8 *)(*(long *)(this + 0x30) + 0x68),0x14,local_40,0xffffffff);
  }
  else {
    loadInAccumulator(this);
    storeConsumeAccumulator();
    FUN_001be5ec(auStack_18);
  }
LAB_001e39e4:
  FUN_001ebea8();
  FUN_001be5ec(puVar4 + 5);
  return;
}


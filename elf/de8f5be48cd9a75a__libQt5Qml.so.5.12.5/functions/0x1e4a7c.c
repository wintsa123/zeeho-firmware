// 功能：功能未能确认；可见对 Reference::storeOnStack 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::RValue::storeOnStack
// address: 0x1e4a7c
// body: available
// range: 0x1e4a7c-0x1e4b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::RValue::storeOnStack() const */

void QV4::Compiler::Codegen::RValue::storeOnStack(void)

{
  undefined4 uVar1;
  undefined8 *in_x0;
  undefined1 *puVar2;
  undefined8 *in_x8;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  if (*(int *)(in_x0 + 1) == 2) {
    uVar3 = in_x0[1];
    *in_x8 = *in_x0;
    in_x8[1] = uVar3;
    in_x8[2] = in_x0[2];
    return;
  }
  uVar3 = *in_x0;
  if (*(int *)(in_x0 + 1) == 3) {
    uVar4 = in_x0[2];
    FUN_001ebe54(auStack_40,uVar3,10);
    local_8 = local_8 | 2;
    local_38 = uVar4;
    Reference::storeOnStack();
    FUN_001be5ec(auStack_18);
    uVar1 = FUN_001ebff0(auStack_80);
    *in_x8 = uVar3;
    *(undefined4 *)(in_x8 + 1) = 2;
    *(undefined4 *)(in_x8 + 2) = uVar1;
    puVar2 = auStack_58;
  }
  else {
    FUN_001ebe54(auStack_40,uVar3,1);
    Reference::storeOnStack();
    uVar1 = FUN_001ebff0(auStack_80);
    *(undefined4 *)(in_x8 + 2) = uVar1;
    *in_x8 = uVar3;
    *(undefined4 *)(in_x8 + 1) = 2;
    FUN_001be5ec(auStack_58);
    puVar2 = auStack_18;
  }
  FUN_001be5ec(puVar2);
  return;
}


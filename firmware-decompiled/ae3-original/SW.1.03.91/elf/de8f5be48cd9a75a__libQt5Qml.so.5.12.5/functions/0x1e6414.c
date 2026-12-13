// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::storeOnStack、QV4::Compiler::Codegen::Reference::asLValue 的调用。
// rea decompile_all
// name: FUN_001e6414
// address: 0x1e6414
// body: available
// range: 0x1e6414-0x1e654f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e6414(Codegen *param_1,undefined4 *param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [12];
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [24];
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined1 auStack_18 [24];
  
  switch(*param_2) {
  case 3:
    uVar1 = FUN_001d17a0(*(undefined8 *)(param_1 + 0x68));
    uVar2 = FUN_001d17a0(*(undefined8 *)(param_1 + 0x68));
    goto LAB_001e64a8;
  default:
    QV4::Compiler::Codegen::Reference::storeOnStack();
    break;
  case 6:
    goto switchD_001e6460_caseD_6;
  case 7:
  case 8:
    QV4::Compiler::Codegen::Reference::asLValue();
  }
  FUN_001ec0d4(param_2,&local_40);
  FUN_001be5ec(auStack_18);
switchD_001e6460_caseD_6:
  uVar1 = 0xffffffff;
  uVar2 = 0xffffffff;
LAB_001e64a8:
  QV4::Compiler::Codegen::createTemplateObject(param_1,*(TemplateLiteral **)(param_3 + 0x18));
  FUN_001ebe54(auStack_80,param_1,1);
  QV4::Compiler::Codegen::Reference::storeOnStack();
  FUN_001be5ec(auStack_18);
  FUN_001be5ec(auStack_58);
  auVar3 = QV4::Compiler::Codegen::pushTemplateArgs(param_1,*(TemplateLiteral **)(param_3 + 0x18));
  local_38 = auVar3._8_4_;
  if (param_1[0x91] == (Codegen)0x0) {
    iStack_3c = auVar3._4_4_ + -1;
    local_40 = auVar3._0_4_ + 1;
    QV4::Compiler::Codegen::handleCall
              (param_1,param_2,CONCAT44(iStack_3c,local_40),local_38,uVar2,uVar1);
  }
  return;
}


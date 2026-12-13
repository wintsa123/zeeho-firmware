// 功能：功能未能确认；可见对 Reference::storeOnStack 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::pushTemplateArgs
// address: 0x1e6304
// body: available
// range: 0x1e6304-0x1e6413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::pushTemplateArgs(QQmlJS::AST::TemplateLiteral*) */

undefined1  [16] __thiscall
QV4::Compiler::Codegen::pushTemplateArgs(Codegen *this,TemplateLiteral *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  TemplateLiteral *pTVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 *local_48;
  int local_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined1 auStack_18 [24];
  
  iVar4 = 0;
  for (pTVar3 = param_1; pTVar3 != (TemplateLiteral *)0x0;
      pTVar3 = *(TemplateLiteral **)(pTVar3 + 0x38)) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 == 0) {
    local_40 = 0;
    uStack_3c = 0;
  }
  else {
    iVar4 = 0;
    uVar2 = FUN_001d17c0(*(undefined8 *)(this + 0x68));
    while( true ) {
      if ((param_1 == (TemplateLiteral *)0x0) || (*(long *)(param_1 + 0x30) == 0))
      goto LAB_001e640c;
      lVar5 = *(long *)(this + 0x68);
      local_48 = &QArrayData::shared_null;
      uVar1 = *(undefined4 *)(lVar5 + 0x1c);
      FUN_001ee2b8(&local_40,this,*(long *)(param_1 + 0x30),&local_48);
      FUN_001be5ec(&local_48);
      if (this[0x91] != (Codegen)0x0) break;
      Reference::storeOnStack((int)&local_40);
      iVar4 = iVar4 + 1;
      FUN_001be5ec(auStack_18);
      param_1 = *(TemplateLiteral **)(param_1 + 0x38);
      *(undefined4 *)(lVar5 + 0x1c) = uVar1;
    }
    FUN_001be5ec(auStack_18);
    *(undefined4 *)(lVar5 + 0x1c) = uVar1;
LAB_001e640c:
    local_40 = iVar4;
    uStack_3c = uVar2;
  }
  local_38 = local_38 & 0xffffff00;
  auVar6._4_4_ = uStack_3c;
  auVar6._0_4_ = local_40;
  auVar6._8_4_ = local_38;
  auVar6._12_4_ = 0;
  return auVar6;
}


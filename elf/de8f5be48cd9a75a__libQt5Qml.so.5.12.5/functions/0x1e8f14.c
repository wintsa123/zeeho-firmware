// 功能：功能未能确认；可见对 Reference::loadInAccumulator、referenceForPropertyName 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::destructurePropertyList
// address: 0x1e8f14
// body: available
// range: 0x1e8f14-0x1e8fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::destructurePropertyList(QV4::Compiler::Codegen::Reference const&,
   QQmlJS::AST::PatternPropertyList*, bool) */

void QV4::Compiler::Codegen::destructurePropertyList
               (Reference *param_1,PatternPropertyList *param_2,bool param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool in_w3;
  PatternElement *pPVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  Reference local_40 [40];
  undefined1 auStack_18 [24];
  
  uVar4 = (ulong)param_3;
  lVar5 = *(long *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(lVar5 + 0x1c);
  Reference::loadInAccumulator((Reference *)param_2);
  local_40[0] = (Reference)0x0;
  FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),0xfe,local_40,0xffffffff);
  do {
    if (uVar4 == 0) {
LAB_001e8fe0:
      *(undefined4 *)(lVar5 + 0x1c) = uVar1;
      return;
    }
    pPVar3 = *(PatternElement **)(uVar4 + 0x10);
    lVar6 = *(long *)(param_1 + 0x68);
    uVar2 = *(undefined4 *)(lVar6 + 0x1c);
    referenceForPropertyName(param_1,(PropertyName *)param_2);
    if ((param_1[0x91] != (Reference)0x0) ||
       (initializeAndDestructureBindingElement((Codegen *)param_1,pPVar3,local_40,in_w3),
       param_1[0x91] != (Reference)0x0)) {
      FUN_001be5ec(auStack_18);
      *(undefined4 *)(lVar6 + 0x1c) = uVar2;
      goto LAB_001e8fe0;
    }
    FUN_001be5ec(auStack_18);
    uVar4 = *(ulong *)(uVar4 + 0x18);
    *(undefined4 *)(lVar6 + 0x1c) = uVar2;
  } while( true );
}


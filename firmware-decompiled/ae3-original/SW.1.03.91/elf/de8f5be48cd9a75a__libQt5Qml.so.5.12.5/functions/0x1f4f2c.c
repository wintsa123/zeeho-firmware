// 功能：IRBuilder：追加 Binding。
// rea decompile_all
// name: QmlIR::IRBuilder::appendBinding
// address: 0x1f4f2c
// body: available
// range: 0x1f4f2c-0x1f5033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::appendBinding(QQmlJS::AST::UiQualifiedId*, QQmlJS::AST::Statement*,
   QQmlJS::AST::Node*) */

void __thiscall
QmlIR::IRBuilder::appendBinding
          (IRBuilder *this,UiQualifiedId *param_1,Statement *param_2,Node *param_3)

{
  UiQualifiedId *pUVar1;
  char cVar2;
  uint uVar3;
  Object *pOVar4;
  UiQualifiedId *local_38 [2];
  Object *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = *(undefined8 *)(param_1 + 0x28);
  uStack_18 = *(undefined8 *)(param_1 + 0x30);
  local_28 = (Object *)0x0;
  local_38[0] = param_1;
  cVar2 = resolveQualifiedId(this,local_38,&local_28,false);
  pUVar1 = local_38[0];
  if (cVar2 != '\0') {
    if (*(Object **)(this + 0x40) == local_28) {
      FUN_001d5efc((QString *)&local_10,"id");
      cVar2 = operator==(local_10,uStack_8,pUVar1 + 0x18);
      if (cVar2 != '\0') {
        setId(this,(SourceLocation *)(local_38[0] + 0x28),param_2);
        return;
      }
    }
    pUVar1 = local_38[0];
    pOVar4 = *(Object **)(this + 0x40);
    *(Object **)(this + 0x40) = local_28;
    local_28 = pOVar4;
    QStringRef::toString();
    uVar3 = QV4::Compiler::StringTableGenerator::registerString
                      (*(StringTableGenerator **)(this + 0x60),(QString *)&local_10);
    appendBinding(this,(SourceLocation *)&local_20,(SourceLocation *)(pUVar1 + 0x28),uVar3,param_2,
                  param_3);
    FUN_001be5ec((QString *)&local_10);
    *(Object **)(this + 0x40) = local_28;
  }
  return;
}


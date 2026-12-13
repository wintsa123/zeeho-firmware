// 功能：功能未能确认；可见对 QCoreApplication::translate、recordError 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::visit
// address: 0x1f2cec
// body: available
// range: 0x1f2cec-0x1f2dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::visit(QQmlJS::AST::UiPragma*) */

undefined8 __thiscall QmlIR::IRBuilder::visit(IRBuilder *this,UiPragma *param_1)

{
  char cVar1;
  Pragma *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_18 = QQmlJS::MemoryPool::New<QmlIR::Pragma>(*(MemoryPool **)(this + 0x50));
  if ((*(undefined8 **)(param_1 + 0x10) != (undefined8 *)0x0) &&
     ((undefined8 *)**(undefined8 **)(param_1 + 0x10) != &QArrayData::shared_null)) {
    FUN_001d5efc((QString *)&local_10,"Singleton");
    cVar1 = operator==(local_10,uStack_8,param_1 + 0x10);
    if (cVar1 != '\0') {
      *(undefined4 *)local_18 = 1;
      FUN_001f5e84(local_18 + 4,*(undefined4 *)(param_1 + 0x28));
      FUN_001f5e9c(local_18 + 4,*(undefined4 *)(param_1 + 0x2c));
      FUN_001f6bd4(this + 0x28,&local_18);
      return 0;
    }
  }
  QCoreApplication::translate("QQmlParser","Pragma requires a valid qualifier",(char *)0x0,-1);
  recordError(this,(SourceLocation *)(param_1 + 0x20),(QString *)&local_10);
  FUN_001be5ec((QString *)&local_10);
  return 0;
}


// 功能：功能未能确认；可见对 moduleRequests、QUrl::QUrl 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::evaluateModuleRequests
// address: 0x1d523c
// body: available
// range: 0x1d523c-0x1d5313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::evaluateModuleRequests() */

void __thiscall QV4::CompiledData::CompilationUnit::evaluateModuleRequests(CompilationUnit *this)

{
  QUrl *pQVar1;
  undefined1 auStack_28 [8];
  long local_20;
  long lStack_18;
  CompilationUnit *local_10;
  CompilationUnit aCStack_8 [8];
  
  moduleRequests();
  FUN_001d70b4(&local_20,auStack_28);
  FUN_001d70e8(&lStack_18,auStack_28);
  do {
    if (lStack_18 == local_20) {
LAB_001d52f8:
      FUN_001b9f7c(auStack_28);
      return;
    }
    pQVar1 = *(QUrl **)(this + 0x48);
    QUrl::QUrl((QUrl *)aCStack_8,local_20,0);
    ExecutionEngine::loadModule(pQVar1,aCStack_8);
    QUrl::~QUrl((QUrl *)aCStack_8);
    if ((*(char *)(*(long *)(this + 0x48) + 0x10) != '\0') ||
       (evaluate(local_10), *(char *)(*(long *)(this + 0x48) + 0x10) != '\0')) {
      FUN_001d757c(&local_10);
      goto LAB_001d52f8;
    }
    FUN_001d757c(&local_10);
    local_20 = local_20 + 8;
  } while( true );
}


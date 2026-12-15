// 功能：ExecutionEngine：加载 Module。
// rea decompile_all
// name: QV4::ExecutionEngine::loadModule
// address: 0x2a3ed0
// body: available
// range: 0x2a3ed0-0x2a401b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::loadModule(QUrl const&, QV4::CompiledData::CompilationUnit const*) */

void QV4::ExecutionEngine::loadModule(QUrl *param_1,CompilationUnit *param_2)

{
  QUrl *pQVar1;
  long *plVar2;
  long in_x2;
  long *in_x8;
  long lVar3;
  long local_18;
  ulong local_10;
  long local_8;
  
  QQmlTypeLoader::normalize((QQmlTypeLoader *)param_2,(QUrl *)param_2);
  if (in_x2 != 0) {
    FUN_002a423c((QUrl *)&local_10);
    QUrl::resolved((QUrl *)&local_10);
    lVar3 = local_18;
    local_18 = local_8;
    local_8 = lVar3;
    QUrl::~QUrl((QUrl *)&local_8);
    QUrl::~QUrl((QUrl *)&local_10);
  }
  pQVar1 = param_1 + 0x480;
  FUN_002a403c((QUrl *)&local_10,param_1 + 0x478);
  FUN_002a710c(pQVar1);
  plVar2 = (long *)FUN_002a721c(pQVar1,(QUrl *)&local_18,0);
  lVar3 = *plVar2;
  FUN_002a710c(pQVar1);
  if (*(long *)(param_1 + 0x480) == lVar3) {
    FUN_002a4078((QUrl *)&local_10);
    compileModule(param_1);
    if (local_8 != 0) {
      if ((local_10 != 0) && ((local_10 & 1) == 0)) {
        QMutex::lock();
        local_10 = local_10 | 1;
      }
      FUN_002a7280(pQVar1,(QUrl *)&local_18,&local_8);
    }
    *in_x8 = local_8;
  }
  else {
    FUN_002a4308();
  }
  FUN_002a4078((QUrl *)&local_10);
  QUrl::~QUrl((QUrl *)&local_18);
  return;
}


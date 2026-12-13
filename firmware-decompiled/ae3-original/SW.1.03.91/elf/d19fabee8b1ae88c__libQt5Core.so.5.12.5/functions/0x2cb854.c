// 功能：构造 QCoreApplicationPrivate 对象。
// rea decompile_all
// name: QCoreApplicationPrivate::QCoreApplicationPrivate
// address: 0x2cb854
// body: available
// range: 0x2cb854-0x2cb9a7 inclusive
// range: 0x2cb9e4-0x2cb9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2cb95c to 0x188610 QMessageLogger::fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplicationPrivate::QCoreApplicationPrivate(int&, char**, unsigned int) */

void __thiscall
QCoreApplicationPrivate::QCoreApplicationPrivate
          (QCoreApplicationPrivate *this,int *param_1,char **param_2,uint param_3)

{
  __uid_t _Var1;
  __uid_t _Var2;
  long lVar3;
  long lVar4;
  char local_20 [24];
  char *local_8;
  
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50c05);
  *(undefined4 *)(this + 0x70) = 0;
  *(int **)(this + 0x78) = param_1;
  *(char ***)(this + 0x80) = param_2;
  *(undefined ***)this = &PTR__QCoreApplicationPrivate_004fb5f0;
  *(undefined4 **)(this + 0x88) = &QListData::shared_null;
                    /* try { // try from 002cb8b0 to 002cb8b3 has its CatchHandler @ 002cb9dc */
  QReadWriteLock::QReadWriteLock((QReadWriteLock *)(this + 0x90),0);
  app_compile_version = param_3 & 0xffffff;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 **)(this + 0xa0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb0) = &QArrayData::shared_null;
  this[0xa8] = (QCoreApplicationPrivate)0x0;
  this[0xa9] = (QCoreApplicationPrivate)0x0;
  this[0xaa] = (QCoreApplicationPrivate)0x0;
  if ((**(int **)(this + 0x78) == 0) || (*(long *)(this + 0x80) == 0)) {
    **(int **)(this + 0x78) = 0;
    *(undefined ***)(this + 0x80) = &PTR_DAT_004f39d0;
  }
  is_app_closing = 0;
  if (setuidAllowed == '\0') {
    _Var1 = geteuid();
    _Var2 = getuid();
    if (_Var1 != _Var2) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
                    /* WARNING: Subroutine does not return */
      QMessageLogger::fatal
                (local_20,
                 "FATAL: The application binary appears to be running setuid, this is a security hole."
                );
    }
  }
                    /* try { // try from 002cb960 to 002cb9a3 has its CatchHandler @ 002cb9a8 */
  lVar3 = QThread::currentThread();
  lVar4 = FUN_002cd608(&theMainThread);
  if (lVar3 != lVar4) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"WARNING: QApplication was not created in the main() thread.");
  }
  return;
}


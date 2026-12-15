// 功能：功能未能确认；可见对 QQmlDataBlob::startLoading、QMutex::unlock 的调用。
// rea decompile_all
// name: QQmlTypeLoader::doLoad<StaticLoader>
// address: 0x2f14f0
// body: available
// range: 0x2f14f0-0x2f160b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f1550 to 0x1b1690 <EXTERNAL>::QMutex::lock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f15cc to 0x2ee314 FUN_002ee314 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void QQmlTypeLoader::doLoad<StaticLoader>(StaticLoader const&, QQmlDataBlob*,
   QQmlTypeLoader::Mode) */

void __thiscall
QQmlTypeLoader::doLoad<StaticLoader>
          (QQmlTypeLoader *this,undefined8 *param_1,QQmlDataBlob *param_2,int param_4)

{
  char cVar1;
  
  QQmlDataBlob::startLoading(param_2);
  cVar1 = FUN_003257d0(*(undefined8 *)(this + 8));
  if (cVar1 == '\0') {
    if (param_4 != 1) {
      QMutex::unlock();
      FUN_002e5988(*(undefined8 *)(this + 8),param_2,*param_1);
      QMutex::lock();
      if (param_4 == 0) {
        cVar1 = QQmlDataBlob::isCompleteOrError(param_2);
        if (cVar1 == '\0') {
          FUN_002ee314(param_2 + 0x18,1);
          return;
        }
      }
      else {
        while (cVar1 = QQmlDataBlob::isCompleteOrError(param_2), cVar1 == '\0') {
          QMutex::unlock();
          FUN_00325890(*(undefined8 *)(this + 8));
          QMutex::lock();
        }
      }
      return;
    }
    FUN_002ee314(param_2 + 0x18,1);
    QMutex::unlock();
    FUN_002e59f8(*(undefined8 *)(this + 8),param_2,*param_1);
  }
  else {
    QMutex::unlock();
    loadWithStaticDataThread((QQmlDataBlob *)this,(QByteArray *)param_2);
  }
  QMutex::lock();
  return;
}


// 功能：QObjectWrapper：设置 Property。
// rea decompile_all
// name: QV4::QObjectWrapper::setProperty
// address: 0x257238
// body: available
// range: 0x257238-0x2572f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2572dc to 0x1b5d60 QV4::QObjectWrapper::setProperty (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::setProperty(QV4::ExecutionEngine*, QObject*, int, QV4::Value const&) */

void QV4::QObjectWrapper::setProperty
               (ExecutionEngine *param_1,QObject *param_2,int param_3,Value *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QQmlPropertyCache *this;
  QQmlPropertyData *pQVar4;
  
  cVar2 = FUN_00242774(param_2);
  if ((cVar2 != '\0') || (lVar3 = FUN_001c05e8(param_2,0), lVar3 == 0)) {
    return;
  }
  this = *(QQmlPropertyCache **)(lVar3 + 0x78);
  while (-1 < param_3) {
    lVar3 = *(long *)(this + 0x28);
    iVar1 = *(int *)(this + 0x18);
    if (iVar1 + *(int *)(lVar3 + 4) <= param_3) break;
    if (iVar1 <= param_3) {
      pQVar4 = (QQmlPropertyData *)
               QQmlPropertyCache::ensureResolved
                         (this,(QQmlPropertyData *)
                               (lVar3 + *(long *)(lVar3 + 0x10) + (long)(param_3 - iVar1) * 0x20));
      goto LAB_002572c0;
    }
    this = *(QQmlPropertyCache **)(this + 0x10);
  }
  pQVar4 = (QQmlPropertyData *)0x0;
LAB_002572c0:
  setProperty(param_1,param_2,pQVar4,param_4);
  return;
}


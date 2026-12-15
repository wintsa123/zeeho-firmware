// 功能：功能未能确认；可见对 QQmlObjectCreator::QQmlObjectCreator、QQmlEnginePrivate::incubate 的调用。
// rea decompile_all
// name: QQmlComponentPrivate::incubateObject
// address: 0x2d0080
// body: available
// range: 0x2d0080-0x2d0127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d0124 to 0x1ae160 QQmlEnginePrivate::incubate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponentPrivate::incubateObject(QQmlIncubator*, QQmlComponent*, QQmlEngine*,
   QQmlContextData*, QQmlContextData*) */

void __thiscall
QQmlComponentPrivate::incubateObject
          (QQmlComponentPrivate *this,QQmlIncubator *param_1,QQmlComponent *param_2,
          QQmlEngine *param_3,QQmlContextData *param_4,QQmlContextData *param_5)

{
  QQmlObjectCreator *this_00;
  long lVar1;
  long lVar2;
  QQmlEnginePrivate *this_01;
  QQmlContextData *pQVar3;
  
  lVar2 = *(long *)(param_2 + 8);
  lVar1 = *(long *)(param_1 + 8);
  this_01 = *(QQmlEnginePrivate **)(param_3 + 8);
  FUN_002d178c(lVar1 + 0x80,(QQmlRefPointer *)(lVar2 + 0x98));
  pQVar3 = *(QQmlContextData **)(lVar2 + 0xc0);
  *(QQmlEnginePrivate **)(lVar1 + 0x78) = this_01;
  this_00 = operator_new(0x118);
  QQmlObjectCreator::QQmlObjectCreator
            (this_00,param_4,(QQmlRefPointer *)(lVar2 + 0x98),pQVar3,(QQmlIncubatorPrivate *)0x0);
  FUN_002d1990(lVar1 + 0x88,this_00);
  *(undefined4 *)(lVar1 + 0x90) = *(undefined4 *)(lVar2 + 0x90);
  QQmlEnginePrivate::incubate(this_01,param_1,param_5);
  return;
}


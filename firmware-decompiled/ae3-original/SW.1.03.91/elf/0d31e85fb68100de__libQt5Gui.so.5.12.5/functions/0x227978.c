// 功能：功能未能确认；可见对 find、QKeyEvent::modifiers 的调用。
// rea decompile_all
// name: QShortcutMap::nextState
// address: 0x227978
// body: available
// range: 0x227978-0x227adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShortcutMap::nextState(QKeyEvent*) */

int __thiscall QShortcutMap::nextState(QShortcutMap *this,QKeyEvent *param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  QArrayData *local_48;
  QKeyEvent aQStack_40 [64];
  
  lVar6 = *(long *)this;
  if (*(int *)(param_1 + 0x28) + 0xfeffffe0U < 4) {
    return *(int *)(lVar6 + 0x18);
  }
  FUN_00227f00(lVar6 + 0x38,0);
  iVar3 = find(this,param_1,0);
  if ((iVar3 == 0) &&
     ((uVar5 = QKeyEvent::modifiers(param_1), (uVar5 & 0x20000000) == 0 ||
      (iVar3 = find(this,param_1,0x20000000), iVar3 == 0)))) {
    uVar5 = QKeyEvent::modifiers(param_1);
    if (((uVar5 & 0x2000000) != 0) && (*(int *)(param_1 + 0x28) == 0x1000002)) {
      uVar1 = *(undefined2 *)(param_1 + 0x10);
      uVar4 = QKeyEvent::modifiers(param_1);
      local_48 = *(QArrayData **)(param_1 + 0x20);
      FUN_001f36c8();
      QKeyEvent::QKeyEvent(aQStack_40,uVar1,0x1000001,uVar4,&local_48,0,1);
      cVar2 = FUN_001f3758(local_48);
      if (cVar2 == '\0') {
        QArrayData::deallocate(local_48,2,8);
      }
      iVar3 = find(this,aQStack_40,0);
      QKeyEvent::~QKeyEvent(aQStack_40);
      if (iVar3 != 0) goto LAB_00227a4c;
    }
    iVar3 = 0;
    clearSequence(this,(QVector *)(lVar6 + 0x20));
  }
LAB_00227a4c:
  *(int *)(lVar6 + 0x18) = iVar3;
  return iVar3;
}


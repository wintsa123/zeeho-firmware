// 功能：析构 QInputMethodEvent 对象。
// rea decompile_all
// name: QInputMethodEvent::~QInputMethodEvent
// address: 0x21a0f0
// body: available
// range: 0x21a0f0-0x21a18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21a188 to 0x1e3dc0 <EXTERNAL>::QEvent::~QEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QInputMethodEvent::~QInputMethodEvent() */

void __thiscall QInputMethodEvent::~QInputMethodEvent(QInputMethodEvent *this)

{
  int iVar1;
  char cVar2;
  Data *pDVar3;
  Data *pDVar4;
  void *pvVar5;
  
  *(undefined ***)this = &PTR__QInputMethodEvent_00486e90;
  FUN_001f37ac(this + 0x28);
  cVar2 = FUN_001f3758(*(undefined8 *)(this + 0x20));
  if (cVar2 == '\0') {
    pDVar4 = *(Data **)(this + 0x20);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + (long)*(int *)(pDVar4 + 0xc) * 8 + 0x10;
    while (pDVar4 + (long)iVar1 * 8 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -8;
      pvVar5 = *(void **)pDVar3;
      if (pvVar5 != (void *)0x0) {
        ::QVariant::~QVariant((QVariant *)((long)pvVar5 + 0x10));
        operator_delete(pvVar5);
      }
    }
    QListData::dispose(pDVar4);
  }
  FUN_001f37ac(this + 0x18);
  QEvent::~QEvent((QEvent *)this);
  return;
}


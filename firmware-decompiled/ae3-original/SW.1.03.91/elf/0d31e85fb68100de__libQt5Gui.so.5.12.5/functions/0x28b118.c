// 功能：析构 QTextEngine 对象。
// rea decompile_all
// name: QTextEngine::~QTextEngine
// address: 0x28b118
// body: available
// range: 0x28b118-0x28b1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28b1c4 to 0x1e4920 <EXTERNAL>::QArrayData::deallocate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::~QTextEngine() */

void __thiscall QTextEngine::~QTextEngine(QTextEngine *this)

{
  char cVar1;
  LayoutData *this_00;
  void *pvVar2;
  
  if ((((byte)this[0x90] >> 2 & 1) == 0) &&
     (this_00 = *(LayoutData **)(this + 0x98), this_00 != (LayoutData *)0x0)) {
    LayoutData::~LayoutData(this_00);
    operator_delete(this_00);
  }
  pvVar2 = *(void **)(this + 0xb8);
  if (pvVar2 != (void *)0x0) {
    FUN_00290cd0(pvVar2);
    operator_delete(pvVar2);
  }
  resetFontEngineCache(this);
  FUN_002907e4(this + 0xb0);
  FUN_002907e4(this + 0xa8);
  FUN_002907e4(this + 0xa0);
  QTextOption::~QTextOption((QTextOption *)(this + 0x58));
  QRawFont::~QRawFont((QRawFont *)(this + 0x40));
  QFont::~QFont((QFont *)(this + 0x30));
  FUN_001f37ac(this + 0x28);
  cVar1 = FUN_001f3758(*(undefined8 *)this);
  if (cVar1 == '\0') {
    QArrayData::deallocate(*(QArrayData **)this,0x2c,8);
    return;
  }
  return;
}


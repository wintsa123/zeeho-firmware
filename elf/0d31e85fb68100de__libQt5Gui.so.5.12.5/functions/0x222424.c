// 功能：构造 QPalette 对象。
// rea decompile_all
// name: QPalette::QPalette
// address: 0x222424
// body: available
// range: 0x222424-0x22266f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPalette::QPalette(QColor const&, QColor const&) */

void __thiscall QPalette::QPalette(QPalette *this,QColor *param_1,QColor *param_2)

{
  QBrush *pQVar1;
  int iVar2;
  int iStack_6c;
  int iStack_68;
  int local_64;
  QBrush aQStack_60 [8];
  QBrush aQStack_58 [8];
  QBrush aQStack_50 [8];
  QBrush aQStack_48 [8];
  QBrush aQStack_40 [8];
  QBrush aQStack_38 [8];
  QBrush aQStack_30 [8];
  QBrush aQStack_28 [8];
  QBrush aQStack_20 [8];
  QBrush aQStack_18 [8];
  undefined1 auStack_10 [16];
  
  init(this);
  QColor::getHsv(param_2,&iStack_6c,&iStack_68,&local_64,(int *)0x0);
  QBrush::QBrush(aQStack_60,param_2,1);
  QBrush::QBrush(aQStack_58,3,1);
  QBrush::QBrush(aQStack_50,2,1);
  pQVar1 = aQStack_58;
  if (local_64 < 0x81) {
    pQVar1 = aQStack_50;
  }
  QBrush::QBrush(aQStack_48,pQVar1);
  pQVar1 = aQStack_50;
  if (local_64 < 0x81) {
    pQVar1 = aQStack_58;
  }
  QBrush::QBrush(aQStack_40,pQVar1);
  QBrush::QBrush(aQStack_38,4,1);
  QBrush::QBrush(aQStack_30,param_1,1);
  iVar2 = (int)param_1;
  QColor::dark(iVar2);
  QBrush::QBrush(aQStack_28,auStack_10,1);
  QColor::dark(iVar2);
  QBrush::QBrush(aQStack_20,auStack_10,1);
  QColor::light(iVar2);
  QBrush::QBrush(aQStack_18,auStack_10,1);
  setColorGroup(this,2,aQStack_40,aQStack_30,aQStack_18,aQStack_28,aQStack_20,aQStack_40,aQStack_58,
                aQStack_48,aQStack_60);
  setColorGroup(this,0,aQStack_40,aQStack_30,aQStack_18,aQStack_28,aQStack_20,aQStack_40,aQStack_58,
                aQStack_48,aQStack_60);
  setColorGroup(this,1,aQStack_38,aQStack_30,aQStack_18,aQStack_28,aQStack_20,aQStack_38,aQStack_58,
                aQStack_48,aQStack_60);
  QBrush::~QBrush(aQStack_18);
  QBrush::~QBrush(aQStack_20);
  QBrush::~QBrush(aQStack_28);
  QBrush::~QBrush(aQStack_30);
  QBrush::~QBrush(aQStack_38);
  QBrush::~QBrush(aQStack_40);
  QBrush::~QBrush(aQStack_48);
  QBrush::~QBrush(aQStack_50);
  QBrush::~QBrush(aQStack_58);
  QBrush::~QBrush(aQStack_60);
  return;
}


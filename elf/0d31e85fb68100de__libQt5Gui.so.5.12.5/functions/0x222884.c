// 功能：功能未能确认；可见对 QColor::setRgb、QColor::light 的调用。
// rea decompile_all
// name: qt_fusionPalette
// address: 0x222884
// body: available
// range: 0x222884-0x222cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_fusionPalette() */

void qt_fusionPalette(void)

{
  int iVar1;
  QPalette *in_x8;
  QBrush aQStack_f8 [8];
  undefined4 local_f0;
  undefined8 local_ec;
  undefined2 local_e4;
  QColor aQStack_e0 [16];
  QColor aQStack_d0 [16];
  undefined1 auStack_c0 [16];
  QColor aQStack_b0 [16];
  undefined4 local_a0;
  undefined8 local_9c;
  undefined2 local_94;
  QColor aQStack_90 [16];
  undefined1 auStack_80 [16];
  QColor aQStack_70 [16];
  QColor aQStack_60 [16];
  QColor aQStack_50 [16];
  undefined4 local_40;
  undefined8 local_3c;
  undefined2 local_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  QColor aQStack_10 [16];
  
  QColor::setRgb((QColor *)&local_f0,0xef,0xef,0xef,0xff);
  iVar1 = (int)(QColor *)&local_f0;
  QColor::light(iVar1);
  QColor::dark(iVar1);
  QColor::light((int)aQStack_d0);
  QColor::QColor(aQStack_b0,3);
  local_a0 = local_f0;
  local_9c = local_ec;
  local_94 = local_e4;
  QColor::dark(iVar1);
  QColor::setRgb(aQStack_10,0xd1,0xd1,0xd1,0xff);
  QColor::dark((int)aQStack_10);
  QColor::QColor(aQStack_70,2);
  QColor::QColor(aQStack_60,3);
  QColor::setRgb(aQStack_50,0xbe,0xbe,0xbe,0xff);
  local_40 = local_f0;
  local_3c = local_ec;
  local_34 = local_e4;
  QColor::dark((int)aQStack_90);
  QColor::light((int)auStack_30);
  QColor::QColor(aQStack_10,2);
  QPalette::QPalette(in_x8,aQStack_10,(QColor *)&local_f0,aQStack_e0,aQStack_90,aQStack_d0,
                     aQStack_70,aQStack_b0);
  QBrush::QBrush((QBrush *)aQStack_10,auStack_c0,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,&local_40,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,auStack_30,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,aQStack_60,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,aQStack_50,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,aQStack_50,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,aQStack_50,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,&local_a0,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,auStack_80,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QBrush::QBrush((QBrush *)aQStack_10,auStack_20,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_10);
  QColor::setRgb(aQStack_10,0x30,0x8c,0xc6,0xff);
  QBrush::QBrush(aQStack_f8,aQStack_10,1);
  QPalette::setBrush();
  QBrush::~QBrush(aQStack_f8);
  QColor::setRgb(aQStack_10,0x30,0x8c,0xc6,0xff);
  QBrush::QBrush(aQStack_f8,aQStack_10,1);
  QPalette::setBrush();
  QBrush::~QBrush(aQStack_f8);
  QColor::setRgb(aQStack_10,0x91,0x91,0x91,0xff);
  QBrush::QBrush(aQStack_f8,aQStack_10,1);
  QPalette::setBrush();
  QBrush::~QBrush(aQStack_f8);
  return;
}


// 功能：QPalette：设置 ColorGroup。
// rea decompile_all
// name: QPalette::setColorGroup
// address: 0x221ca8
// body: available
// range: 0x221ca8-0x221f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPalette::setColorGroup(QPalette::ColorGroup, QBrush const&, QBrush const&, QBrush const&, QBrush
   const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&) */

void __thiscall
QPalette::setColorGroup
          (QPalette *this,undefined4 param_2,undefined8 param_3,long *param_4,long *param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,long *param_10
          ,undefined8 param_11)

{
  long lVar1;
  QBrush aQStack_70 [8];
  QBrush aQStack_68 [8];
  QBrush aQStack_60 [8];
  QBrush aQStack_58 [8];
  QBrush aQStack_50 [8];
  QBrush aQStack_48 [8];
  QBrush aQStack_40 [8];
  QBrush aQStack_38 [8];
  undefined4 local_30;
  undefined8 local_2c;
  undefined2 local_24;
  undefined4 local_20;
  undefined8 local_1c;
  undefined2 local_14;
  QColor aQStack_10 [16];
  
  lVar1 = *param_10;
  local_30 = *(undefined4 *)(lVar1 + 8);
  local_2c = *(undefined8 *)(lVar1 + 0xc);
  local_24 = *(undefined2 *)(lVar1 + 0x14);
  lVar1 = *param_4;
  local_20 = *(undefined4 *)(lVar1 + 8);
  local_1c = *(undefined8 *)(lVar1 + 0xc);
  local_14 = *(undefined2 *)(lVar1 + 0x14);
  FUN_002211c8(aQStack_10,(QBrush *)&local_30,(QColor *)&local_20);
  QBrush::QBrush(aQStack_70,aQStack_10,1);
  lVar1 = *param_4;
  local_30 = *(undefined4 *)(lVar1 + 8);
  local_2c = *(undefined8 *)(lVar1 + 0xc);
  local_24 = *(undefined2 *)(lVar1 + 0x14);
  lVar1 = *param_5;
  local_20 = *(undefined4 *)(lVar1 + 8);
  local_1c = *(undefined8 *)(lVar1 + 0xc);
  local_14 = *(undefined2 *)(lVar1 + 0x14);
  FUN_002211c8(aQStack_10,(QBrush *)&local_30,(QColor *)&local_20);
  QBrush::QBrush(aQStack_68,aQStack_10,1);
  QColor::setRgb((QColor *)&local_20,0xff,0xff,0xdc,0xff);
  QColor::setRgb(aQStack_10,0,0,0,0xff);
  QBrush::QBrush(aQStack_60,2,1);
  QBrush::QBrush(aQStack_58,0xf,1);
  QBrush::QBrush(aQStack_50,3,1);
  QBrush::QBrush(aQStack_48,9,1);
  QBrush::QBrush(aQStack_40,0xb,1);
  QBrush::QBrush(aQStack_38,(QColor *)&local_20,1);
  QBrush::QBrush((QBrush *)&local_30,aQStack_10,1);
  setColorGroup(this,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                aQStack_70,param_11,aQStack_68,param_8,aQStack_60,aQStack_58,aQStack_50,aQStack_48,
                aQStack_40,aQStack_38,(QBrush *)&local_30);
  QBrush::~QBrush((QBrush *)&local_30);
  QBrush::~QBrush(aQStack_38);
  QBrush::~QBrush(aQStack_40);
  QBrush::~QBrush(aQStack_48);
  QBrush::~QBrush(aQStack_50);
  QBrush::~QBrush(aQStack_58);
  QBrush::~QBrush(aQStack_60);
  *(uint *)(this + 8) = *(uint *)(this + 8) & 0xf | (*(uint *)(this + 8) >> 4 & 0xfff0fff) << 4;
  QBrush::~QBrush(aQStack_68);
  QBrush::~QBrush(aQStack_70);
  return;
}


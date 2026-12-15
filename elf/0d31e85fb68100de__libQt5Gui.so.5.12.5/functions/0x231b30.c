// 功能：构造 QOpenGLContext 对象。
// rea decompile_all
// name: QOpenGLContext::QOpenGLContext
// address: 0x231b30
// body: available
// range: 0x231b30-0x231c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContext::QOpenGLContext(QObject*) */

void __thiscall QOpenGLContext::QOpenGLContext(QOpenGLContext *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  QScreen *pQVar1;
  QSurfaceFormat aQStack_8 [8];
  
  this_00 = operator_new(0x118);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined8 **)(this_00 + 0x70) = &QHashData::shared_null;
  *(undefined ***)this_00 = &PTR_FUN_00487948;
  FUN_003b2b1c(this_00 + 0x78);
  *(undefined8 **)(this_00 + 0x80) = &QHashData::shared_null;
  *(undefined8 *)(this_00 + 0x88) = 0;
  *(undefined8 *)(this_00 + 0x90) = 0;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)(this_00 + 0x98));
  *(undefined4 *)(this_00 + 0xe0) = 0xffffffff;
  *(undefined8 **)(this_00 + 0xd0) = &QHashData::shared_null;
  *(undefined8 *)(this_00 + 0xd8) = 0;
  *(undefined8 *)(this_00 + 0xa0) = 0;
  *(undefined8 *)(this_00 + 0xa8) = 0;
  *(undefined8 *)(this_00 + 0xb0) = 0;
  *(undefined8 *)(this_00 + 0xb8) = 0;
  *(undefined8 *)(this_00 + 0xc0) = 0;
  *(undefined8 *)(this_00 + 200) = 0;
  this_00[0xe4] = (QObjectPrivate)0x0;
  this_00[0xe5] = (QObjectPrivate)0x0;
  this_00[0xe6] = (QObjectPrivate)0x0;
  *(undefined8 *)(this_00 + 0xe8) = 0;
  this_00[0xf0] = (QObjectPrivate)0x0;
  *(undefined8 *)(this_00 + 0xf8) = 0;
  *(undefined8 *)(this_00 + 0x100) = 0;
  *(undefined4 *)(this_00 + 0x108) = 0x80000000;
  *(undefined4 *)(this_00 + 0x110) = 0;
  QSurfaceFormat::defaultFormat((QSurfaceFormat *)0x80000000);
  QSurfaceFormat::operator=((QSurfaceFormat *)(this_00 + 0x98),aQStack_8);
  QSurfaceFormat::~QSurfaceFormat(aQStack_8);
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_00487a08;
  pQVar1 = (QScreen *)QGuiApplication::primaryScreen();
  setScreen(this,pQVar1);
  return;
}


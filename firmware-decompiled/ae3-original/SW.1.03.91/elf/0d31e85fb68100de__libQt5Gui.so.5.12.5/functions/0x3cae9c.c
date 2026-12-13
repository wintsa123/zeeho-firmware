// 功能：构造 QVulkanWindow 对象。
// rea decompile_all
// name: QVulkanWindow::QVulkanWindow
// address: 0x3cae9c
// body: available
// range: 0x3cae9c-0x3cb0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3cb0bc to 0x1e92c0 QWindow::setSurfaceType (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVulkanWindow::QVulkanWindow(QWindow*) */

void __thiscall QVulkanWindow::QVulkanWindow(QVulkanWindow *this,QWindow *param_1)

{
  QObjectPrivate *this_00;
  
  this_00 = operator_new(0x488);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x74) = 1;
  *(undefined ***)this_00 = &PTR_FUN_004866a0;
  *(undefined8 *)(this_00 + 0x78) = 0;
  *(undefined8 *)(this_00 + 0x80) = 0;
  this_00[0x88] = (QObjectPrivate)0x0;
  this_00[0x89] = (QObjectPrivate)0x0;
  this_00[0x8a] = (QObjectPrivate)0x0;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)(this_00 + 0x90));
  *(undefined8 **)(this_00 + 0x98) = &QArrayData::shared_null;
  *(undefined8 **)(this_00 + 0xa0) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this_00 + 0xa8));
  *(undefined8 *)(this_00 + 0xb0) = 0;
  *(undefined8 *)(this_00 + 0xb8) = 0xffffffffffffffff;
  *(undefined4 *)(this_00 + 0xc0) = 0;
  *(undefined4 *)(this_00 + 0xc4) = 0;
  this_00[200] = (QObjectPrivate)0x1;
  this_00[0xc9] = (QObjectPrivate)0x0;
  *(undefined4 *)(this_00 + 0xcc) = 1;
  this_00[0xd0] = (QObjectPrivate)0x1;
  this_00[0xd1] = (QObjectPrivate)0x1;
  *(undefined4 *)(this_00 + 0xd4) = 0;
  *(undefined8 *)(this_00 + 0xd8) = 0x3ff0000000000000;
  QRegion::QRegion((QRegion *)(this_00 + 0xe0));
  *(undefined8 *)(this_00 + 0xe8) = 0;
  *(undefined8 *)(this_00 + 0xf0) = 0xffffff00ffffff;
  *(undefined8 *)(this_00 + 0xf8) = 0xffffffffffffffff;
  *(undefined8 *)(this_00 + 0x100) = 0xffffffffffffffff;
  *(undefined4 *)(this_00 + 0x108) = 0;
  this_00[0x10c] = (QObjectPrivate)0x0;
  this_00[0x10d] = (QObjectPrivate)0x0;
  *(undefined8 *)(this_00 + 0x110) = 0;
  *(undefined8 *)(this_00 + 0x118) = 0;
  *(undefined8 *)(this_00 + 0x120) = 0;
  *(undefined8 *)(this_00 + 0x128) = 0;
  QCursor::QCursor((QCursor *)(this_00 + 0x130),0);
  *(undefined8 *)(this_00 + 0x140) = 0x8000000000000000;
  *(undefined8 *)(this_00 + 0x148) = 0x8000000000000000;
  this_00[0x138] = (QObjectPrivate)0x0;
  this_00[0x20] = (QObjectPrivate)((byte)this_00[0x20] | 0x40);
  *(undefined ***)this_00 = &PTR_FUN_0048b598;
  this_00[0x139] = (QObjectPrivate)0x0;
  *(undefined8 **)(this_00 + 0x198) = &QListData::shared_null;
  *(undefined8 *)(this_00 + 0x150) = 0;
  *(undefined4 *)(this_00 + 0x158) = 0;
  *(undefined8 **)(this_00 + 0x1a0) = &QHashData::shared_null;
  *(undefined4 *)(this_00 + 0x200) = 0x81;
  *(undefined4 *)(this_00 + 0x240) = 2;
  *(undefined8 *)(this_00 + 0x160) = 0;
  *(undefined8 *)(this_00 + 0x168) = 0;
  *(undefined8 *)(this_00 + 0x170) = 0;
  *(undefined4 *)(this_00 + 0x178) = 0;
  *(undefined8 **)(this_00 + 0x180) = &QArrayData::shared_null;
  *(undefined8 **)(this_00 + 0x188) = &QArrayData::shared_null;
  *(undefined4 *)(this_00 + 400) = 0;
  *(undefined8 **)(this_00 + 0x1a8) = &QArrayData::shared_null;
  *(undefined4 *)(this_00 + 0x1b0) = 1;
  *(undefined8 *)(this_00 + 0x1b8) = 0;
  *(undefined8 *)(this_00 + 0x1e0) = 0;
  *(undefined8 *)(this_00 + 0x1e8) = 0;
  *(undefined8 *)(this_00 + 0x208) = 0;
  *(undefined8 *)(this_00 + 0x230) = 0;
  *(undefined8 *)(this_00 + 0x244) = 0x200000002;
  *(undefined8 *)(this_00 + 0x24c) = 0xffffffffffffffff;
  *(undefined8 *)(this_00 + 600) = 0;
  this_00[0x260] = (QObjectPrivate)0x0;
  memset(this_00 + 0x268,0,0xd8);
  *(undefined8 *)(this_00 + 0x340) = 0;
  memset(this_00 + 0x350,0,0x90);
  this_00[0x408] = (QObjectPrivate)0x0;
  this_00[0x409] = (QObjectPrivate)0x0;
  *(undefined8 *)(this_00 + 1000) = 0;
  *(undefined8 *)(this_00 + 0x3f0) = 0;
  *(undefined8 *)(this_00 + 0x3f8) = 0;
  *(undefined8 *)(this_00 + 0x400) = 0;
  QImage::QImage((QImage *)(this_00 + 0x410));
  *(undefined8 *)(this_00 + 0x430) = 0;
  *(undefined8 *)(this_00 + 0x438) = 0;
  *(undefined8 *)(this_00 + 0x440) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x448) = 0;
  *(undefined8 *)(this_00 + 0x450) = 0x3f80000000000000;
  *(undefined8 *)(this_00 + 0x458) = 0;
  *(undefined8 *)(this_00 + 0x460) = 0;
  *(undefined8 *)(this_00 + 0x468) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x470) = 0;
  *(undefined8 *)(this_00 + 0x478) = 0x3f80000000000000;
  *(undefined4 *)(this_00 + 0x480) = 0;
  QWindow::QWindow((QWindow *)this,(QWindowPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_0048ea28;
  *(undefined ***)(this + 0x10) = &PTR__QVulkanWindow_0048eb58;
  QWindow::setSurfaceType((QWindow *)this,4);
  return;
}


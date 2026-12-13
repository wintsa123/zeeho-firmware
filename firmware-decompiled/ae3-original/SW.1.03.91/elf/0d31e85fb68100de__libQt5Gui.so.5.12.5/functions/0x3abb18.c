// 功能：构造 QOpenGL2PaintEngineEx 对象。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::QOpenGL2PaintEngineEx
// address: 0x3abb18
// body: available
// range: 0x3abb18-0x3abc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::QOpenGL2PaintEngineEx() */

void __thiscall QOpenGL2PaintEngineEx::QOpenGL2PaintEngineEx(QOpenGL2PaintEngineEx *this)

{
  QPaintEngineExPrivate *this_00;
  
  this_00 = operator_new(0x518);
  QPaintEngineExPrivate::QPaintEngineExPrivate(this_00);
  *(undefined ***)this_00 = &PTR_FUN_00483cd0;
  QOpenGLExtensions::QOpenGLExtensions((QOpenGLExtensions *)(this_00 + 0x200));
  *(QOpenGL2PaintEngineEx **)(this_00 + 0x208) = this;
  *(undefined8 *)(this_00 + 0x210) = 0;
  *(undefined8 *)(this_00 + 0x220) = 0;
  *(undefined8 *)(this_00 + 0x228) = 0;
  this_00[0x242] = (QPaintEngineExPrivate)0x1;
  QRegion::QRegion((QRegion *)(this_00 + 0x248));
  *(undefined8 *)(this_00 + 0x250) = 0;
  *(undefined8 *)(this_00 + 600) = 0xffffffffffffffff;
  QBrush::QBrush((QBrush *)(this_00 + 0x268));
  QBrush::QBrush((QBrush *)(this_00 + 0x270));
  QImage::QImage((QImage *)(this_00 + 0x278));
  FUN_003b0d70(this_00 + 0x298);
  FUN_003b0d70(this_00 + 0x2d0);
  *(undefined8 **)(this_00 + 0x308) = &QArrayData::shared_null;
  *(undefined4 *)(this_00 + 0x310) = 0;
  *(undefined8 *)(this_00 + 0x318) = 0;
  *(undefined8 *)(this_00 + 800) = 0;
  this_00[0x368] = (QPaintEngineExPrivate)0x0;
  this_00[0x369] = (QPaintEngineExPrivate)0x0;
  *(undefined8 *)(this_00 + 0x390) = 0xffffffff3f800000;
  QOpenGLVertexArrayObject::QOpenGLVertexArrayObject
            ((QOpenGLVertexArrayObject *)(this_00 + 0x3a0),(QObject *)0x0);
  QOpenGLBuffer::QOpenGLBuffer((QOpenGLBuffer *)(this_00 + 0x3b0),0x8892);
  QOpenGLBuffer::QOpenGLBuffer((QOpenGLBuffer *)(this_00 + 0x3b8),0x8892);
  QOpenGLBuffer::QOpenGLBuffer((QOpenGLBuffer *)(this_00 + 0x3c0),0x8892);
  QOpenGLBuffer::QOpenGLBuffer((QOpenGLBuffer *)(this_00 + 0x3c8),0x8893);
  *(undefined8 *)(this_00 + 0x3d8) = 0;
  *(undefined8 *)(this_00 + 0x3e0) = 0;
  *(undefined8 *)(this_00 + 1000) = 0;
  *(undefined8 *)(this_00 + 0x3f0) = 0;
  *(undefined8 *)(this_00 + 0x420) = 0x3ff0000000000000;
  *(undefined8 *)(this_00 + 0x428) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x430) = 0x40;
  *(undefined4 *)(this_00 + 0x3f8) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x400) = 0x4000000000000000;
  *(undefined4 *)(this_00 + 0x408) = 0;
  *(undefined8 *)(this_00 + 0x410) = 0;
  *(undefined8 *)(this_00 + 0x418) = 0;
  *(undefined4 *)(this_00 + 0x434) = 0x10;
  QDashedStrokeProcessor::QDashedStrokeProcessor((QDashedStrokeProcessor *)(this_00 + 0x438));
  *(undefined8 **)(this_00 + 0x4f0) = &QArrayData::shared_null;
  *(undefined8 **)(this_00 + 0x4f8) = &QArrayData::shared_null;
  QPaintEngineEx::QPaintEngineEx((QPaintEngineEx *)this,this_00);
  *(undefined ***)this = &PTR__QOpenGL2PaintEngineEx_0048adf8;
  return;
}


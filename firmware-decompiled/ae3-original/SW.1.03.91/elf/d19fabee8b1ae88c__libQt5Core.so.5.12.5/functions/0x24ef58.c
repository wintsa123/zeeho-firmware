// 功能：构造 QBuffer 对象。
// rea decompile_all
// name: QBuffer::QBuffer
// address: 0x24ef58
// body: available
// range: 0x24ef58-0x24efe7 inclusive
// range: 0x24f010-0x24f01f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBuffer::QBuffer(QByteArray*, QObject*) */

void __thiscall QBuffer::QBuffer(QBuffer *this,QByteArray *param_1,QObject *param_2)

{
  QByteArray *this_00;
  QIODevicePrivate *this_01;
  
  this_01 = operator_new(0xf8);
                    /* try { // try from 0024ef80 to 0024ef83 has its CatchHandler @ 0024efe8 */
  QIODevicePrivate::QIODevicePrivate(this_01);
  *(undefined ***)this_01 = &PTR_FUN_004f84e8;
  *(undefined8 *)(this_01 + 0xd8) = 0;
  *(undefined4 **)(this_01 + 0xe0) = &QArrayData::shared_null;
  *(undefined8 *)(this_01 + 0xe8) = 0;
  *(undefined4 *)(this_01 + 0xf0) = 0;
  this_01[0xf4] = (QIODevicePrivate)0x0;
  QIODevice::QIODevice((QIODevice *)this,this_01,param_2);
  *(undefined ***)this = &PTR_metaObject_004f8528;
  this_00 = (QByteArray *)(*(long *)(this + 8) + 0xe0);
  if (param_1 == (QByteArray *)0x0) {
    param_1 = this_00;
  }
  *(QByteArray **)(*(long *)(this + 8) + 0xd8) = param_1;
                    /* try { // try from 0024efe0 to 0024efe3 has its CatchHandler @ 0024effc */
  QByteArray::clear(this_00);
  return;
}


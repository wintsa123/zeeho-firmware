// 功能：构造 QTextStream 对象。
// rea decompile_all
// name: QTextStream::QTextStream
// address: 0x31d738
// body: available
// range: 0x31d738-0x31d7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextStream::QTextStream(QByteArray const&, QFlags<QIODevice::OpenModeFlag>) */

void __thiscall QTextStream::QTextStream(QTextStream *this,QByteArray *param_1,undefined4 param_3)

{
  void *pvVar1;
  QBuffer *this_00;
  undefined8 *puVar2;
  
  *(undefined ***)this = &PTR__QTextStream_004fc2f0;
  pvVar1 = operator_new(0xd8);
                    /* try { // try from 0031d774 to 0031d777 has its CatchHandler @ 0031d7e4 */
  FUN_00319e3c(pvVar1,this);
  *(void **)(this + 8) = pvVar1;
                    /* try { // try from 0031d780 to 0031d783 has its CatchHandler @ 0031d814 */
  this_00 = operator_new(0x10);
                    /* try { // try from 0031d78c to 0031d78f has its CatchHandler @ 0031d7f8 */
  QBuffer::QBuffer(this_00,(QObject *)0x0);
                    /* try { // try from 0031d798 to 0031d7cf has its CatchHandler @ 0031d814 */
  QBuffer::setData(this_00,param_1);
  (**(code **)(*(long *)this_00 + 0x68))(this_00,param_3);
  puVar2 = *(undefined8 **)(this + 8);
  *puVar2 = this_00;
  *(undefined1 *)((long)puVar2 + 0xd4) = 1;
  FUN_0031dbf0(puVar2 + 1,this,this_00);
  *(undefined4 *)((long)puVar2 + 0xbc) = 0;
  return;
}


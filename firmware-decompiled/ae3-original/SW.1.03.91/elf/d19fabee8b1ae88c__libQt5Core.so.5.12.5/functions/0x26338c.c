// 功能：QNonContiguousByteDeviceFactory：创建 Shared。
// rea decompile_all
// name: QNonContiguousByteDeviceFactory::createShared
// address: 0x26338c
// body: available
// range: 0x26338c-0x2633ef inclusive
// range: 0x263408-0x26342f inclusive
// range: 0x263448-0x263463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QNonContiguousByteDeviceFactory::createShared(QSharedPointer<QRingBuffer>) */

long * __thiscall
QNonContiguousByteDeviceFactory::createShared(long *param_1,QNonContiguousByteDeviceFactory *this)

{
  QObject *pQVar1;
  QObject *pQVar2;
  undefined8 local_10;
  undefined8 local_8;
  
                    /* try { // try from 002633ac to 002633af has its CatchHandler @ 002633f0 */
  pQVar2 = operator_new(0x38);
  FUN_0026360c(pQVar2,&LAB_00263604);
  local_10 = *(undefined8 *)this;
  pQVar1 = pQVar2 + 0x10;
  local_8 = *(undefined8 *)(this + 8);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 002633e8 to 002633eb has its CatchHandler @ 00263430 */
  FUN_00263278(pQVar1,&local_10);
  FUN_0026363c(&local_10);
  *(undefined1 **)(pQVar2 + 8) = &LAB_0026364c;
                    /* try { // try from 00263428 to 0026342b has its CatchHandler @ 00263440 */
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB81(pQVar1,0));
  *param_1 = (long)pQVar1;
  param_1[1] = (long)pQVar2;
  return param_1;
}


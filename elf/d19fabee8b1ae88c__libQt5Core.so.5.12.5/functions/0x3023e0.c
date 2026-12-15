// 功能：功能未能确认；可见对 QTextCodec::QTextCodec 的调用。
// rea decompile_all
// name: FUN_003023e0
// address: 0x3023e0
// body: available
// range: 0x3023e0-0x302557 inclusive
// range: 0x30260c-0x30260f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003023e0(void)

{
  QTextCodec *pQVar1;
  
  if (DAT_00506d28 == '\0') {
    DAT_00506d28 = 1;
    pQVar1 = operator_new(0x10);
                    /* try { // try from 00302410 to 00302413 has its CatchHandler @ 00302558 */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined4 *)(pQVar1 + 8) = 0;
    *(undefined ***)pQVar1 = &PTR_LAB_004f4200;
    pQVar1 = operator_new(0x10);
                    /* try { // try from 00302434 to 00302437 has its CatchHandler @ 0030256c */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined ***)pQVar1 = &PTR_LAB_004f4248;
    *(undefined4 *)(pQVar1 + 8) = 1;
    pQVar1 = operator_new(0x10);
                    /* try { // try from 0030245c to 0030245f has its CatchHandler @ 00302580 */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined ***)pQVar1 = &PTR_LAB_004f4290;
    *(undefined4 *)(pQVar1 + 8) = 2;
    pQVar1 = operator_new(0x10);
                    /* try { // try from 00302484 to 00302487 has its CatchHandler @ 00302594 */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined4 *)(pQVar1 + 8) = 0;
    *(undefined ***)pQVar1 = &PTR_LAB_004f42d8;
    pQVar1 = operator_new(0x10);
                    /* try { // try from 003024a8 to 003024ab has its CatchHandler @ 003025a8 */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined ***)pQVar1 = &PTR_LAB_004f4320;
    *(undefined4 *)(pQVar1 + 8) = 1;
    pQVar1 = operator_new(0x10);
                    /* try { // try from 003024d0 to 003024d3 has its CatchHandler @ 003025bc */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined ***)pQVar1 = &PTR_LAB_004f4368;
    *(undefined4 *)(pQVar1 + 8) = 2;
    pQVar1 = operator_new(8);
                    /* try { // try from 003024f8 to 003024fb has its CatchHandler @ 003025d0 */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined ***)pQVar1 = &PTR_LAB_004f43f8;
    pQVar1 = operator_new(8);
                    /* try { // try from 00302518 to 0030251b has its CatchHandler @ 003025e4 */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined ***)pQVar1 = &PTR_FUN_004f43b0;
    pQVar1 = operator_new(8);
                    /* try { // try from 00302538 to 0030253b has its CatchHandler @ 003025f8 */
    QTextCodec::QTextCodec(pQVar1);
    *(undefined ***)pQVar1 = &PTR_LAB_004fc1e0;
    return;
  }
  return;
}


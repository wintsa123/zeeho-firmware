// 功能：功能未能确认；可见对 QObject::QObject、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006175e0
// address: 0x6175e0
// body: available
// range: 0x6175e0-0x6176ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006175e0(QObject *param_1,QObject *param_2)

{
  undefined8 uVar1;
  
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_01007e58;
                    /* try { // try from 00617614 to 00617617 has its CatchHandler @ 006176ac */
  uVar1 = QString::fromAscii_helper(&DAT_006e0908,6);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 **)(param_1 + 0x18) = &QArrayData::shared_null;
                    /* try { // try from 00617630 to 00617633 has its CatchHandler @ 00617760 */
  uVar1 = QString::fromAscii_helper(&DAT_006e0908,6);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  *(undefined8 **)(param_1 + 0x28) = &QArrayData::shared_null;
  QColor::invalidate();
  *(undefined8 **)(param_1 + 0x50) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x58) = &QArrayData::shared_null;
  param_1[0x62] = (QObject)0x0;
                    /* try { // try from 00617658 to 0061765b has its CatchHandler @ 00617758 */
  uVar1 = QString::fromAscii_helper(&DAT_006e0910,0xf);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
                    /* try { // try from 00617668 to 0061766b has its CatchHandler @ 00617750 */
  uVar1 = QString::fromAscii_helper(&DAT_006e0908,6);
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
                    /* try { // try from 0061768c to 0061768f has its CatchHandler @ 00617748 */
  QFileSystemWatcher::QFileSystemWatcher((QFileSystemWatcher *)(param_1 + 0xb8),(QObject *)0x0);
                    /* try { // try from 00617694 to 00617697 has its CatchHandler @ 006176c4 */
  FUN_00613a78(param_1);
  return;
}


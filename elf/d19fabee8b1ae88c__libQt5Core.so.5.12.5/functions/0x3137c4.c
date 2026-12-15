// 功能：功能未能确认；可见对 QJsonObject::size、QJsonObject::keyAt 的调用。
// rea decompile_all
// name: qHash
// address: 0x3137c4
// body: available
// range: 0x3137c4-0x313883 inclusive
// range: 0x3138a8-0x3138c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qHash(QJsonObject const&, unsigned int) */

uint qHash(QJsonObject *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QString aQStack_20 [8];
  QJsonValue aQStack_18 [24];
  
  iVar2 = QJsonObject::size(param_1);
  for (iVar4 = 0; iVar4 != iVar2; iVar4 = iVar4 + 1) {
    QJsonObject::keyAt(param_1,iVar4);
                    /* try { // try from 00313824 to 00313827 has its CatchHandler @ 003138a0 */
    QJsonObject::valueAt((int)param_1);
    iVar3 = qHash(aQStack_20,0);
    uVar1 = iVar3 + 0x9e3779b9;
                    /* try { // try from 00313840 to 00313843 has its CatchHandler @ 00313884 */
    iVar3 = qHash(aQStack_18,0);
    param_2 = param_2 ^ ((uVar1 >> 2) + uVar1 * 0x40 + iVar3 + -0x61c88647 ^ uVar1) + 0x9e3779b9 +
                        (param_2 >> 2) + param_2 * 0x40;
    QJsonValue::~QJsonValue(aQStack_18);
    FUN_00198570(aQStack_20);
  }
  return param_2;
}


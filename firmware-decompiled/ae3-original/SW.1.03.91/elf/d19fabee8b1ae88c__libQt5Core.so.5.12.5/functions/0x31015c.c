// 功能：功能未能确认；可见对 QJsonObject::QJsonObject、QJsonObject::insert 的调用。
// rea decompile_all
// name: FUN_0031015c
// address: 0x31015c
// body: available
// range: 0x31015c-0x3101e7 inclusive
// range: 0x31021c-0x310233 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QJsonObject * FUN_0031015c(QJsonObject *param_1,long param_2)

{
  long lVar1;
  QString aQStack_20 [8];
  QJsonValue aQStack_18 [24];
  
  QJsonObject::QJsonObject(param_1);
  if (param_2 != 0) {
    for (lVar1 = 0; lVar1 < *(int *)(*(long *)(param_2 + 0x10) + 4); lVar1 = lVar1 + 2) {
                    /* try { // try from 003101ac to 003101af has its CatchHandler @ 00310214 */
      FUN_0030fdc8(aQStack_20,param_2,lVar1);
                    /* try { // try from 003101bc to 003101bf has its CatchHandler @ 0031020c */
      FUN_00310234(aQStack_18,param_2,lVar1 + 1);
                    /* try { // try from 003101cc to 003101cf has its CatchHandler @ 003101e8 */
      QJsonObject::insert(param_1,aQStack_20,aQStack_18);
      QJsonValue::~QJsonValue(aQStack_18);
      FUN_00198570(aQStack_20);
    }
  }
  return param_1;
}


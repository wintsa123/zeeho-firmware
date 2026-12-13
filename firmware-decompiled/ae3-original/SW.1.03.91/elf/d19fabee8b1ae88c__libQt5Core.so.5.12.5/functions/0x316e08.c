// 功能：功能未能确认；可见对 QJsonValue::type、QJsonValue::toString 的调用。
// rea decompile_all
// name: qHash
// address: 0x316e08
// body: available
// range: 0x316e08-0x316f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x316eb0 to 0x185b30 qHash (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qHash(QJsonValue const&, unsigned int) */

ulong qHash(QJsonValue *param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  double dVar3;
  QJsonArray aQStack_10 [16];
  
  uVar1 = QJsonValue::type(param_1);
  if (uVar1 == 3) {
    QJsonValue::toString();
    param_2 = qHash((QString *)aQStack_10,param_2);
    FUN_00198570((QString *)aQStack_10);
  }
  else if (uVar1 < 4) {
    if (uVar1 == 1) {
      uVar1 = QJsonValue::toBool(param_1,false);
      param_2 = param_2 ^ uVar1 & 0xff;
    }
    else if (1 < uVar1) {
      dVar3 = (double)QJsonValue::toDouble(param_1,0.0);
      uVar2 = qHash(dVar3,param_2);
      return uVar2;
    }
  }
  else if (uVar1 == 5) {
    QJsonValue::toObject();
                    /* try { // try from 00316f08 to 00316f0b has its CatchHandler @ 00316f30 */
    param_2 = qHash((QJsonObject *)aQStack_10,param_2);
    QJsonObject::~QJsonObject((QJsonObject *)aQStack_10);
  }
  else if (uVar1 < 5) {
    QJsonValue::toArray();
                    /* try { // try from 00316e74 to 00316e77 has its CatchHandler @ 00316f1c */
    param_2 = qHash(aQStack_10,param_2);
    QJsonArray::~QJsonArray(aQStack_10);
  }
  return (ulong)param_2;
}


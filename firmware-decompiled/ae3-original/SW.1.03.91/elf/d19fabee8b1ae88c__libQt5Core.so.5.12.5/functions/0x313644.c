// 功能：QJsonObject：比较两个值是否相等。
// rea decompile_all
// name: QJsonObject::operator==
// address: 0x313644
// body: available
// range: 0x313644-0x31376b inclusive
// range: 0x3137a0-0x3137a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::TEMPNAMEPLACEHOLDERVALUE(QJsonObject const&) const */

bool __thiscall QJsonObject::operator==(QJsonObject *this,QJsonObject *param_1)

{
  char cVar1;
  Value *pVVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  Base *pBVar6;
  undefined1 auStack_38 [8];
  QJsonValue aQStack_30 [24];
  QJsonValue aQStack_18 [24];
  
  lVar3 = *(long *)(this + 8);
  lVar4 = *(long *)(param_1 + 8);
  if (lVar3 == lVar4) {
    return true;
  }
  if (lVar3 == 0) {
    uVar5 = *(uint *)(lVar4 + 4);
  }
  else {
    uVar5 = *(uint *)(lVar3 + 4);
    if (lVar4 != 0) {
      if (((uVar5 ^ *(uint *)(lVar4 + 4)) & 0xfffffffe) != 0) {
        return false;
      }
      uVar5 = 0;
      while( true ) {
        pBVar6 = *(Base **)(this + 8);
        if (*(uint *)(pBVar6 + 4) >> 1 <= uVar5) {
          return true;
        }
        pVVar2 = (Value *)FUN_0030fb14(pBVar6,uVar5);
        QJsonValue::QJsonValue(aQStack_30,*(Data **)this,pBVar6,pVVar2);
                    /* try { // try from 003136f4 to 003136f7 has its CatchHandler @ 00313798 */
        FUN_00314d4c(auStack_38,pVVar2);
                    /* try { // try from 00313704 to 00313707 has its CatchHandler @ 00313790 */
        value((QString *)param_1);
                    /* try { // try from 00313710 to 00313713 has its CatchHandler @ 0031376c */
        cVar1 = QJsonValue::operator!=(aQStack_18,aQStack_30);
        QJsonValue::~QJsonValue(aQStack_18);
        FUN_00198570(auStack_38);
        if (cVar1 != '\0') break;
        QJsonValue::~QJsonValue(aQStack_30);
        uVar5 = uVar5 + 1;
      }
      QJsonValue::~QJsonValue(aQStack_30);
      return false;
    }
  }
  return (uVar5 & 0xfffffffe) == 0;
}


// 功能：QJsonArray：比较两个值是否相等。
// rea decompile_all
// name: QJsonArray::operator==
// address: 0x315448
// body: available
// range: 0x315448-0x31557f inclusive
// range: 0x3155a4-0x3155ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonArray::TEMPNAMEPLACEHOLDERVALUE(QJsonArray const&) const */

bool __thiscall QJsonArray::operator==(QJsonArray *this,QJsonArray *param_1)

{
  Data *pDVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  Base *pBVar7;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  QJsonValue aQStack_30 [24];
  QJsonValue aQStack_18 [24];
  
  lVar4 = *(long *)(this + 8);
  lVar5 = *(long *)(param_1 + 8);
  if (lVar4 == lVar5) {
    return true;
  }
  if (lVar4 == 0) {
    uVar2 = *(uint *)(lVar5 + 4);
  }
  else {
    uVar2 = *(uint *)(lVar4 + 4);
    if (lVar5 != 0) {
      if (((uVar2 ^ *(uint *)(lVar5 + 4)) & 0xfffffffe) != 0) {
        return false;
      }
      iVar6 = 0;
      while( true ) {
        pBVar7 = *(Base **)(this + 8);
        if ((int)(*(uint *)(pBVar7 + 4) >> 1) <= iVar6) {
          return true;
        }
        local_40[0] = FUN_00316308(pBVar7,iVar6);
        QJsonValue::QJsonValue(aQStack_30,*(Data **)this,pBVar7,(Value *)local_40);
        pDVar1 = *(Data **)param_1;
        pBVar7 = *(Base **)(param_1 + 8);
        local_38[0] = FUN_00316308(pBVar7,iVar6);
                    /* try { // try from 00315548 to 0031554b has its CatchHandler @ 0031559c */
        QJsonValue::QJsonValue(aQStack_18,pDVar1,pBVar7,(Value *)local_38);
                    /* try { // try from 00315554 to 00315557 has its CatchHandler @ 00315580 */
        cVar3 = QJsonValue::operator!=(aQStack_30,aQStack_18);
        QJsonValue::~QJsonValue(aQStack_18);
        QJsonValue::~QJsonValue(aQStack_30);
        if (cVar3 != '\0') break;
        iVar6 = iVar6 + 1;
      }
      return false;
    }
  }
  return (uVar2 & 0xfffffffe) == 0;
}


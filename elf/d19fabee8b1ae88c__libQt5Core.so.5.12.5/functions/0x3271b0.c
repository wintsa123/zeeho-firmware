// 功能：QXmlStreamReader：读取 ElementText。
// rea decompile_all
// name: QXmlStreamReader::readElementText
// address: 0x3271b0
// body: available
// range: 0x3271b0-0x32730b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QXmlStreamReader::readElementText(QXmlStreamReader::ReadElementTextBehaviour) */

undefined8 *
QXmlStreamReader::readElementText(undefined8 *param_1,QXmlStreamReader *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  QChar *pQVar3;
  long lVar4;
  undefined4 *local_10;
  QString aQStack_8 [8];
  
  lVar4 = *(long *)param_2;
  iVar1 = tokenType(param_2);
  if (iVar1 != 4) {
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  local_10 = &QArrayData::shared_null;
switchD_00327220_caseD_7:
                    /* try { // try from 00327204 to 00327273 has its CatchHandler @ 0032732c */
  uVar2 = readNext(param_2);
  switch(uVar2) {
  case 4:
    if (param_3 == 2) {
      skipCurrentElement(param_2);
      goto switchD_00327220_caseD_7;
    }
    if (param_3 == 1) {
      readElementText(aQStack_8,param_2,1);
                    /* try { // try from 0032727c to 0032727f has its CatchHandler @ 0032730c */
      QString::append((QString *)&local_10,aQStack_8);
      FUN_00198570(aQStack_8);
      goto switchD_00327220_caseD_7;
    }
    break;
  case 5:
    goto switchD_00327220_caseD_5;
  case 6:
  case 9:
    goto switchD_00327220_caseD_6;
  case 7:
  case 10:
    goto switchD_00327220_caseD_7;
  }
  if (*(int *)(lVar4 + 200) != 0) goto switchD_00327220_caseD_5;
  if (param_3 == 0) {
                    /* try { // try from 003272b0 to 003272b3 has its CatchHandler @ 0032732c */
    FUN_0032766c(aQStack_8,"Expected character data.",0,0xffffffff);
                    /* try { // try from 003272c0 to 003272c3 has its CatchHandler @ 00327328 */
    FUN_0031e3a4(lVar4,1,aQStack_8);
    FUN_00198570(aQStack_8);
    goto switchD_00327220_caseD_5;
  }
  goto switchD_00327220_caseD_7;
switchD_00327220_caseD_6:
  pQVar3 = (QChar *)FUN_001e8404(lVar4 + 0x168);
  QString::insert((QString *)&local_10,local_10[1],pQVar3,*(int *)(lVar4 + 0x174));
  goto switchD_00327220_caseD_7;
switchD_00327220_caseD_5:
  *param_1 = local_10;
  local_10 = &QArrayData::shared_null;
  FUN_00198570(&local_10);
  return param_1;
}


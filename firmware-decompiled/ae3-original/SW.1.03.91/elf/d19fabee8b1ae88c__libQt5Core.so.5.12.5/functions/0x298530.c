// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::canonicalFilePath 的调用。
// rea decompile_all
// name: FUN_00298530
// address: 0x298530
// body: available
// range: 0x298530-0x29879b inclusive
// range: 0x2987c4-0x29883b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00298530(long param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iVar8;
  bool local_41;
  undefined4 *local_40;
  QFileInfo aQStack_38 [8];
  QString aQStack_30 [8];
  QDirIterator aQStack_28 [8];
  QFileInfo aQStack_20 [8];
  long local_18;
  undefined8 local_10 [2];
  
  FUN_002981d8();
  if (*(int *)(*(long *)(param_1 + 8) + 4) == 0) {
    return;
  }
  FUN_00298448(param_1);
  FUN_00220fdc((QString *)local_10,param_1 + 0x10);
                    /* try { // try from 00298584 to 00298587 has its CatchHandler @ 0029883c */
  QFileInfo::QFileInfo(aQStack_38,(QString *)local_10);
  FUN_00198570((QString *)local_10);
                    /* try { // try from 0029859c to 0029859f has its CatchHandler @ 00298890 */
  QFileInfo::canonicalFilePath();
                    /* try { // try from 002985b0 to 002985b3 has its CatchHandler @ 00298888 */
  local_10[0] = QString::fromLatin1_helper("/dev/disk/by-label",0x12);
                    /* try { // try from 002985cc to 002985cf has its CatchHandler @ 00298850 */
  QDirIterator::QDirIterator(aQStack_28,(QString *)local_10,0x6000,0);
  FUN_00198570((QString *)local_10);
                    /* try { // try from 002985e0 to 0029860b has its CatchHandler @ 00298880 */
  while (cVar3 = QDirIterator::hasNext(aQStack_28), cVar3 != '\0') {
    QDirIterator::next();
    FUN_00198570((QString *)local_10);
    QDirIterator::fileInfo();
                    /* try { // try from 00298610 to 00298653 has its CatchHandler @ 00298878 */
    cVar3 = QFileInfo::isSymLink(aQStack_20);
    if (cVar3 != '\0') {
      QFileInfo::readLink();
      cVar3 = operator==((QString *)local_10,aQStack_30);
      FUN_00198570((QString *)local_10);
      if (cVar3 != '\0') {
        QFileInfo::fileName();
        uVar2 = *(uint *)(local_18 + 4);
        local_40 = &QArrayData::shared_null;
        cVar3 = FUN_0019a450();
        if ((cVar3 != '\0') || ((local_40[2] & 0x7fffffff) <= uVar2)) {
          uVar1 = local_40[1];
          if ((int)local_40[1] < (int)uVar2) {
            uVar1 = uVar2;
          }
          QString::reallocData((QString *)&local_40,uVar1 + 1,false);
        }
        if (-1 < *(char *)((long)local_40 + 0xb)) {
          *(byte *)((long)local_40 + 0xb) = *(byte *)((long)local_40 + 0xb) | 0x80;
        }
        iVar8 = 0;
        goto LAB_002986a4;
      }
    }
    QFileInfo::~QFileInfo(aQStack_20);
  }
  local_40 = &QArrayData::shared_null;
  goto LAB_002987d4;
LAB_002986a4:
  if (iVar8 < *(int *)(local_18 + 4)) {
    if (((iVar8 < *(int *)(local_18 + 4) + -3) &&
        (sVar4 = FUN_001d9994((QString *)&local_18,iVar8), sVar4 == 0x5c)) &&
       (sVar4 = FUN_001d9994((QString *)&local_18,iVar8 + 1), sVar4 == 0x78)) {
                    /* try { // try from 00298704 to 00298793 has its CatchHandler @ 0029879c */
      QString::midRef((QString *)&local_18,iVar8 + 2,2);
      iVar5 = QStringRef::toInt((QStringRef *)local_10,&local_41,0x10);
      if (((local_41 == false) || (0x5f < iVar5 - 0x20U)) || (iVar5 == 0x5c)) goto LAB_0029877c;
      FUN_001d9914((QString *)&local_40,iVar5);
      iVar8 = iVar8 + 4;
    }
    else {
LAB_0029877c:
      uVar6 = FUN_001d9994((QString *)&local_18,iVar8);
      FUN_001d9914((QString *)&local_40,uVar6);
      iVar8 = iVar8 + 1;
    }
    goto LAB_002986a4;
  }
  FUN_00198570((QString *)&local_18);
  QFileInfo::~QFileInfo(aQStack_20);
LAB_002987d4:
  QDirIterator::~QDirIterator(aQStack_28);
  FUN_00198570(aQStack_30);
  QFileInfo::~QFileInfo(aQStack_38);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  *(undefined4 **)(param_1 + 0x28) = local_40;
  local_40 = (undefined4 *)uVar7;
  FUN_00198570();
  return;
}


// 功能：功能未能确认；可见对 QString::midRef、QStringRef::compare 的调用。
// rea decompile_all
// name: Qt::mightBeRichText
// address: 0x2a2bec
// body: available
// range: 0x2a2bec-0x2a2f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Qt::mightBeRichText(QString const&) */

char Qt::mightBeRichText(QString *param_1)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_20 [16];
  undefined8 *local_10;
  undefined8 uStack_8;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return '\0';
  }
  for (iVar10 = 0; iVar10 < *(int *)(*(long *)param_1 + 4); iVar10 = iVar10 + 1) {
    uVar3 = FUN_00201720(param_1,iVar10);
    cVar2 = FUN_00284bac(uVar3);
    if (cVar2 == '\0') break;
  }
  iVar6 = (int)param_1;
  QString::midRef(iVar6,iVar10);
  FUN_0021e650(&local_10,"<?xml");
  iVar5 = QStringRef::compare(auStack_20,local_10,uStack_8,1);
  if (iVar5 == 0) {
    while (iVar10 < *(int *)(*(long *)param_1 + 4)) {
      sVar4 = FUN_00201720(param_1,iVar10);
      iVar5 = iVar10 + 1;
      if (((sVar4 == 0x3f) && (iVar10 = iVar10 + 2, iVar10 < *(int *)(*(long *)param_1 + 4))) &&
         (sVar4 = FUN_00201720(param_1,iVar5), sVar4 == 0x3e)) goto LAB_002a2cf0;
      iVar10 = iVar5;
    }
  }
LAB_002a2d24:
  QString::midRef(iVar6,iVar10);
  FUN_0021e650(&local_10,"<!doc");
  iVar5 = QStringRef::compare(auStack_20,local_10,uStack_8,0);
  if (iVar5 == 0) {
    cVar2 = '\x01';
  }
  else {
    do {
      do {
        if (((*(int *)(*(long *)param_1 + 4) <= iVar10) ||
            (sVar4 = FUN_00201720(param_1,iVar10), sVar4 == 0x3c)) ||
           (sVar4 = FUN_00201720(param_1,iVar10), sVar4 == 10)) {
          if (*(int *)(*(long *)param_1 + 4) <= iVar10) {
            return '\0';
          }
          sVar4 = FUN_00201720(param_1,iVar10);
          if (sVar4 != 0x3c) {
            return '\0';
          }
          iVar6 = QString::indexOf(param_1,0x3e,iVar10,1);
          if (iVar6 < 0) {
            return '\0';
          }
          local_10 = &QArrayData::shared_null;
          goto LAB_002a2dc4;
        }
        sVar4 = FUN_00201720(param_1,iVar10);
        iVar10 = iVar10 + 1;
      } while (sVar4 != 0x26);
      QString::midRef(iVar6,iVar10);
      FUN_0021e650(&local_10,&DAT_00430539);
      cVar2 = ::operator==(local_10,uStack_8,auStack_20);
    } while (cVar2 == '\0');
  }
  return cVar2;
LAB_002a2cf0:
  if (*(int *)(*(long *)param_1 + 4) <= iVar10) goto LAB_002a2d24;
  uVar3 = FUN_00201720(param_1,iVar10);
  cVar2 = FUN_00284bac(uVar3);
  if (cVar2 == '\0') goto LAB_002a2d24;
  iVar10 = iVar10 + 1;
  goto LAB_002a2cf0;
LAB_002a2dc4:
  iVar5 = iVar10 + 1;
  if (iVar6 <= iVar5) {
LAB_002a2f60:
    FUN_001f37ac(&local_10);
    return '\0';
  }
  uVar7 = QString::operator[](param_1,iVar5);
  uVar7 = uVar7 & 0xffff;
  if ((uVar7 - 0x30 < 10) || ((0x7f < uVar7 && (iVar8 = QChar::category(uVar7), iVar8 == 3)))) {
LAB_002a2f28:
    uVar9 = QString::operator[](param_1,iVar5);
    FUN_00220650(&local_10,uVar9);
    iVar10 = iVar5;
  }
  else {
    uVar7 = QString::operator[](param_1,iVar5);
    uVar7 = uVar7 & 0xffff;
    bVar1 = 0x39 < uVar7 - 0x41;
    if (((!bVar1 && 4 < uVar7 - 0x5b) && (bVar1 || uVar7 - 0x5b != 5)) ||
       ((0x7f < uVar7 && (cVar2 = QChar::isLetter_helper(uVar7), cVar2 != '\0'))))
    goto LAB_002a2f28;
    if (*(int *)((long)local_10 + 4) != 0) {
      uVar3 = QString::operator[](param_1,iVar5);
      cVar2 = FUN_00284bac(uVar3);
      if (cVar2 != '\0') goto LAB_002a2f60;
    }
    if (((*(int *)((long)local_10 + 4) != 0) &&
        (sVar4 = QString::operator[](param_1,iVar5), sVar4 == 0x2f)) && (iVar6 == iVar10 + 2))
    goto LAB_002a2f60;
    uVar3 = QString::operator[](param_1,iVar5);
    cVar2 = FUN_00284bac(uVar3);
    iVar10 = iVar5;
    if ((cVar2 == '\0') &&
       ((*(int *)((long)local_10 + 4) != 0 ||
        (sVar4 = QString::operator[](param_1,iVar5), sVar4 != 0x21)))) goto LAB_002a2f60;
  }
  goto LAB_002a2dc4;
}


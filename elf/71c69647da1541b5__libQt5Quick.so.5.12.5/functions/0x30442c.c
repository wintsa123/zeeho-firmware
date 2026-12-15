// 功能：功能未能确认；可见对 clearString、isValidInput 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::maskString
// address: 0x30442c
// body: available
// range: 0x30442c-0x304783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::maskString(unsigned int, QString const&, bool) const */

void QQuickTextInputPrivate::maskString(uint param_1,QString *param_2,bool param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  QQuickTextInputPrivate *pQVar7;
  QString *this;
  long lVar8;
  char in_w3;
  undefined8 *in_x8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  undefined8 *puStack_20;
  undefined8 *local_18;
  undefined8 local_10 [2];
  
  this = (QString *)(ulong)param_3;
  pQVar7 = (QQuickTextInputPrivate *)(ulong)param_1;
  if ((uint)param_2 < *(uint *)(pQVar7 + 0x270)) {
    uVar10 = (ulong)param_2 & 0xffffffff;
    puStack_20 = &QArrayData::shared_null;
    if (in_w3 == '\0') {
      local_10[0] = *(undefined8 *)(pQVar7 + 0x1c0);
      FUN_0021a4f0();
    }
    else {
      clearString(param_1,0);
    }
    QString::operator=((QString *)&puStack_20,(QString *)local_10);
    FUN_0021a56c((QString *)local_10);
    iVar11 = 0;
    FUN_0024169c((QStringRef *)&local_18,&DAT_003f4836,0xffffffff);
    while ((iVar9 = (int)uVar10, iVar9 < *(int *)(pQVar7 + 0x270) &&
           (iVar11 < *(int *)(*(long *)this + 4)))) {
      uVar12 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
      if (*(char *)(*(long *)(pQVar7 + 0x208) + uVar12 + 2) == '\0') {
        uVar3 = QString::operator[](this,iVar11);
        cVar1 = isValidInput(pQVar7,uVar3,*(undefined2 *)(*(long *)(pQVar7 + 0x208) + uVar12));
        if (cVar1 == '\0') {
          uVar3 = QString::operator[](this,iVar11);
          iVar5 = findInMask(pQVar7,uVar10,1,1,uVar3);
          iVar6 = (int)(QString *)&puStack_20;
          if (iVar5 == -1) {
            uVar3 = QString::operator[](this,iVar11);
            iVar5 = findInMask(pQVar7,uVar10,1,0,uVar3);
            if (iVar5 != -1) {
              QString::midRef(iVar6,iVar9);
              QString::append((QStringRef *)&local_18);
              iVar9 = *(int *)(*(long *)(pQVar7 + 0x208) + (long)iVar5 * 8 + 4);
              if (iVar9 == 1) {
                uVar4 = QString::operator[](this,iVar11);
                uVar3 = QChar::toUpper(uVar4 & 0xffff);
              }
              else if (iVar9 == 2) {
                uVar4 = QString::operator[](this,iVar11);
                uVar3 = QChar::toLower(uVar4 & 0xffff);
              }
              else {
                uVar3 = QString::operator[](this,iVar11);
              }
              uVar10 = (ulong)(iVar5 + 1);
              FUN_002468a8((QStringRef *)&local_18,uVar3);
            }
          }
          else if ((*(int *)(*(long *)this + 4) == 1) && (iVar9 != 0)) {
            if (0 < iVar9) {
              lVar8 = *(long *)(pQVar7 + 0x208);
              if ((*(char *)(lVar8 + (uVar12 - 8) + 2) == '\0') ||
                 (sVar2 = QString::operator[](this,iVar11),
                 *(short *)(lVar8 + (uVar12 - 8)) != sVar2)) goto LAB_00304630;
            }
          }
          else {
LAB_00304630:
            QString::midRef(iVar6,iVar9);
            uVar10 = (ulong)(iVar5 + 1);
            QString::append((QStringRef *)&local_18);
          }
        }
        else {
          iVar5 = *(int *)(*(long *)(pQVar7 + 0x208) + uVar12 + 4);
          if (iVar5 == 1) {
            uVar4 = QString::operator[](this,iVar11);
            uVar3 = QChar::toUpper(uVar4 & 0xffff);
          }
          else if (iVar5 == 2) {
            uVar4 = QString::operator[](this,iVar11);
            uVar3 = QChar::toLower(uVar4 & 0xffff);
          }
          else {
            uVar3 = QString::operator[](this,iVar11);
          }
          uVar10 = (ulong)(iVar9 + 1);
          FUN_002468a8((QStringRef *)&local_18,uVar3);
        }
        iVar11 = iVar11 + 1;
      }
      else {
        uVar10 = (ulong)(iVar9 + 1);
        FUN_002468a8((QStringRef *)&local_18,*(undefined2 *)(*(long *)(pQVar7 + 0x208) + uVar12));
        sVar2 = QString::operator[](this,iVar11);
        if (*(short *)(*(long *)(pQVar7 + 0x208) + uVar12) == sVar2) {
          iVar11 = iVar11 + 1;
        }
      }
    }
    *in_x8 = local_18;
    local_18 = &QArrayData::shared_null;
    FUN_0021a56c((QStringRef *)&local_18);
    FUN_0021a56c((QString *)&puStack_20);
  }
  else {
    FUN_0024169c(&DAT_003f4836,0xffffffff);
  }
  return;
}


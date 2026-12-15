// 功能：QQuickMnemonicLabel：更新 Mnemonic。
// rea decompile_all
// name: QQuickMnemonicLabel::updateMnemonic
// address: 0x11dfe4
// body: available
// range: 0x11dfe4-0x11e32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMnemonicLabel::updateMnemonic() */

void __thiscall QQuickMnemonicLabel::updateMnemonic(QQuickMnemonicLabel *this)

{
  QQuickMnemonicLabel *pQVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QArrayData *local_38;
  undefined8 *local_30;
  QVariant aQStack_28 [16];
  int local_18 [2];
  QTextCharFormat aQStack_10 [16];
  
  iVar6 = 0;
  QString::QString((QString *)&local_38,*(undefined4 *)(*(long *)(this + 0x28) + 4),0);
  iVar7 = *(int *)(*(long *)(this + 0x28) + 4);
  local_30 = &QArrayData::shared_null;
  iVar8 = 0;
  while (uVar5 = (uint)(QString *)&local_38, iVar7 != 0) {
    pQVar1 = this + 0x28;
    sVar3 = FUN_0011e3e0(pQVar1,iVar6);
    iVar10 = iVar6 + 1;
    iVar9 = (int)aQStack_10;
    if ((sVar3 == 0x26) && ((iVar7 == 1 || (sVar3 = FUN_0011e3e0(pQVar1,iVar10), sVar3 != 0x26)))) {
      if ((this[0x20] != (QQuickMnemonicLabel)0x0) &&
         ((iVar6 == 0 || (sVar3 = FUN_0011e3e0(pQVar1,iVar6 + -1), sVar3 != 0x26)))) {
        QTextCharFormat::QTextCharFormat(aQStack_10);
        local_18[1] = 1;
        local_18[0] = iVar6;
        QVariant::QVariant(aQStack_28,1);
        QTextFormat::setProperty(iVar9,(QVariant *)0x2023);
        QVariant::~QVariant(aQStack_28);
        FUN_0011e684(&local_30,local_18);
        QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
      }
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) break;
      iVar6 = iVar10;
LAB_0011e084:
      uVar4 = FUN_0011e3e0(pQVar1,iVar6);
      iVar9 = iVar8 + 1;
      if (iVar8 < (int)*(uint *)(local_38 + 4)) {
        if ((1 < *(uint *)local_38) || (*(long *)(local_38 + 0x10) != 0x18)) {
          QString::reallocData(uVar5,(bool)((char)*(uint *)(local_38 + 4) + '\x01'));
        }
      }
      else {
        QString::resize((QString *)&local_38,iVar9,0x20);
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + -1;
      *(undefined2 *)(local_38 + *(long *)(local_38 + 0x10) + (long)iVar8 * 2) = uVar4;
    }
    else {
      sVar3 = FUN_0011e3e0(pQVar1,iVar6);
      if ((sVar3 != 0x28) ||
         ((((iVar7 < 4 || (sVar3 = FUN_0011e3e0(pQVar1,iVar10), sVar3 != 0x26)) ||
           (sVar3 = FUN_0011e3e0(pQVar1,iVar6 + 2), sVar3 == 0x26)) ||
          (sVar3 = FUN_0011e3e0(pQVar1,iVar6 + 3), sVar3 != 0x29)))) goto LAB_0011e084;
      if (this[0x20] != (QQuickMnemonicLabel)0x0) {
        QTextCharFormat::QTextCharFormat(aQStack_10);
        local_18[1] = 1;
        local_18[0] = iVar10;
        QVariant::QVariant(aQStack_28,1);
        QTextFormat::setProperty(iVar9,(QVariant *)0x2023);
        QVariant::~QVariant(aQStack_28);
        FUN_0011e684(&local_30,local_18);
        QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
        goto LAB_0011e084;
      }
      for (iVar10 = 0; iVar9 = iVar8 - iVar10, iVar9 != 0 && iVar10 <= iVar8; iVar10 = iVar10 + 1) {
        uVar5 = FUN_0011e3e0((QString *)&local_38,(iVar8 + -1) - iVar10);
        uVar5 = uVar5 & 0xffff;
        if ((uVar5 != 0x20 && 4 < uVar5 - 9) &&
           ((uVar5 < 0x80 ||
            ((uVar5 != 0x85 && uVar5 != 0xa0 &&
             (cVar2 = QChar::isSpace_helper(uVar5), cVar2 == '\0')))))) break;
      }
      iVar6 = iVar6 + 4;
      iVar7 = iVar7 + -4;
    }
    iVar8 = iVar9;
  }
  QString::truncate(uVar5);
  QTextLayout::setFormats((QVector *)(*(long *)(this + 8) + 0x1a8));
  QQuickText::setText((QString *)this);
  cVar2 = FUN_0011ab30(local_30);
  if (cVar2 == '\0') {
    FUN_0011df00(local_30);
  }
  cVar2 = FUN_0011ab30(local_38);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_38,2,8);
  }
  return;
}


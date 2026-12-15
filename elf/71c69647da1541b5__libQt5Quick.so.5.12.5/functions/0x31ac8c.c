// 功能：功能未能确认；可见对 qEnvironmentVariableIsEmpty、QQmlFile::urlToLocalFileOrQrc 的调用。
// rea decompile_all
// name: QQuickImageBase::resolve2xLocalFile
// address: 0x31ac8c
// body: available
// range: 0x31ac8c-0x31ae4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickImageBase::resolve2xLocalFile(QUrl const&, double, QUrl*, double*) */

void QQuickImageBase::resolve2xLocalFile(QUrl *param_1,double param_2,QUrl *param_3,double *param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long local_18;
  QString aQStack_10 [8];
  undefined8 local_8;
  
  if (((DAT_004511a8 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_004511a8), iVar4 != 0)) {
    bVar1 = qEnvironmentVariableIsEmpty("QT_HIGHDPI_DISABLE_2X_IMAGE_LOADING");
    DAT_004511b0 = bVar1 ^ 1;
    __cxa_guard_release(&DAT_004511a8);
  }
  if (DAT_004511b0 != 0) {
    return;
  }
  QQmlFile::urlToLocalFileOrQrc(param_1);
  if (*(int *)(local_18 + 4) != 0) {
    iVar4 = QString::lastIndexOf((QString *)&local_18,0x40,0xffffffff,1);
    if ((0 < iVar4) && (iVar4 + 3 < *(int *)(local_18 + 4))) {
      uVar5 = QString::operator[]((QString *)&local_18,iVar4 + 1);
      uVar5 = uVar5 & 0xffff;
      if ((((uVar5 - 0x30 < 10) || ((0x7f < uVar5 && (iVar6 = QChar::category(uVar5), iVar6 == 3))))
          && (sVar3 = QString::operator[]((QString *)&local_18,iVar4 + 2), sVar3 == 0x78)) &&
         (sVar3 = QString::operator[]((QString *)&local_18,iVar4 + 3), sVar3 == 0x2e)) {
        uVar5 = QString::operator[]((QString *)&local_18,iVar4 + 1);
        iVar4 = QChar::digitValue(uVar5 & 0xffff);
        *param_4 = (double)iVar4;
        goto LAB_0031adcc;
      }
    }
    qt_findAtNxFile((QString *)&local_18,param_2,param_4);
    cVar2 = ::operator==(aQStack_10,(QString *)&local_18);
    if (cVar2 == '\0') {
      QUrl::fromLocalFile(aQStack_10);
      uVar7 = *(undefined8 *)param_3;
      *(undefined8 *)param_3 = local_8;
      local_8 = uVar7;
      QUrl::~QUrl((QUrl *)&local_8);
    }
    FUN_0021a56c(aQStack_10);
  }
LAB_0031adcc:
  FUN_0021a56c((QString *)&local_18);
  return;
}


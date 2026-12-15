// 功能：功能未能确认；可见对 QValidator::locale、QLocale::groupSeparator 的调用。
// rea decompile_all
// name: FUN_00123fac
// address: 0x123fac
// body: available
// range: 0x123fac-0x1242b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00123fac(long param_1,QString *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  long lVar8;
  double dVar9;
  bool abStack_18 [8];
  char local_10 [8];
  QString aQStack_8 [8];
  
  iVar1 = *param_3;
  if ((0 < iVar1) && (lVar8 = *(long *)param_2, iVar1 < *(int *)(lVar8 + 4))) {
    sVar3 = *(short *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)(iVar1 + -1) * 2);
    QValidator::locale();
    sVar6 = QLocale::groupSeparator();
    QLocale::~QLocale((QLocale *)aQStack_8);
    if (sVar6 == sVar3) {
      return 0;
    }
    sVar3 = *(short *)(*(long *)param_2 +
                      *(long *)(*(long *)param_2 + 0x10) + (long)(*param_3 + -1) * 2);
    QValidator::locale();
    sVar6 = QLocale::decimalPoint();
    if (sVar3 == sVar6) {
      bVar4 = *(int *)(param_1 + 0x68) == 0;
    }
    else {
      bVar4 = false;
    }
    QLocale::~QLocale((QLocale *)aQStack_8);
    if (bVar4) {
      return 0;
    }
  }
  if ((*(int *)(*(long *)(param_1 + 0x30) + 4) != 0) &&
     (cVar5 = QString::startsWith(param_2,param_1 + 0x30,1), cVar5 == '\0')) {
    QString::insert((int)param_2,(QChar *)0x0,
                    (int)*(long *)(param_1 + 0x30) +
                    (int)*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x10));
    *param_3 = *param_3 + *(int *)(*(long *)(param_1 + 0x30) + 4);
  }
  if ((*(int *)(*(long *)(param_1 + 0x38) + 4) != 0) &&
     (cVar5 = QString::endsWith(param_2,param_1 + 0x38,1), cVar5 == '\0')) {
    QString::append(param_2);
  }
  QString::mid((int)param_2,*(int *)(*(long *)(param_1 + 0x30) + 4));
  iVar1 = *param_3;
  iVar2 = *(int *)(*(long *)(param_1 + 0x30) + 4);
  iVar7 = QDoubleValidator::validate((QString *)(param_1 + 0x48),(int *)abStack_18);
  FUN_001242b4(local_10,param_1 + 0x30,abStack_18);
  FUN_001242b4(aQStack_8,local_10,param_1 + 0x38);
  QString::operator=(param_2,aQStack_8);
  FUN_001178b8(aQStack_8);
  FUN_001178b8(local_10);
  *param_3 = *(int *)(*(long *)(param_1 + 0x30) + 4) + (iVar1 - iVar2);
  if (iVar7 - 1U < 2) {
    local_10[0] = '\0';
    QValidator::locale();
    dVar9 = (double)QLocale::toDouble(aQStack_8,abStack_18);
    QLocale::~QLocale((QLocale *)aQStack_8);
    if (local_10[0] != '\0') {
      if (((iVar7 == 2) || ((0.0 <= dVar9 && (dVar9 <= *(double *)(param_1 + 0x60))))) ||
         ((dVar9 < 0.0 && (*(double *)(param_1 + 0x58) <= dVar9)))) {
        FUN_00123ad8(dVar9,param_1);
        FUN_00123de0(aQStack_8,dVar9,param_1);
        cVar5 = operator==(param_2,aQStack_8);
        FUN_001178b8(aQStack_8);
        if (cVar5 != '\0') goto LAB_001241c8;
      }
      else if ((dVar9 < *(double *)(param_1 + 0x58)) || (*(double *)(param_1 + 0x60) < dVar9)) {
        iVar7 = 0;
        goto LAB_001241c8;
      }
      iVar7 = 1;
    }
  }
LAB_001241c8:
  FUN_001178b8(abStack_18);
  return iVar7;
}


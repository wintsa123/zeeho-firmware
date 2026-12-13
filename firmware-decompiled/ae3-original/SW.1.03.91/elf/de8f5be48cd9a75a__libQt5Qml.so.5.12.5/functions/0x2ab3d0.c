// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: QV4::RuntimeHelpers::numberToString
// address: 0x2ab3d0
// body: available
// range: 0x2ab3d0-0x2ab727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::RuntimeHelpers::numberToString(QString*, double, int) */

void QV4::RuntimeHelpers::numberToString(QString *param_1,double param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  QString *pQVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double __y;
  double dVar11;
  int local_38;
  int local_34;
  long local_30;
  QString aQStack_28 [8];
  QString *local_20;
  QString *pQStack_18;
  undefined8 *local_10 [2];
  
  if (NAN(param_2)) {
    local_10[0] = *(undefined8 **)param_1;
    puVar4 = &DAT_00393b18;
LAB_002ab404:
    *(undefined **)param_1 = puVar4;
    FUN_001be5ec();
    return;
  }
  if (1.79769313486232e+308 < ABS(param_2)) {
    puVar4 = &UNK_00393b68;
    if (param_2 < 0.0) {
      puVar4 = &DAT_00393b38;
    }
    local_10[0] = *(undefined8 **)param_1;
    goto LAB_002ab404;
  }
  if (param_3 != 10) {
    puVar5 = *(undefined8 **)param_1;
    if (puVar5 != &QArrayData::shared_null) {
      *(undefined8 **)param_1 = &QArrayData::shared_null;
      local_10[0] = puVar5;
      FUN_001be5ec();
    }
    bVar3 = 0.0 <= param_2;
    if (!bVar3) {
      param_2 = -param_2;
    }
    dVar10 = param_2 - (double)(long)param_2;
    if (NAN(param_2)) {
      param_2 = 0.0;
    }
    else if ((param_2 != 0.0) && (ABS(param_2) <= 1.79769313486232e+308)) {
      if (0.0 <= param_2) {
        param_2 = (double)(long)param_2;
      }
      else {
        param_2 = (double)(long)param_2;
      }
    }
    __y = (double)param_3;
    do {
      dVar8 = fmod(param_2,__y);
      uVar2 = (int)dVar8 & 0xff;
      uVar1 = uVar2 + 0x57;
      if (uVar2 < 10) {
        uVar1 = uVar2 + 0x30;
      }
      QString::insert(param_1,0,uVar1 & 0xff);
      param_2 = (double)(long)(param_2 / __y);
    } while (param_2 != 0.0);
    if (dVar10 != 0.0) {
      QString::append(param_1,0x2e);
      dVar11 = 1.0;
      dVar8 = dVar10;
      do {
        uVar7 = (uint)(__y * dVar10);
        uVar2 = uVar7 & 0xff;
        uVar1 = uVar2 + 0x57;
        if (uVar2 < 10) {
          uVar1 = uVar2 + 0x30;
        }
        QString::append(param_1,uVar1 & 0xff);
        dVar11 = dVar11 / __y;
        dVar9 = (double)(int)uVar7;
        dVar8 = dVar8 - dVar9 * dVar11;
        dVar10 = __y * dVar10 - dVar9;
      } while ((0.0 < dVar8) && (dVar8 != dVar8 - dVar11));
    }
    if (bVar3) {
      return;
    }
    goto LAB_002ab5c4;
  }
  local_38 = 0;
  local_34 = 0;
  qdtoa(param_2,&local_38,&local_34);
  puVar5 = *(undefined8 **)param_1;
  *(undefined8 **)param_1 = local_10[0];
  local_10[0] = puVar5;
  FUN_001be5ec((QString *)local_10);
  if (local_38 + 5U < 0x1b) {
    if (local_38 < 1) {
      FUN_001d5efc((QString *)local_10,&DAT_00393df8);
      pQVar6 = aQStack_28;
      QString::QString(pQVar6,-local_38,0x30);
      local_20 = (QString *)local_10;
      pQStack_18 = pQVar6;
      FUN_00233e8c(&local_30,&local_20);
      QString::insert((int)param_1,(QChar *)0x0,
                      (int)local_30 + (int)*(undefined8 *)(local_30 + 0x10));
      FUN_001be5ec(&local_30);
      goto LAB_002ab590;
    }
    if (*(int *)(*(long *)param_1 + 4) <= local_38) {
      QString::QString((QString *)local_10,local_38 - *(int *)(*(long *)param_1 + 4),0x30);
      goto LAB_002ab510;
    }
    QString::insert(param_1,local_38,0x2e);
  }
  else {
    if (1 < *(int *)(*(long *)param_1 + 4)) {
      QString::insert(param_1,1,0x2e);
    }
    QString::append(param_1,0x65);
    if (0 < local_38) {
      QString::append(param_1,0x2b);
    }
    QString::number(local_38 + -1,10);
LAB_002ab510:
    QString::append(param_1);
    pQVar6 = (QString *)local_10;
LAB_002ab590:
    FUN_001be5ec(pQVar6);
  }
  if (local_34 == 0) {
    return;
  }
  if (param_2 == 0.0) {
    return;
  }
LAB_002ab5c4:
  QString::insert(param_1,0,0x2d);
  return;
}


// 功能：功能未能确认；可见对 function、QV4::QObjectWrapper::wrap 的调用。
// rea decompile_all
// name: QQmlJavaScriptExpression::evaluate
// address: 0x30d81c
// body: available
// range: 0x30d81c-0x30dbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJavaScriptExpression::evaluate(QV4::CallData*, bool*) */

long __thiscall
QQmlJavaScriptExpression::evaluate(QQmlJavaScriptExpression *this,CallData *param_1,bool *param_2)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  char cVar5;
  Function *this_00;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  QQmlError *this_01;
  QChar *pQVar13;
  QObject *pQVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ExecutionEngine *this_02;
  QArrayData *local_80;
  ulong local_78;
  QQmlJavaScriptExpression **local_70;
  QQmlJavaScriptExpression *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char *pcStack_48;
  long local_40;
  QQmlJavaScriptExpression *pQStack_38;
  ulong *local_30;
  ulong local_28;
  ulong local_20;
  int local_18;
  long *local_10;
  char local_8;
  
  this_00 = (Function *)function(this);
  if (this_00 == (Function *)0x0) {
    if (param_2 != (bool *)0x0) {
      *param_2 = true;
    }
    lVar6 = 0;
  }
  else {
    local_78 = 0;
    local_40 = *(long *)(*(long *)(this + 0x20) + 8);
    uVar7 = *(ulong *)(this + 8);
    lVar6 = *(long *)(local_40 + 8);
    if (((uint)uVar7 >> 1 & 1) == 0) {
      local_70 = &local_68;
      *(ulong *)(this + 8) = uVar7 & 1 | (ulong)&local_78 | 2;
      local_78 = uVar7 & 0xfffffffffffffffc;
    }
    else {
      local_70 = (QQmlJavaScriptExpression **)((uVar7 & 0xfffffffffffffffc) + 0x10);
    }
    uVar8 = *(undefined8 *)(lVar6 + 0x78);
    plVar9 = &local_40;
    uVar7 = *(ulong *)(this + 0x10);
    local_28 = 0;
    if ((uVar7 & 1) == 0) {
      plVar9 = (long *)0x0;
    }
    local_20 = 0;
    local_18 = 0;
    local_10 = (long *)0x0;
    local_8 = '\0';
    *(long **)(lVar6 + 0x78) = plVar9;
    if ((uVar7 & 1) != 0) {
      bVar3 = false;
      uVar16 = 0;
      bVar2 = false;
      uVar7 = 0;
      while( true ) {
        uVar1 = *(ulong *)(this + 0x10) & 0xfffffffffffffffc;
        if (uVar1 == 0) break;
        *(ulong *)(this + 0x10) = *(ulong *)(uVar1 + 0x28) | *(ulong *)(this + 0x10) & 3;
        *(undefined8 *)(uVar1 + 0x28) = 0;
        if (local_18 == 0) {
          bVar3 = true;
          uVar16 = uVar1;
        }
        else {
          *(ulong *)(uVar1 + 0x28) = uVar7;
        }
        bVar2 = true;
        local_18 = local_18 + 2;
        uVar7 = uVar1;
      }
      if (bVar2) {
        local_28 = uVar7;
      }
      if (bVar3) {
        local_20 = uVar16;
      }
    }
    this_02 = *(ExecutionEngine **)(local_40 + 0x10);
    if (*(undefined8 **)(this_02 + 0x2ac) == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x18) = **(undefined8 **)(this_02 + 0x2ac);
    }
    pQVar14 = (QObject *)(*(ulong *)(this + 8) & 0xfffffffffffffffc);
    if (((uint)*(ulong *)(this + 8) >> 1 & 1) != 0) {
      pQVar14 = *(QObject **)pQVar14;
    }
    local_68 = this;
    pQStack_38 = this;
    local_30 = &local_78;
    if ((((pQVar14 != (QObject *)0x0) &&
         (plVar9 = (long *)QV4::QObjectWrapper::wrap(this_02,pQVar14), (ulong)plVar9 >> 0x31 == 0))
        && (plVar9 != (long *)0x0)) && (*(char *)(*(long *)(*plVar9 + 0x10) + 0xe) != '\0')) {
      *(long **)(param_1 + 0x18) = plVar9;
    }
    lVar10 = QV4::Function::call(this_00,(Value *)(param_1 + 0x18),(Value *)(param_1 + 0x30),
                                 *(int *)(param_1 + 0x28),*(ExecutionContext **)(this + 0x38));
    plVar9 = *(long **)(this_02 + 8);
    *(long **)(this_02 + 8) = plVar9 + 1;
    *plVar9 = lVar10;
    if (this_02[0x10] == (ExecutionEngine)0x0) {
      if (param_2 != (bool *)0x0) {
        *param_2 = lVar10 == 0;
      }
      if ((*local_70 != (QQmlJavaScriptExpression *)0x0) &&
         ((*(ulong *)(this + 0x18) & 0xfffffffffffffffc) != 0)) {
        this_01 = (QQmlError *)delayedError(this);
        QQmlError::QQmlError((QQmlError *)&local_60);
        QQmlError::operator=(this_01,(QQmlError *)&local_60);
        QQmlError::~QQmlError((QQmlError *)&local_60);
      }
    }
    else {
      if (*local_70 == (QQmlJavaScriptExpression *)0x0) {
        QV4::ExecutionEngine::catchException(this_02,(QVector *)0x0);
      }
      else {
        uVar12 = delayedError(this);
        FUN_0030d498(uVar12,this_02);
      }
      if (param_2 != (bool *)0x0) {
        *param_2 = true;
      }
    }
    if (local_10 != (long *)0x0) {
      lVar10 = 0;
      while( true ) {
        plVar4 = local_10;
        lVar11 = *local_10;
        if (*(int *)(lVar11 + 0xc) - *(int *)(lVar11 + 8) <= (int)lVar10) break;
        local_60 = 2;
        uStack_58 = 0;
        local_50 = 0;
        pcStack_48 = "default";
        puVar15 = *(undefined8 **)(lVar11 + (lVar10 + *(int *)(lVar11 + 8)) * 8 + 0x10);
        if (puVar15 == &QArrayData::shared_null) {
          pQVar13 = (QChar *)0x0;
        }
        else {
          pQVar13 = (QChar *)((long)puVar15 + puVar15[2]);
        }
        QString::toLocal8Bit_helper(pQVar13,*(int *)((long)puVar15 + 4));
        QMessageLogger::warning((char *)&local_60,"%s",local_80 + *(long *)(local_80 + 0x10));
        cVar5 = FUN_001b88e8(local_80);
        if (cVar5 == '\0') {
          QArrayData::deallocate(local_80,1,8);
        }
        lVar10 = lVar10 + 1;
      }
      cVar5 = FUN_001b88e8();
      if (cVar5 == '\0') {
        FUN_0030d390(*plVar4);
      }
      operator_delete(plVar4);
      local_10 = (long *)0x0;
    }
    while (lVar10 = FUN_0030e54c(&local_28), lVar10 != 0) {
      FUN_0030e4dc();
    }
    if (*local_70 != (QQmlJavaScriptExpression *)0x0) {
      uVar7 = *(ulong *)(this + 0x18) | 1;
      if (local_8 == '\0') {
        uVar7 = *(ulong *)(this + 0x18) & 0xfffffffffffffffe;
      }
      *(ulong *)(this + 0x18) = uVar7;
    }
    *(undefined8 *)(lVar6 + 0x78) = uVar8;
    lVar6 = *plVar9;
    *(long **)(this_02 + 8) = plVar9;
    if (*local_70 != (QQmlJavaScriptExpression *)0x0) {
      if (&local_78 == (ulong *)(*(ulong *)(local_68 + 8) & 0xfffffffffffffffc)) {
        *(ulong *)(local_68 + 8) = local_78 | *(ulong *)(local_68 + 8) & 1;
      }
    }
  }
  return lVar6;
}


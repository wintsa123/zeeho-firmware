// 功能：功能未能确认；可见对 QLocale::QLocale、QLocale::toTime 的调用。
// rea decompile_all
// name: FUN_00324044
// address: 0x324044
// body: available
// range: 0x324044-0x32430f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00324044(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  ExecutionEngine *this;
  QString *pQVar7;
  int iVar8;
  long *plVar9;
  double dVar10;
  long *local_30;
  QLocale aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  this = local_10;
  if (((param_4 == 1) && (cVar2 = FUN_00214ad8(param_3), cVar2 != '\0')) && (param_3 != 0)) {
    QLocale::QLocale(aQStack_28);
    FUN_00214b30(&local_20,param_3);
    uVar3 = QLocale::toTime(aQStack_28,&local_20,0);
    local_30 = (long *)CONCAT44(local_30._4_4_,uVar3);
    QDateTime::currentDateTime();
    QDateTime::setTime((QTime *)&uStack_18);
    uVar4 = QV4::ExecutionEngine::newDateObject(this,(QDateTime *)&uStack_18);
    QDateTime::~QDateTime((QDateTime *)&uStack_18);
    FUN_001be5ec(&local_20);
    QLocale::~QLocale(aQStack_28);
    goto LAB_003240fc;
  }
  if ((param_4 - 1U < 3) && (cVar2 = FUN_00322244(param_3), cVar2 != '\0')) {
    plVar5 = (long *)FUN_00324ef8(param_3);
    plVar9 = *(long **)(this + 8);
    *(long **)(this + 8) = plVar9 + 1;
    lVar6 = 0;
    if (plVar5 != (long *)0x0) {
      lVar6 = *plVar5;
    }
    *plVar9 = lVar6;
    local_30 = plVar9;
    lVar6 = FUN_00324f50(&local_30);
    pEVar1 = local_10;
    if (lVar6 == 0) {
      FUN_001be5a8(&uStack_18,"Not a valid Locale object",0xffffffff);
      this = pEVar1;
      goto LAB_003241ac;
    }
    pQVar7 = (QString *)aQStack_28;
    QV4::Value::toQStringNoThrow();
    if (param_4 == 3) {
      lVar6 = param_3 + 0x10;
      cVar2 = FUN_00214ad8(lVar6);
      pEVar1 = local_10;
      if ((cVar2 != '\0') && (lVar6 != 0)) {
        FUN_00214b30(&uStack_18,lVar6);
        QLocale::toTime(*(QString **)(*plVar9 + 0x18),pQVar7);
        FUN_001be5ec(&uStack_18);
        goto LAB_00324230;
      }
      if (6 < *(ulong *)(param_3 + 0x10) >> 0x2f) {
        dVar10 = (double)FUN_00212568(lVar6);
        iVar8 = (int)dVar10;
        lVar6 = *plVar9;
        goto LAB_003242b4;
      }
      FUN_001be5a8((QString *)&uStack_18,
                   "Locale: Date.fromLocaleTimeString(): Invalid datetime format",0xffffffff);
      uVar4 = QV4::ExecutionEngine::throwError(pEVar1,(QString *)&uStack_18);
      FUN_001be5ec((QString *)&uStack_18);
    }
    else {
      iVar8 = 0;
      lVar6 = *plVar9;
LAB_003242b4:
      QLocale::toTime(*(undefined8 *)(lVar6 + 0x18),pQVar7,iVar8);
LAB_00324230:
      QDateTime::QDateTime((QDateTime *)&local_20);
      cVar2 = QTime::isValid();
      if (cVar2 != '\0') {
        QDateTime::currentDateTime();
        uVar4 = local_20;
        local_20 = uStack_18;
        uStack_18 = uVar4;
        QDateTime::~QDateTime((QDateTime *)&uStack_18);
        QDateTime::setTime((QTime *)&local_20);
      }
      uVar4 = QV4::ExecutionEngine::newDateObject(this,(QDateTime *)&local_20);
      QDateTime::~QDateTime((QDateTime *)&local_20);
    }
  }
  else {
    FUN_001be5a8(&uStack_18,"Locale: Date.fromLocaleTimeString(): Invalid arguments",0xffffffff);
LAB_003241ac:
    pQVar7 = (QString *)&uStack_18;
    uVar4 = QV4::ExecutionEngine::throwError(this,pQVar7);
  }
  FUN_001be5ec(pQVar7);
LAB_003240fc:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}


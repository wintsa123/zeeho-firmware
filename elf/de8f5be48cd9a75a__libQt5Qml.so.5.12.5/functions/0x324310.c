// 功能：功能未能确认；可见对 QLocale::QLocale、QLocale::toDate 的调用。
// rea decompile_all
// name: FUN_00324310
// address: 0x324310
// body: available
// range: 0x324310-0x324587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00324310(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ExecutionEngine *this;
  QString *pQVar6;
  int iVar7;
  long *plVar8;
  double dVar9;
  long *local_30;
  undefined8 local_28;
  undefined8 local_20;
  QDateTime aQStack_18 [8];
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  this = local_10;
  if (((param_4 == 1) && (cVar2 = FUN_00214ad8(param_3), cVar2 != '\0')) && (param_3 != 0)) {
    QLocale::QLocale((QLocale *)&local_30);
    FUN_00214b30(&local_28,param_3);
    local_20 = QLocale::toDate((QLocale *)&local_30,&local_28,0);
    QDateTime::QDateTime(aQStack_18,(QDate *)&local_20);
    uVar3 = QV4::ExecutionEngine::newDateObject(this,aQStack_18);
    QDateTime::~QDateTime(aQStack_18);
    FUN_001be5ec(&local_28);
    QLocale::~QLocale((QLocale *)&local_30);
    goto LAB_003243c0;
  }
  if ((param_4 - 1U < 3) && (cVar2 = FUN_00322244(param_3), cVar2 != '\0')) {
    plVar4 = (long *)FUN_00324ef8(param_3);
    plVar8 = *(long **)(this + 8);
    *(long **)(this + 8) = plVar8 + 1;
    lVar5 = 0;
    if (plVar4 != (long *)0x0) {
      lVar5 = *plVar4;
    }
    *plVar8 = lVar5;
    local_30 = plVar8;
    lVar5 = FUN_00324f50(&local_30);
    pEVar1 = local_10;
    if (lVar5 == 0) {
      FUN_001be5a8(aQStack_18,"Not a valid Locale object",0xffffffff);
      this = pEVar1;
      goto LAB_00324468;
    }
    pQVar6 = (QString *)&local_20;
    local_28 = 0x8000000000000000;
    QV4::Value::toQStringNoThrow();
    if (param_4 == 3) {
      lVar5 = param_3 + 0x10;
      cVar2 = FUN_00214ad8(lVar5);
      pEVar1 = local_10;
      if ((cVar2 != '\0') && (lVar5 != 0)) {
        FUN_00214b30(aQStack_18,lVar5);
        local_28 = QLocale::toDate(*(QString **)(*plVar8 + 0x18),pQVar6);
        FUN_001be5ec(aQStack_18);
        goto LAB_003244e8;
      }
      if (6 < *(ulong *)(param_3 + 0x10) >> 0x2f) {
        dVar9 = (double)FUN_00212568(lVar5);
        iVar7 = (int)dVar9;
        lVar5 = *plVar8;
        goto LAB_00324530;
      }
      FUN_001be5a8(aQStack_18,"Locale: Date.fromLocaleDateString(): Invalid datetime format",
                   0xffffffff);
      uVar3 = QV4::ExecutionEngine::throwError(pEVar1,(QString *)aQStack_18);
      FUN_001be5ec(aQStack_18);
    }
    else {
      iVar7 = 0;
      lVar5 = *plVar8;
LAB_00324530:
      local_28 = QLocale::toDate(*(undefined8 *)(lVar5 + 0x18),pQVar6,iVar7);
LAB_003244e8:
      QDateTime::QDateTime(aQStack_18,(QDate *)&local_28);
      uVar3 = QV4::ExecutionEngine::newDateObject(this,aQStack_18);
      QDateTime::~QDateTime(aQStack_18);
    }
  }
  else {
    FUN_001be5a8(aQStack_18,"Locale: Date.fromLocaleDateString(): Invalid arguments",0xffffffff);
LAB_00324468:
    uVar3 = QV4::ExecutionEngine::throwError(this,(QString *)aQStack_18);
    pQVar6 = (QString *)aQStack_18;
  }
  FUN_001be5ec(pQVar6);
LAB_003243c0:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}


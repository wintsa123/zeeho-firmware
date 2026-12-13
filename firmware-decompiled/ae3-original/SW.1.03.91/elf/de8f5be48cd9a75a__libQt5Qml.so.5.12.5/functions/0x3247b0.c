// 功能：功能未能确认；可见对 QLocale::QLocale、QLocale::toString 的调用。
// rea decompile_all
// name: FUN_003247b0
// address: 0x3247b0
// body: available
// range: 0x3247b0-0x3249cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003247b0(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  char cVar2;
  char *pcVar3;
  ExecutionEngine *pEVar5;
  undefined8 uVar4;
  QString *pQVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  double dVar10;
  long *local_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (param_4 < 3) {
    dVar10 = (double)FUN_00212568(param_2);
    if (param_4 == 0) {
      QLocale::QLocale((QLocale *)&local_20);
      pEVar5 = local_10;
      QLocale::toString(dVar10,(char)(QLocale *)&local_20,0x67);
      uVar4 = QV4::ExecutionEngine::newString(pEVar5,(QString *)&puStack_18);
      FUN_001be5ec((QString *)&puStack_18);
      QLocale::~QLocale((QLocale *)&local_20);
      goto LAB_00324868;
    }
    cVar2 = FUN_00322244(param_3);
    pEVar5 = local_10;
    if (cVar2 == '\0') {
      FUN_001be5a8((QString *)&puStack_18,
                   "Locale: Number.toLocaleCurrencyString(): Invalid arguments",0xffffffff);
      goto LAB_003248bc;
    }
    plVar7 = (long *)FUN_00324ef8(param_3);
    plVar9 = *(long **)(pEVar5 + 8);
    *(long **)(pEVar5 + 8) = plVar9 + 1;
    if (plVar7 == (long *)0x0) {
      lVar8 = 0;
    }
    else {
      lVar8 = *plVar7;
    }
    *plVar9 = lVar8;
    local_28 = plVar9;
    lVar8 = FUN_00324f50(&local_28);
    if (lVar8 == 0) {
      pcVar3 = "Not a valid Locale object";
      goto LAB_00324800;
    }
    pQVar6 = (QString *)&local_20;
    local_20 = &QArrayData::shared_null;
    if (param_4 == 2) {
      cVar2 = FUN_00214ad8(param_3 + 8);
      pEVar5 = local_10;
      if (cVar2 != '\0') {
        QV4::Value::toQStringNoThrow();
        puVar1 = local_20;
        local_20 = puStack_18;
        puStack_18 = puVar1;
        FUN_001be5ec((QString *)&puStack_18);
        goto LAB_003249a0;
      }
      FUN_001be5a8((QString *)&puStack_18,"Locale: Number.toLocaleString(): Invalid arguments",
                   0xffffffff);
      uVar4 = QV4::ExecutionEngine::throwError(pEVar5,(QString *)&puStack_18);
    }
    else {
LAB_003249a0:
      pEVar5 = local_10;
      QLocale::toCurrencyString(dVar10,*(QString **)(*plVar9 + 0x18));
      uVar4 = QV4::ExecutionEngine::newString(pEVar5,(QString *)&puStack_18);
    }
    FUN_001be5ec((QString *)&puStack_18);
  }
  else {
    pcVar3 = "Locale: Number.toLocaleCurrencyString(): Invalid arguments";
LAB_00324800:
    pEVar5 = local_10;
    FUN_001be5a8((QString *)&puStack_18,pcVar3,0xffffffff);
LAB_003248bc:
    uVar4 = QV4::ExecutionEngine::throwError(pEVar5,(QString *)&puStack_18);
    pQVar6 = (QString *)&puStack_18;
  }
  FUN_001be5ec(pQVar6);
LAB_00324868:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}


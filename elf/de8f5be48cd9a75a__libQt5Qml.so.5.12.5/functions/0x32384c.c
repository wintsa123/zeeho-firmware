// 功能：功能未能确认；可见对 QDateTime::time、QLocale::QLocale 的调用。
// rea decompile_all
// name: FUN_0032384c
// address: 0x32384c
// body: available
// range: 0x32384c-0x323af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032384c(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  ExecutionEngine *pEVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  QString *pQVar7;
  QString *pQVar8;
  int iVar9;
  long *plVar10;
  double dVar11;
  undefined4 local_40 [2];
  QDateTime aQStack_38 [8];
  long *local_30;
  undefined8 *local_28;
  QLocale aQStack_20 [8];
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if ((2 < param_4) || (lVar5 = FUN_002293bc(param_2), lVar5 == 0)) {
    uVar4 = FUN_00228254(param_1,param_2,param_3,param_4);
    goto LAB_0032389c;
  }
  FUN_002279e4(aQStack_38);
  local_40[0] = QDateTime::time();
  if (param_4 == 0) {
    QLocale::QLocale(aQStack_20);
    pEVar2 = local_10;
    QLocale::toString((QString *)&local_18,aQStack_20,local_40,0);
    uVar4 = QV4::ExecutionEngine::newString(pEVar2,(QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
    QLocale::~QLocale(aQStack_20);
  }
  else {
    cVar3 = FUN_00322244(param_3);
    if (cVar3 == '\0') {
      uVar4 = FUN_00228254(param_1,param_2,param_3,param_4);
    }
    else {
      plVar6 = (long *)FUN_00324ef8(param_3);
      plVar10 = *(long **)(local_10 + 8);
      *(long **)(local_10 + 8) = plVar10 + 1;
      if (plVar6 == (long *)0x0) {
        lVar5 = 0;
      }
      else {
        lVar5 = *plVar6;
      }
      *plVar10 = lVar5;
      pQVar8 = (QString *)&local_18;
      local_30 = plVar10;
      lVar5 = FUN_00324f50(&local_30);
      pEVar2 = local_10;
      if (lVar5 == 0) {
        FUN_001be5a8(pQVar8,"Not a valid Locale object",0xffffffff);
        uVar4 = QV4::ExecutionEngine::throwError(pEVar2,pQVar8);
        pQVar7 = pQVar8;
      }
      else {
        pQVar7 = (QString *)&local_28;
        local_28 = &QArrayData::shared_null;
        if (param_4 == 2) {
          lVar5 = param_3 + 8;
          cVar3 = FUN_00214ad8(lVar5);
          pEVar2 = local_10;
          if ((cVar3 == '\0') || (lVar5 == 0)) {
            if (*(ulong *)(param_3 + 8) >> 0x2f < 7) {
              FUN_001be5a8(pQVar8,"Locale: Date.toLocaleTimeString(): Invalid time format",
                           0xffffffff);
              uVar4 = QV4::ExecutionEngine::throwError(pEVar2,pQVar8);
              FUN_001be5ec(pQVar8);
              goto LAB_003239c8;
            }
            dVar11 = (double)FUN_00212568(lVar5);
            iVar9 = (int)dVar11;
            lVar5 = *plVar10;
            goto LAB_00323a88;
          }
          FUN_00214b30((QString *)aQStack_20,lVar5);
          QLocale::toString(*(QTime **)(*plVar10 + 0x18),(QString *)local_40);
          puVar1 = local_28;
          local_28 = local_18;
          local_18 = puVar1;
          FUN_001be5ec(pQVar8);
          pQVar8 = (QString *)aQStack_20;
        }
        else {
          iVar9 = 0;
          lVar5 = *plVar10;
LAB_00323a88:
          QLocale::toString(pQVar8,*(undefined8 *)(lVar5 + 0x18),local_40,iVar9);
          puVar1 = local_28;
          local_28 = local_18;
          local_18 = puVar1;
        }
        FUN_001be5ec(pQVar8);
        uVar4 = QV4::ExecutionEngine::newString(local_10,pQVar7);
      }
LAB_003239c8:
      FUN_001be5ec(pQVar7);
    }
  }
  QDateTime::~QDateTime(aQStack_38);
LAB_0032389c:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}


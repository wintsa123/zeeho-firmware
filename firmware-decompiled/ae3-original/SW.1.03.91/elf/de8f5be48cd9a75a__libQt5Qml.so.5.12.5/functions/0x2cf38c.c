// 功能：功能未能确认；可见对 QQmlIncubator::object、QV4::QObjectWrapper::wrap 的调用。
// rea decompile_all
// name: FUN_002cf38c
// address: 0x2cf38c
// body: available
// range: 0x2cf38c-0x2cf5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002cf38c(long *param_1,uint param_2)

{
  char cVar1;
  QObject *pQVar2;
  Object *pOVar3;
  undefined8 uVar4;
  byte *pbVar5;
  long *plVar6;
  ulong uVar7;
  code *pcVar8;
  long lVar9;
  ExecutionEngine *pEVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  double dVar14;
  undefined1 *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_18;
  ulong *local_10;
  long *local_8;
  
  pEVar10 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uStack_28 = *(undefined8 *)(pEVar10 + 8);
  local_30 = pEVar10;
  pQVar2 = (QObject *)QQmlIncubator::object((QQmlIncubator *)((long *)*param_1)[6]);
  local_20 = QV4::QObjectWrapper::wrap(pEVar10,pQVar2);
  puVar11 = *(undefined8 **)(local_30 + 8);
  *(undefined8 **)(local_30 + 8) = puVar11 + 1;
  pOVar3 = QV4::Value::as<QV4::Object>((Value *)&local_20);
  if (pOVar3 == (Object *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)pOVar3;
  }
  *puVar11 = uVar4;
  if (param_2 == 1) {
    uVar4 = QQmlIncubator::object(*(QQmlIncubator **)(*param_1 + 0x30));
    pbVar5 = (byte *)FUN_001c05e8(uVar4,0);
    *pbVar5 = *pbVar5 & 0xf7;
    uVar4 = QQmlIncubator::object(*(QQmlIncubator **)(*param_1 + 0x30));
    pbVar5 = (byte *)FUN_001c05e8(uVar4,0);
    *pbVar5 = *pbVar5 & 0xfb;
  }
  lVar13 = *param_1;
  plVar12 = *(long **)(local_30 + 8);
  lVar9 = lVar13 + 0x20;
  *(long **)(local_30 + 8) = plVar12 + 1;
  cVar1 = FUN_001c05cc(lVar9);
  if ((cVar1 == '\0') ||
     (plVar6 = *(long **)(lVar13 + 0x20), *(char *)(*(long *)(*plVar6 + 0x10) + 0xf) == '\0')) {
    plVar6 = (long *)0x0;
  }
  else if (lVar9 == 0) {
    plVar6 = (long *)0x0;
  }
  *plVar12 = (long)plVar6;
  cVar1 = FUN_001c05cc(plVar12);
  if (cVar1 != '\0') {
    FUN_00214e20((Value *)&local_20,&local_30,1,0,0);
    *local_8 = *param_1;
    if (param_2 < 0x7fffffff) {
      uVar7 = (ulong)param_2 | 0x3800000000000;
    }
    else {
      dVar14 = (double)param_2;
      if (NAN(dVar14)) {
        dVar14 = NAN;
      }
      uVar7 = (ulong)dVar14 ^ 0xfffc000000000000;
    }
    *local_10 = uVar7;
    pcVar8 = (code *)((long *)*plVar12)[5];
    if (pcVar8 == (code *)0x0) {
      local_38 = const::{lambda()#1}::operator()()::qstring_literal;
      QV4::ExecutionEngine::throwTypeError
                (*(ExecutionEngine **)(*(long *)*plVar12 + 8),(QString *)&local_38);
      FUN_001be5ec((QString *)&local_38);
    }
    else {
      (*pcVar8)(plVar12,local_8,local_10,local_18);
    }
    if (local_30[0x10] != (ExecutionEngine)0x0) {
      QV4::ExecutionEngine::catchExceptionAsQmlError();
      if (*(long *)(local_30 + 0x3f8) == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x2cf5d0);
        (*pcVar8)();
      }
      QQmlEnginePrivate::warning
                (*(QQmlEnginePrivate **)(*(long *)(*(long *)(local_30 + 0x3f8) + 8) + 8),
                 (QQmlError *)&local_38);
      QQmlError::~QQmlError((QQmlError *)&local_38);
    }
  }
  if (param_2 != 2) {
    lVar9 = *(long *)(*param_1 + 0x30);
    QV4::PersistentValueStorage::free(*(Value **)(lVar9 + 0x10));
    *(undefined8 *)(lVar9 + 0x10) = 0;
  }
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return;
}


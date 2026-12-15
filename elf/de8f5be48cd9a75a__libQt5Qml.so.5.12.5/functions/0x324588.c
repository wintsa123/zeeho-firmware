// 功能：功能未能确认；可见对 QLocale::QLocale、QLocale::toString 的调用。
// rea decompile_all
// name: FUN_00324588
// address: 0x324588
// body: available
// range: 0x324588-0x3247af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00324588(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  char cVar2;
  char *pcVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  uint uVar8;
  double dVar9;
  long *local_20;
  long local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (3 < param_4) goto LAB_003245cc;
  dVar9 = (double)FUN_00212568(param_2);
  if (param_4 == 0) {
    QLocale::QLocale((QLocale *)&local_20);
    pEVar1 = local_10;
    QLocale::toString(dVar9,(char)(QLocale *)&local_20,0x67);
    uVar6 = QV4::ExecutionEngine::newString(pEVar1,(QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
    QLocale::~QLocale((QLocale *)&local_20);
    goto LAB_0032463c;
  }
  cVar2 = FUN_00322244(param_3);
  if (cVar2 == '\0') {
    uVar6 = FUN_002368e8(param_1,param_2,param_3,param_4);
    goto LAB_0032463c;
  }
  plVar4 = (long *)FUN_00324ef8(param_3);
  plVar7 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar7 + 1;
  if (plVar4 == (long *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *plVar4;
  }
  *plVar7 = lVar5;
  local_20 = plVar7;
  lVar5 = FUN_00324f50(&local_20);
  if (lVar5 == 0) {
    pcVar3 = "Not a valid Locale object";
LAB_003246d8:
    pEVar1 = local_10;
    FUN_001be5a8((QString *)&local_18,pcVar3,0xffffffff);
    uVar6 = QV4::ExecutionEngine::throwError(pEVar1,(QString *)&local_18);
  }
  else {
    if (param_4 < 2) {
      uVar8 = 0x66;
    }
    else {
      cVar2 = FUN_00214ad8(param_3 + 8);
      if (cVar2 == '\0') {
LAB_003245cc:
        pcVar3 = "Locale: Number.toLocaleString(): Invalid arguments";
        goto LAB_003246d8;
      }
      QV4::Value::toQString();
      if (*(int *)(local_18 + 4) == 0) {
        uVar8 = 0x66;
      }
      else {
        uVar8 = (uint)*(ushort *)(local_18 + *(long *)(local_18 + 0x10));
      }
      FUN_001be5ec((QString *)&local_18);
      if (param_4 == 3) {
        if (*(ulong *)(param_3 + 0x10) >> 0x2f < 7) goto LAB_003245cc;
        FUN_001ebd34(param_3 + 0x10);
      }
    }
    pEVar1 = local_10;
    QLocale::toString(dVar9,(char)*(undefined8 *)(*plVar7 + 0x18),uVar8);
    uVar6 = QV4::ExecutionEngine::newString(pEVar1,(QString *)&local_18);
  }
  FUN_001be5ec(&local_18);
LAB_0032463c:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar6;
}


// 功能：功能未能确认；可见对 QV4::Heap::String::simplifyString、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_001cb2c0
// address: 0x1cb2c0
// body: available
// range: 0x1cb2c0-0x1cb413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001cb2c0(long param_1,Value *param_2,QUrl *param_3,undefined8 param_4)

{
  char cVar1;
  QObjectWrapper *pQVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long local_20;
  long local_18;
  QUrl aQStack_10 [8];
  QUrl aQStack_8 [8];
  
  uVar6 = *(undefined8 *)(param_1 + 8);
  cVar1 = FUN_001c85b0(param_2);
  if ((cVar1 == '\0') ||
     (plVar4 = *(long **)param_2, *(char *)(*(long *)(*plVar4 + 0x10) + 0xd) == '\0')) {
    pQVar2 = QV4::Value::as<QV4::QObjectWrapper>(param_2);
    if (pQVar2 == (QObjectWrapper *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar3 = FUN_001cbcd0(*(long *)pQVar2 + 0x18);
      uVar6 = FUN_001c7f8c(uVar3,uVar6,param_4);
    }
  }
  else {
    if (3 < *(uint *)(plVar4 + 3)) {
      QV4::Heap::String::simplifyString();
    }
    lVar5 = plVar4[1];
    FUN_0019ad0c(lVar5);
    local_20 = lVar5;
    QUrl::QUrl(aQStack_10,&local_20,0);
    cVar1 = QUrl::isRelative();
    if (cVar1 == '\0') {
      local_18 = local_20;
      FUN_0019ad0c();
    }
    else {
      QQmlContextData::resolvedUrl(param_3);
      QUrl::toString(&local_18,aQStack_8,0);
      QUrl::~QUrl(aQStack_8);
    }
    QUrl::~QUrl(aQStack_10);
    uVar6 = FUN_001c7a08(&local_18,uVar6,param_4);
    FUN_0018cba8(&local_18);
    FUN_0018cba8(&local_20);
  }
  return uVar6;
}


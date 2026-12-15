// 功能：功能未能确认；可见对 QV8Engine::registrationMutex、QMutex::lock 的调用。
// rea decompile_all
// name: QQmlLocale::wrap
// address: 0x324ca0
// body: available
// range: 0x324ca0-0x324e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlLocale::wrap(QV4::ExecutionEngine*, QLocale const&) */

long QQmlLocale::wrap(ExecutionEngine *param_1,QLocale *param_2)

{
  char cVar1;
  QLocale *this;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  Deletable *pDVar7;
  undefined8 uVar8;
  undefined8 local_8;
  
  uVar5 = *(undefined8 *)(param_1 + 8);
  if (DAT_004036c4 == -1) {
    QV8Engine::registrationMutex();
    QMutex::lock();
    if (DAT_004036c4 == -1) {
      DAT_004036c4 = QV8Engine::registerExtension();
    }
    QV8Engine::registrationMutex();
    QMutex::unlock();
  }
  lVar2 = *(long *)(*(long *)(param_1 + 0x3f8) + 0x50);
  if ((*(int *)(lVar2 + 4) <= DAT_004036c4) ||
     (pDVar7 = *(Deletable **)(lVar2 + *(long *)(lVar2 + 0x10) + (long)DAT_004036c4 * 8),
     pDVar7 == (Deletable *)0x0)) {
    pDVar7 = operator_new(0x10);
    FUN_00321ce4(pDVar7,param_1);
    QV8Engine::setExtensionData(*(QV8Engine **)(param_1 + 0x3f8),DAT_004036c4,pDVar7);
  }
  lVar3 = **(long **)(param_1 + 0x18);
  uVar8 = *(undefined8 *)(lVar3 + 8);
  lVar2 = FUN_00324f7c();
  plVar4 = *(long **)(lVar3 + 8);
  *(long **)(lVar3 + 8) = plVar4 + 1;
  *plVar4 = lVar2;
  this = operator_new(8);
  QLocale::QLocale(this);
  *(QLocale **)(lVar2 + 0x18) = this;
  lVar2 = *plVar4;
  *(undefined8 *)(lVar3 + 8) = uVar8;
  plVar4 = *(long **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar4 + 1;
  *plVar4 = lVar2;
  QLocale::operator=(*(QLocale **)(lVar2 + 0x18),param_2);
  if (*(undefined8 **)(pDVar7 + 8) == (undefined8 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = **(undefined8 **)(pDVar7 + 8);
  }
  puVar6 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar6 + 1;
  local_8 = uVar8;
  cVar1 = FUN_001c05cc(&local_8);
  if (cVar1 == '\0') {
    uVar8 = 0;
  }
  else {
    cVar1 = FUN_00212538(&local_8);
    if (cVar1 == '\0') {
      uVar8 = 0;
    }
  }
  *puVar6 = uVar8;
  cVar1 = FUN_001c05cc(puVar6);
  if (cVar1 == '\0') {
    puVar6 = (undefined8 *)0x0;
  }
  (**(code **)(*(long *)(*(long *)*plVar4 + 0x10) + 0x80))(plVar4,puVar6);
  lVar2 = *plVar4;
  *(undefined8 *)(param_1 + 8) = uVar5;
  return lVar2;
}


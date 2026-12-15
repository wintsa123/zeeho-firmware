// 功能：功能未能确认；可见对 QV8Engine::registrationMutex、QMutex::lock 的调用。
// rea decompile_all
// name: FUN_001492a4
// address: 0x1492a4
// body: available
// range: 0x1492a4-0x14944b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001492a4(PersistentValue *param_1,long param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  Object *pOVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  Object *local_18;
  undefined8 *local_10;
  long *local_8;
  
  *(undefined8 *)param_1 = 0;
  if (param_2 == 0 || param_3 == 0) {
    return;
  }
  uVar8 = *(undefined8 *)(param_2 + 8);
  if (DAT_00175e64 == 0xffffffff) {
    QV8Engine::registrationMutex();
    QMutex::lock();
    if (DAT_00175e64 == 0xffffffff) {
      DAT_00175e64 = QV8Engine::registerExtension();
    }
    QV8Engine::registrationMutex();
    QMutex::unlock();
  }
  lVar3 = *(long *)(*(long *)(param_2 + 0x3f8) + 0x50);
  if ((*(int *)(lVar3 + 4) <= (int)DAT_00175e64) ||
     (pvVar6 = *(void **)(lVar3 + *(long *)(lVar3 + 0x10) + (long)(int)DAT_00175e64 * 8),
     pvVar6 == (void *)0x0)) {
    pvVar6 = operator_new(0x10);
    FUN_00144e90(pvVar6,param_2);
    QV8Engine::setExtensionData
              ((int)*(undefined8 *)(param_2 + 0x3f8),(Deletable *)(ulong)DAT_00175e64);
  }
  lVar5 = **(long **)(param_2 + 0x18);
  uVar9 = *(undefined8 *)(lVar5 + 8);
  lVar3 = FUN_001495a4();
  plVar4 = *(long **)(lVar5 + 8);
  *(long **)(lVar5 + 8) = plVar4 + 1;
  *plVar4 = lVar3;
  *(long *)(lVar3 + 0x18) = param_3;
  *(undefined8 *)(lVar3 + 0x20) = param_4;
  lVar3 = *plVar4;
  *(undefined8 *)(lVar5 + 8) = uVar9;
  local_18 = *(Object **)(param_2 + 8);
  *(Object **)(param_2 + 8) = local_18 + 8;
  *(long *)local_18 = lVar3;
  if (*(undefined8 **)((long)pvVar6 + 8) == (undefined8 *)0x0) {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = (long *)**(undefined8 **)((long)pvVar6 + 8);
  }
  puVar7 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar7 + 1;
  local_10 = puVar7;
  local_8 = plVar4;
  cVar1 = FUN_0014944c();
  if (((cVar1 == '\0') || ((ulong)plVar4 >> 0x31 != 0)) || (plVar4 == (long *)0x0)) {
    plVar4 = (long *)0x0;
  }
  else if (*(char *)(*(long *)(*plVar4 + 0x10) + 0xe) == '\0') {
    plVar4 = (long *)0x0;
  }
  *puVar7 = plVar4;
  FUN_001494f4(&local_10);
  QV4::Object::setPrototypeUnchecked(local_18);
  pOVar2 = (Object *)FUN_001494f4(&local_18);
  QV4::PersistentValue::operator=(param_1,pOVar2);
  *(undefined8 *)(param_2 + 8) = uVar8;
  return;
}


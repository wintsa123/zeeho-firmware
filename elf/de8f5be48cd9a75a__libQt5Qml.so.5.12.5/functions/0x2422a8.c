// 功能：功能未能确认；可见对 ExecutionEngine::qmlContext、IdentifierTable::asPropertyKeyImpl 的调用。
// rea decompile_all
// name: QV4::QQmlContextWrapper::lookupInParentContextHierarchy
// address: 0x2422a8
// body: available
// range: 0x2422a8-0x2424ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::QQmlContextWrapper::lookupInParentContextHierarchy(QV4::Lookup*, QV4::ExecutionEngine*,
   QV4::Value*) */

ulong QV4::QQmlContextWrapper::lookupInParentContextHierarchy
                (Lookup *param_1,ExecutionEngine *param_2,Value *param_3)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  String *pSVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  String *pSVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong *puVar11;
  undefined8 uVar12;
  undefined8 *local_10;
  ulong local_8;
  
  uVar12 = *(undefined8 *)(param_2 + 8);
  lVar2 = ExecutionEngine::qmlContext(param_2);
  plVar7 = *(long **)(param_2 + 8);
  *(long **)(param_2 + 8) = plVar7 + 1;
  *plVar7 = lVar2;
  lVar3 = FUN_002427e8();
  if ((lVar3 != 0) &&
     (plVar7 = (long *)**(undefined8 **)(*(long *)(lVar2 + 0x10) + 0x20), plVar7 != (long *)0x0)) {
    if (*(long *)(param_2 + 0x3f8) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x2424ac);
      (*pcVar1)();
    }
    lVar2 = *(long *)(*(long *)(*(long *)(param_2 + 0x3f8) + 8) + 8);
    pSVar8 = *(String **)
              (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
              (ulong)*(uint *)(param_1 + 0x28) * 8);
    local_8 = *(ulong *)(pSVar8 + 0x10);
    if (local_8 == 0) {
      local_8 = IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_2 + 0x2a4),pSVar8);
    }
    puVar9 = *(undefined8 **)(param_2 + 8);
    if (local_8 >> 0x31 != 0) {
      local_8 = 0;
    }
    *(undefined8 **)(param_2 + 8) = puVar9 + 1;
    local_10 = puVar9;
    pSVar4 = Value::as<QV4::String>((Value *)&local_8);
    if (pSVar4 == (String *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)pSVar4;
    }
    *puVar9 = uVar5;
    puVar11 = *(ulong **)(param_2 + 8);
    *(ulong **)(param_2 + 8) = puVar11 + 1;
    plVar10 = (long *)*plVar7;
    *puVar11 = 0;
    for (; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      uVar5 = FUN_001d62f8(&local_10);
      uVar6 = FUN_00241334(param_2,plVar10,uVar5,0,param_3,0,0,lVar2 + 0x78);
      if (uVar6 >> 0x20 != 0x20000) goto LAB_0024242c;
      lVar3 = plVar10[8];
      if (lVar3 != 0) {
        local_8 = local_8 & 0xffffffffffffff00;
        uVar5 = FUN_001d62f8(&local_10);
        uVar6 = QObjectWrapper::getQmlProperty(param_2,plVar10,lVar3,uVar5,1,(Value *)&local_8,0);
        *puVar11 = uVar6;
        if (local_8._0_1_ != (Value)0x0) {
          if (param_3 != (Value *)0x0) {
            uVar5 = QObjectWrapper::wrap(param_2,(QObject *)plVar10[8]);
            *(undefined8 *)param_3 = uVar5;
          }
          uVar6 = *puVar11;
          goto LAB_0024242c;
        }
      }
    }
    local_8 = local_8 & 0xffffffffffffff00;
    uVar5 = FUN_001d62f8(&local_10);
    uVar6 = FUN_0021655c(*(undefined8 *)(param_2 + 0x2ac),uVar5,(Value *)&local_8,0);
    *puVar11 = uVar6;
    if (local_8._0_1_ != (Value)0x0) goto LAB_0024242c;
    *(byte *)((long)plVar7 + 0x14) = *(byte *)((long)plVar7 + 0x14) | 8;
  }
  uVar6 = 0;
LAB_0024242c:
  *(undefined8 *)(param_2 + 8) = uVar12;
  return uVar6;
}


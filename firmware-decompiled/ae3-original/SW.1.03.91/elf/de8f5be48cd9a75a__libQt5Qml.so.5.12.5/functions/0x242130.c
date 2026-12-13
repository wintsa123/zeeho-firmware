// 功能：功能未能确认；可见对 ExecutionEngine::qmlContext、QObjectWrapper::wrap 的调用。
// rea decompile_all
// name: QV4::QQmlContextWrapper::lookupContextObjectProperty
// address: 0x242130
// body: available
// range: 0x242130-0x2422a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlContextWrapper::lookupContextObjectProperty(QV4::Lookup*, QV4::ExecutionEngine*,
   QV4::Value*) */

undefined8
QV4::QQmlContextWrapper::lookupContextObjectProperty
          (Lookup *param_1,ExecutionEngine *param_2,Value *param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  QObject *pQVar7;
  ulong *local_30;
  ExecutionEngine *local_28;
  undefined8 uStack_20;
  Lookup *local_18;
  ExecutionEngine *pEStack_10;
  Value *local_8;
  
  uStack_20 = *(undefined8 *)(param_2 + 8);
  local_28 = param_2;
  lVar3 = ExecutionEngine::qmlContext(param_2);
  plVar6 = *(long **)(local_28 + 8);
  *(long **)(local_28 + 8) = plVar6 + 1;
  *plVar6 = lVar3;
  lVar4 = FUN_002427e8();
  if ((((lVar4 == 0) || (lVar3 = **(long **)(*(long *)(lVar3 + 0x10) + 0x20), lVar3 == 0)) ||
      (pQVar7 = *(QObject **)(lVar3 + 0x40), pQVar7 == (QObject *)0x0)) ||
     (cVar2 = FUN_00242774(pQVar7), cVar2 != '\0')) {
LAB_00242184:
    uVar5 = 0;
  }
  else {
    local_18 = (Lookup *)QObjectWrapper::wrap(param_2,pQVar7);
    FUN_00214bc4(&local_30,&local_28,&local_18);
    if (param_3 != (Value *)0x0) {
      *(ulong *)param_3 = *local_30;
    }
    plVar6 = (long *)*local_30;
    local_18 = param_1;
    pEStack_10 = param_2;
    local_8 = param_3;
    if (((ulong)plVar6 >> 0x31 == 0) && (plVar6 != (long *)0x0)) {
      if (*plVar6 == *(long *)(param_1 + 8)) {
        pQVar7 = (QObject *)FUN_002427c4(plVar6 + 3);
        cVar2 = FUN_00242774();
        if (cVar2 != '\0') goto LAB_00242184;
        lVar3 = FUN_001c05e8(pQVar7,0);
        if (lVar3 != 0) {
          lVar3 = *(long *)(lVar3 + 0x78);
          if (lVar3 == *(long *)(param_1 + 0x18)) {
LAB_00242298:
            uVar5 = QObjectWrapper::getProperty
                              (param_2,pQVar7,*(QQmlPropertyData **)(param_1 + 0x20));
            goto LAB_00242188;
          }
          uVar1 = *(uint *)*(QQmlPropertyData **)(param_1 + 0x20);
          if (((uVar1 >> 0xf & 1) == 0) ||
             (((uVar1 >> 0x10 & 0x1e) != 2 && ((uVar1 >> 0x1a & 1) == 0)))) {
            for (; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x10)) {
              if (*(long *)(param_1 + 0x18) == lVar3) goto LAB_00242298;
            }
          }
        }
      }
    }
    uVar5 = FUN_002420ec(&local_18);
  }
LAB_00242188:
  *(undefined8 *)(local_28 + 8) = uStack_20;
  return uVar5;
}


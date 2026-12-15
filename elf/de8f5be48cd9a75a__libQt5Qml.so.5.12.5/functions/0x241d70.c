// 功能：功能未能确认；可见对 IdentifierTable::asPropertyKeyImpl、ExecutionEngine::currentContext 的调用。
// rea decompile_all
// name: QV4::QQmlContextWrapper::resolveQmlContextPropertyLookupGetter
// address: 0x241d70
// body: available
// range: 0x241d70-0x241f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlContextWrapper::resolveQmlContextPropertyLookupGetter(QV4::Lookup*,
   QV4::ExecutionEngine*, QV4::Value*) */

long QV4::QQmlContextWrapper::resolveQmlContextPropertyLookupGetter
               (Lookup *param_1,ExecutionEngine *param_2,Value *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  String *pSVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  char local_19;
  long local_18;
  long *local_10;
  QString aQStack_8 [8];
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  pSVar7 = *(String **)
            (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
            (ulong)*(uint *)(param_1 + 0x28) * 8);
  local_18 = *(long *)(pSVar7 + 0x10);
  if (local_18 == 0) {
    local_18 = IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_2 + 0x2a4),pSVar7);
  }
  plVar4 = (long *)ExecutionEngine::currentContext(param_2);
  plVar4 = (long *)*plVar4;
  do {
    if (plVar4 == (long *)0x0) {
LAB_00241e3c:
      plVar4 = *(long **)(param_2 + 8);
      local_19 = '\0';
      *(long **)(param_2 + 8) = plVar4 + 1;
      *plVar4 = 0;
      lVar5 = ExecutionEngine::qmlContext(param_2);
      local_10 = *(long **)(param_2 + 8);
      *(long **)(param_2 + 8) = local_10 + 1;
      *local_10 = lVar5;
      lVar9 = FUN_002427e8();
      if (lVar9 == 0) {
        lVar5 = FUN_00217580(param_1,param_2);
        puVar8 = *(undefined1 **)param_1;
        *plVar4 = lVar5;
        if (puVar8 != &LAB_00217690) {
          local_19 = '\x01';
          *(undefined1 **)(param_1 + 0x20) = puVar8;
          *(code **)param_1 = lookupInGlobalObject;
        }
      }
      else {
        uVar6 = *(undefined8 *)(lVar5 + 0x10);
        puVar10 = *(undefined8 **)(param_2 + 8);
        *(undefined8 **)(param_2 + 8) = puVar10 + 1;
        *puVar10 = uVar6;
        cVar3 = FUN_001c05cc(puVar10);
        if (cVar3 == '\0') {
          puVar10 = (undefined8 *)0x0;
        }
        lVar5 = getPropertyAndBase(puVar10,local_18,0,&local_19,param_3,param_1);
        *plVar4 = lVar5;
      }
      if (local_19 == '\0') {
        PropertyKey::toQString();
        lVar5 = ExecutionEngine::throwReferenceError(param_2,aQStack_8);
        FUN_001be5ec(aQStack_8);
      }
      else {
        lVar5 = *plVar4;
      }
LAB_00241e10:
      *(undefined8 *)(param_2 + 8) = uVar1;
      return lVar5;
    }
    if ((char)plVar4[3] == '\x05') {
      lVar9 = *plVar4;
      lVar5 = FUN_002163d4(lVar9 + 0x30,local_18);
      if (((lVar5 != 0) && (uVar2 = *(uint *)(lVar5 + 8), uVar2 < *(uint *)(lVar9 + 0x60))) &&
         (uVar2 != 0xffffffff)) {
        lVar5 = plVar4[(ulong)uVar2 + 6];
        goto LAB_00241e10;
      }
      goto LAB_00241e3c;
    }
    if ((char)plVar4[3] != '\x04') goto LAB_00241e3c;
    plVar4 = (long *)plVar4[1];
  } while( true );
}


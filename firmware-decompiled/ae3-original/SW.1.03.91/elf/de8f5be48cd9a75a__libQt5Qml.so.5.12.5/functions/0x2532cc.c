// 功能：功能未能确认；可见对 QV4::QObjectMethod::extractQtMethod 的调用。
// rea decompile_all
// name: FUN_002532cc
// address: 0x2532cc
// body: available
// range: 0x2532cc-0x2533d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002532cc(Value *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  FunctionObject *pFVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *local_8;
  
  cVar1 = FUN_00212538();
  if (cVar1 == '\0') {
LAB_002533cc:
    uVar4 = 0;
  }
  else {
    puVar2 = (undefined8 *)FUN_00214b08(param_1);
    lVar6 = *(long *)(*(long *)*puVar2 + 8);
    puVar2 = *(undefined8 **)(lVar6 + 8);
    *(undefined8 **)(lVar6 + 8) = puVar2 + 1;
    local_8 = puVar2;
    pFVar3 = QV4::Value::as<QV4::FunctionObject>(param_1);
    if (pFVar3 == (FunctionObject *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)pFVar3;
    }
    *puVar2 = uVar4;
    pFVar3 = (FunctionObject *)FUN_00223790(&local_8);
    if (pFVar3 == (FunctionObject *)0x0) {
      puVar8 = *(undefined8 **)(lVar6 + 8);
      *(undefined8 **)(lVar6 + 8) = puVar8 + 1;
      cVar1 = FUN_001c05cc(param_1);
      if (cVar1 != '\0') {
        plVar7 = *(long **)param_1;
        for (puVar5 = *(undefined8 **)(*plVar7 + 0x10); puVar5 != (undefined8 *)0x0;
            puVar5 = (undefined8 *)*puVar5) {
          if (puVar5 == (undefined8 *)QV4::QmlSignalHandler::static_vtbl) goto LAB_00253398;
        }
      }
      plVar7 = (long *)0x0;
LAB_00253398:
      *puVar8 = plVar7;
      cVar1 = FUN_001c05cc(puVar8);
      if (cVar1 == '\0') {
        *(undefined8 **)(lVar6 + 8) = puVar2;
        goto LAB_002533cc;
      }
      uVar4 = FUN_002427c4(plVar7 + 4);
    }
    else {
      uVar4 = QV4::QObjectMethod::extractQtMethod(pFVar3);
    }
    *(undefined8 **)(lVar6 + 8) = puVar2;
  }
  return uVar4;
}


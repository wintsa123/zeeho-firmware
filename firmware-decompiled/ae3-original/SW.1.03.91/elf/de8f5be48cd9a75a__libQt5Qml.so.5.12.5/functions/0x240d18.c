// 功能：功能未能确认；可见对 ExecutionEngine::qmlContext 的调用。
// rea decompile_all
// name: QV4::QQmlContextWrapper::lookupScript
// address: 0x240d18
// body: available
// range: 0x240d18-0x240def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlContextWrapper::lookupScript(QV4::Lookup*, QV4::ExecutionEngine*, QV4::Value*) */

undefined8
QV4::QQmlContextWrapper::lookupScript(Lookup *param_1,ExecutionEngine *param_2,Value *param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  uVar8 = *(undefined8 *)(param_2 + 8);
  lVar2 = ExecutionEngine::qmlContext(param_2);
  plVar5 = *(long **)(param_2 + 8);
  *(long **)(param_2 + 8) = plVar5 + 1;
  *plVar5 = lVar2;
  lVar3 = FUN_002427e8();
  if ((lVar3 != 0) && (lVar2 = **(long **)(*(long *)(lVar2 + 0x10) + 0x20), lVar2 != 0)) {
    puVar7 = *(undefined8 **)(lVar2 + 0x48);
    puVar6 = *(undefined8 **)(param_2 + 8);
    *(undefined8 **)(param_2 + 8) = puVar6 + 1;
    if ((puVar7 == (undefined8 *)0x0) || (cVar1 = FUN_00212538(puVar7), cVar1 == '\0')) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar7;
    }
    *puVar6 = uVar4;
    cVar1 = FUN_001c05cc(puVar6);
    if (cVar1 != '\0') {
      uVar4 = FUN_0022361c(puVar6,*(undefined4 *)(param_1 + 0x18),0,0);
      goto LAB_00240d6c;
    }
  }
  uVar4 = 0x2800000000000;
LAB_00240d6c:
  *(undefined8 *)(param_2 + 8) = uVar8;
  return uVar4;
}


// 功能：功能未能确认；可见对 parse、Function::call 的调用。
// rea decompile_all
// name: QV4::Script::run
// address: 0x24f798
// body: available
// range: 0x24f798-0x24f8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Script::run(QV4::Value const*) */

undefined8 __thiscall QV4::Script::run(Script *this,Value *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ExecutionContext *pEVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ExecutionContext *pEVar8;
  
  if (this[0x22] == (Script)0x0) {
    parse(this);
  }
  if (*(long *)(this + 0x38) == 0) {
    uVar2 = 0;
  }
  else {
    pEVar4 = *(ExecutionContext **)(this + 0x18);
    lVar7 = *(long *)(**(long **)pEVar4 + 8);
    pEVar8 = *(ExecutionContext **)(lVar7 + 8);
    if ((*(undefined8 **)(this + 0x28) == (undefined8 *)0x0) ||
       (plVar5 = (long *)**(undefined8 **)(this + 0x28), plVar5 == (long *)0x0)) {
      uVar6 = *(undefined8 *)(lVar7 + 0x3f0);
      *(long *)(lVar7 + 0x3f0) = *(long *)(this + 0x38);
      if (param_1 == (Value *)0x0) {
        param_1 = *(Value **)(lVar7 + 0x2ac);
      }
      uVar2 = Function::call(*(Function **)(this + 0x38),param_1,(Value *)0x0,0,pEVar4);
      *(undefined8 *)(lVar7 + 0x3f0) = uVar6;
    }
    else {
      *(ExecutionContext **)(lVar7 + 8) = pEVar8 + 8;
      cVar1 = FUN_001c05cc();
      if (cVar1 != '\0') {
        for (puVar3 = *(undefined8 **)(*plVar5 + 0x10); puVar3 != (undefined8 *)0x0;
            puVar3 = (undefined8 *)*puVar3) {
          if (puVar3 == (undefined8 *)QmlContext::static_vtbl) goto LAB_0024f878;
        }
      }
      plVar5 = (long *)0x0;
LAB_0024f878:
      *(long **)pEVar8 = plVar5;
      cVar1 = FUN_001c05cc(pEVar8);
      pEVar4 = pEVar8;
      if (cVar1 == '\0') {
        pEVar4 = (ExecutionContext *)0x0;
      }
      uVar2 = Function::call(*(Function **)(this + 0x38),param_1,(Value *)0x0,0,pEVar4);
    }
    *(ExecutionContext **)(lVar7 + 8) = pEVar8;
  }
  return uVar2;
}


// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::Object::checkedInstanceOf
// address: 0x239624
// body: available
// range: 0x239624-0x23970b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::checkedInstanceOf(QV4::ExecutionEngine*, QV4::FunctionObject const*, QV4::Value
   const&) */

undefined8
QV4::Object::checkedInstanceOf(ExecutionEngine *param_1,FunctionObject *param_2,Value *param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  Value *this;
  
  this = *(Value **)(param_1 + 8);
  if (*(undefined ***)(**(long **)param_2 + 0x10) == &PTR_static_vtbl_003f1568) {
    lVar2 = (*(long **)param_2)[8];
    *(Value **)(param_1 + 8) = this + 8;
    *(long *)this = lVar2;
    param_2 = Value::as<QV4::FunctionObject>(this);
  }
  cVar1 = FUN_00212538(param_3);
  if (cVar1 == '\0') {
LAB_00239704:
    uVar4 = 0x3000000000000;
  }
  else {
    plVar3 = (long *)FUN_0022de40(param_2,0);
    cVar1 = FUN_00212538();
    if (cVar1 == '\0') {
      uVar4 = ExecutionEngine::throwTypeError(*(ExecutionEngine **)(**(long **)param_2 + 8));
    }
    else {
      plVar5 = *(long **)param_3;
      do {
        if ((plVar5 == (long *)0x0) || (plVar5 = *(long **)(*plVar5 + 0x20), plVar5 == (long *)0x0))
        goto LAB_00239704;
      } while (plVar5 != plVar3);
      uVar4 = 0x3000000000001;
    }
  }
  *(Value **)(param_1 + 8) = this;
  return uVar4;
}


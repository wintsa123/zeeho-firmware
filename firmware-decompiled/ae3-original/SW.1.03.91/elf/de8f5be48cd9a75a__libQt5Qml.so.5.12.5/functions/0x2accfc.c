// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwReferenceError、QV4::FunctionObject::getHomeObject 的调用。
// rea decompile_all
// name: FUN_002accfc
// address: 0x2accfc
// body: available
// range: 0x2accfc-0x2acedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002accfc(long *param_1)

{
  long *plVar1;
  char cVar2;
  ExecutionEngine *this;
  FunctionObject *pFVar3;
  undefined8 uVar4;
  Object *pOVar5;
  long lVar6;
  long *plVar7;
  Value *this_00;
  undefined8 *puVar8;
  FunctionObject *this_01;
  undefined8 *local_10;
  undefined8 *local_8;
  
  this = (ExecutionEngine *)*param_1;
  this_00 = *(Value **)(*(long *)this + 0x20);
  if (*(int *)(this_00 + 0x1c) == 0x20000) {
    local_8 = (undefined8 *)&DAT_00393d28;
    local_10 = &QArrayData::shared_null;
    QV4::ExecutionEngine::throwReferenceError(this,(QString *)&local_8,(QString *)&local_10,0,0);
    FUN_001be5ec((QString *)&local_10);
    FUN_001be5ec((QString *)&local_8);
  }
  else {
    this_01 = *(FunctionObject **)(this + 8);
    *(FunctionObject **)(this + 8) = this_01 + 8;
    pFVar3 = QV4::Value::as<QV4::FunctionObject>(this_00);
    if (pFVar3 == (FunctionObject *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)pFVar3;
    }
    *(undefined8 *)this_01 = uVar4;
    local_8 = (undefined8 *)QV4::FunctionObject::getHomeObject(this_01);
    puVar8 = *(undefined8 **)(*param_1 + 8);
    *(undefined8 **)(*param_1 + 8) = puVar8 + 1;
    local_10 = puVar8;
    pOVar5 = QV4::Value::as<QV4::Object>((Value *)&local_8);
    if (pOVar5 == (Object *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)pOVar5;
    }
    *puVar8 = uVar4;
    lVar6 = FUN_002127a0((QString *)&local_10);
    if (lVar6 == 0) {
      plVar7 = (long *)*param_1;
      plVar1 = (long *)plVar7[1];
      lVar6 = *(long *)(*plVar7 + 0x20);
      plVar7[1] = (long)(plVar1 + 1);
      if (lVar6 == -8) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)(lVar6 + 8);
      }
      while( true ) {
        *plVar1 = lVar6;
        cVar2 = FUN_001c05cc(plVar1);
        if (cVar2 == '\0') break;
        if (*(char *)(*plVar1 + 0x18) == '\x05') {
          lVar6 = *(long *)(*plVar1 + 0x20);
          *(long *)this_01 = lVar6;
          plVar7 = *(long **)(lVar6 + 0x20);
          if (((plVar7 != (long *)0x0) && ((*(byte *)(*plVar7 + 0x2c) >> 1 & 1) == 0)) &&
             ((char)plVar7[7] == '\0')) break;
        }
        lVar6 = *(long *)(*plVar1 + 8);
      }
      uVar4 = QV4::FunctionObject::getHomeObject(this_01);
      FUN_002abb74((QString *)&local_10,uVar4);
    }
    lVar6 = FUN_002127a0((QString *)&local_10);
    if (lVar6 != 0) {
      uVar4 = FUN_0022de98(local_10);
      local_8 = *(undefined8 **)(*param_1 + 8);
      *(undefined8 **)(*param_1 + 8) = local_8 + 1;
      *local_8 = uVar4;
      lVar6 = FUN_002127a0((QString *)&local_8);
      if (lVar6 != 0) {
        return lVar6;
      }
    }
    QV4::ExecutionEngine::throwTypeError((ExecutionEngine *)*param_1);
  }
  return 0;
}


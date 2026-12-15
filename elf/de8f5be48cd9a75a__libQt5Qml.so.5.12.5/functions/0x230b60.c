// 功能：功能未能确认；可见对 ExecutionEngine::currentContext、Heap::String::simplifyString 的调用。
// rea decompile_all
// name: QV4::EvalFunction::evalCall
// address: 0x230b60
// body: available
// range: 0x230b60-0x230dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::EvalFunction::evalCall(QV4::Value const*, QV4::Value const*, int, bool) const */

String * __thiscall
QV4::EvalFunction::evalCall
          (EvalFunction *this,Value *param_1,Value *param_2,int param_3,bool param_4)

{
  undefined8 uVar1;
  byte bVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  Function *this_00;
  ExecutionContext *pEVar6;
  long lVar7;
  code *pcVar8;
  ExecutionEngine *this_01;
  String *this_02;
  long *plVar9;
  Value *pVVar10;
  undefined8 *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  byte local_28;
  byte local_27;
  undefined1 local_26;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined1 local_8;
  
  if (param_3 < 1) {
    return (String *)0x0;
  }
  this_01 = *(ExecutionEngine **)(**(long **)this + 8);
  uVar1 = *(undefined8 *)(this_01 + 8);
  bVar2 = *(byte *)(**(long **)(*(long *)this_01 + 0x18) + 0x2c);
  puVar4 = (undefined8 *)ExecutionEngine::currentContext(this_01);
  local_60 = *(undefined8 **)(this_01 + 8);
  *(undefined8 **)(this_01 + 8) = local_60 + 1;
  if (puVar4 == (undefined8 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar4;
  }
  *local_60 = uVar5;
  if (!param_4) {
    if (*(long *)(this_01 + 0x408) == -8) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(*(long *)(this_01 + 0x408) + 8);
    }
    *local_60 = uVar5;
  }
  cVar3 = FUN_00214ad8(param_2);
  this_02 = *(String **)param_2;
  if (cVar3 != '\0') {
    if (3 < *(uint *)(this_02 + 0x18)) {
      Heap::String::simplifyString(this_02);
    }
    uVar5 = *(undefined8 *)(this_02 + 8);
    FUN_001b9930(uVar5);
    local_58 = uVar5;
    uVar5 = FUN_00230e40(&local_60);
    local_50 = &DAT_0038b508;
    puStack_48 = &DAT_0038b508;
    FUN_001b9930();
    local_40 = 1;
    uStack_38 = local_58;
    FUN_001b9930();
    local_28 = 0;
    local_27 = 0;
    local_26 = 0;
    local_24 = 2;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_30 = uVar5;
    FUN_001be5ec((QString *)&local_50);
    local_28 = param_4 & bVar2 & 1;
    local_27 = ~bVar2 & 1;
    Script::parse((Script *)&puStack_48);
    if ((this_01[0x10] == (ExecutionEngine)0x0) &&
       (this_00 = (Function *)Script::function((Script *)&puStack_48), this_00 != (Function *)0x0))
    {
      this_00[0x38] = (Function)0x1;
      if (((bVar2 | *(byte *)(*(long *)this_00 + 0x2c)) & 1) == 0) {
        uVar5 = CppStackFrame::thisObject(*(CppStackFrame **)this_01);
        pVVar10 = *(Value **)(this_01 + 8);
        *(Value **)(this_01 + 8) = pVVar10 + 8;
        *(undefined8 *)pVVar10 = uVar5;
        pEVar6 = (ExecutionContext *)FUN_00230e40(&local_60);
        this_02 = (String *)Function::call(this_00,pVVar10,(Value *)0x0,0,pEVar6);
      }
      else {
        pEVar6 = (ExecutionContext *)FUN_00230e40(&local_60);
        lVar7 = FunctionObject::createScriptFunction(pEVar6,this_00);
        plVar9 = *(long **)(this_01 + 8);
        *(long **)(this_01 + 8) = plVar9 + 1;
        *plVar9 = lVar7;
        if (param_4) {
          uVar5 = CppStackFrame::thisObject(*(CppStackFrame **)this_01);
        }
        else {
          uVar5 = **(undefined8 **)(this_01 + 0x2ac);
        }
        puVar4 = *(undefined8 **)(this_01 + 8);
        *(undefined8 **)(this_01 + 8) = puVar4 + 1;
        *puVar4 = uVar5;
        pcVar8 = (code *)((long *)*plVar9)[5];
        if (pcVar8 == (code *)0x0) {
          local_50 = const::{lambda()#1}::operator()()::qstring_literal;
          this_02 = (String *)
                    ExecutionEngine::throwTypeError
                              (*(ExecutionEngine **)(*(long *)*plVar9 + 8),(QString *)&local_50);
          FUN_001be5ec((QString *)&local_50);
        }
        else {
          this_02 = (String *)(*pcVar8)(plVar9,puVar4,0,0);
        }
      }
    }
    else {
      this_02 = (String *)0x0;
    }
    Script::~Script((Script *)&puStack_48);
    FUN_001be5ec(&local_58);
  }
  *(undefined8 *)(this_01 + 8) = uVar1;
  return this_02;
}


// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、lambda 的调用。
// rea decompile_all
// name: FUN_0023ff90
// address: 0x23ff90
// body: available
// range: 0x23ff90-0x240223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023ff90(long *param_1,Value *param_2,int param_3,long *param_4)

{
  char cVar1;
  FunctionObject *pFVar2;
  long lVar3;
  ExecutionEngine *this;
  undefined8 uVar4;
  Object *pOVar5;
  code *pcVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *local_38;
  undefined8 *local_30;
  Value *local_28;
  undefined8 *local_20;
  undefined *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (*(long *)(*param_1 + 0x48) == 0) {
LAB_0023ffd4:
    this = local_10;
  }
  else {
    local_18 = *(undefined **)(*param_1 + 0x40);
    plVar8 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar8 + 1;
    pFVar2 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_18);
    if (pFVar2 == (FunctionObject *)0x0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(long *)pFVar2;
    }
    *plVar8 = lVar3;
    uVar4 = *(undefined8 *)(*param_1 + 0x48);
    local_38 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_38 + 1;
    *local_38 = uVar4;
    local_18 = &DAT_0038cf18;
    uVar4 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
    local_30 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_30 + 1;
    *local_30 = uVar4;
    FUN_001be5ec((Value *)&local_18);
    uVar4 = FUN_001d62f8(&local_30);
    local_18 = (undefined *)FUN_0021655c(local_38,uVar4,0,0);
    FUN_00214bc4(&local_28,&local_10,(Value *)&local_18);
    this = local_10;
    if (local_10[0x10] != (ExecutionEngine)0x0) {
      uVar4 = 0;
      goto LAB_002400ec;
    }
    cVar1 = FUN_002234e8(local_28);
    if (cVar1 != '\0') {
      pcVar6 = (code *)((long *)*plVar8)[6];
      if (pcVar6 == (code *)0x0) {
        local_18 = const::{lambda()#1}::operator()()::qstring_literal;
        uVar4 = QV4::ExecutionEngine::throwTypeError
                          (*(ExecutionEngine **)(*(long *)*plVar8 + 8),(QString *)&local_18);
        FUN_001be5ec((Value *)&local_18);
      }
      else {
        if (param_4 == (long *)0x0) {
          param_4 = plVar8;
        }
        uVar4 = (*pcVar6)(plVar8,param_2,param_3,param_4);
      }
      goto LAB_002400ec;
    }
    cVar1 = FUN_00218404(local_28);
    if (cVar1 != '\0') {
      puVar9 = *(undefined8 **)(this + 8);
      *(undefined8 **)(this + 8) = puVar9 + 1;
      pFVar2 = QV4::Value::as<QV4::FunctionObject>(local_28);
      if (pFVar2 == (FunctionObject *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)pFVar2;
      }
      *puVar9 = uVar4;
      plVar7 = *(long **)(local_10 + 8);
      *(long **)(local_10 + 8) = plVar7 + 3;
      *plVar7 = 0;
      plVar7[1] = 0;
      plVar7[2] = 0;
      *plVar7 = *plVar8;
      lVar3 = QV4::ExecutionEngine::newArrayObject(local_10,param_2,param_3);
      plVar7[1] = lVar3;
      if (param_4 == (long *)0x0) {
        plVar7[2] = 0;
      }
      else {
        plVar7[2] = *param_4;
      }
      uVar4 = FUN_002127a0(&local_38);
      local_18 = (undefined *)FUN_00218594(puVar9,uVar4,plVar7,3);
      puVar9 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar9 + 1;
      local_20 = puVar9;
      pOVar5 = QV4::Value::as<QV4::Object>((Value *)&local_18);
      if (pOVar5 == (Object *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)pOVar5;
      }
      *puVar9 = uVar4;
      lVar3 = FUN_002127a0(&local_20);
      if (lVar3 != 0) goto LAB_002400ec;
      goto LAB_0023ffd4;
    }
  }
  uVar4 = QV4::ExecutionEngine::throwTypeError(this);
LAB_002400ec:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}


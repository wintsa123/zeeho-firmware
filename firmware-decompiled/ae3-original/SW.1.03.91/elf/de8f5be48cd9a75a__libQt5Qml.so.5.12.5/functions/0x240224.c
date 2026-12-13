// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_00240224
// address: 0x240224
// body: available
// range: 0x240224-0x24042b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00240224(long *param_1,undefined8 *param_2,Value *param_3,int param_4)

{
  char cVar1;
  ExecutionEngine *this;
  undefined8 uVar2;
  FunctionObject *pFVar3;
  Value *pVVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *local_30;
  undefined8 *local_28;
  Value *local_20;
  undefined *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (*(long *)(*param_1 + 0x48) == 0) {
    this = local_10;
LAB_0024026c:
    uVar2 = QV4::ExecutionEngine::throwTypeError(this);
  }
  else {
    local_18 = *(undefined **)(*param_1 + 0x40);
    puVar5 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar5 + 1;
    pFVar3 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_18);
    if (pFVar3 == (FunctionObject *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pFVar3;
    }
    *puVar5 = uVar2;
    uVar2 = *(undefined8 *)(*param_1 + 0x48);
    local_30 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_30 + 1;
    *local_30 = uVar2;
    local_18 = &DAT_0038cf48;
    uVar2 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
    local_28 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_28 + 1;
    *local_28 = uVar2;
    FUN_001be5ec((Value *)&local_18);
    uVar2 = FUN_001d62f8(&local_28);
    local_18 = (undefined *)FUN_0021655c(local_30,uVar2,0,0);
    FUN_00214bc4(&local_20,&local_10,(Value *)&local_18);
    this = local_10;
    if (local_10[0x10] != (ExecutionEngine)0x0) {
      uVar2 = 0;
      goto LAB_00240270;
    }
    cVar1 = FUN_002234e8(local_20);
    if (cVar1 == '\0') {
      cVar1 = FUN_00218404(local_20);
      if (cVar1 == '\0') goto LAB_0024026c;
      puVar6 = *(undefined8 **)(this + 8);
      *(undefined8 **)(this + 8) = puVar6 + 1;
      pFVar3 = QV4::Value::as<QV4::FunctionObject>(local_20);
      if (pFVar3 == (FunctionObject *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined8 *)pFVar3;
      }
      *puVar6 = uVar2;
      pVVar4 = *(Value **)(local_10 + 8);
      *(Value **)(local_10 + 8) = pVVar4 + 0x18;
      *(undefined8 *)pVVar4 = 0;
      *(undefined8 *)(pVVar4 + 8) = 0;
      *(undefined8 *)(pVVar4 + 0x10) = 0;
      *(undefined8 *)pVVar4 = *puVar5;
      if (param_2 != (undefined8 *)0x0) {
        *(undefined8 *)(pVVar4 + 8) = *param_2;
      }
      uVar2 = QV4::ExecutionEngine::newArrayObject(local_10,param_3,param_4);
      *(undefined8 *)(pVVar4 + 0x10) = uVar2;
      param_2 = (undefined8 *)FUN_002127a0(&local_30);
      param_4 = 3;
    }
    else {
      puVar6 = puVar5;
      pVVar4 = param_3;
    }
    uVar2 = FUN_00218594(puVar6,param_2,pVVar4,param_4);
  }
LAB_00240270:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}


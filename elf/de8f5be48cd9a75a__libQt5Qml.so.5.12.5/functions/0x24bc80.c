// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0024bc80
// address: 0x24bc80
// body: available
// range: 0x24bc80-0x24beff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024bc80(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  FunctionObject *pFVar4;
  long lVar5;
  ExecutionEngine *this;
  undefined8 *puVar6;
  undefined8 *puVar7;
  Value *this_00;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar1 = FUN_002234e8(param_2);
  if (cVar1 != '\0') {
    uVar2 = QV4::ExecutionEngine::throwTypeError(this);
    return uVar2;
  }
  uVar2 = *(undefined8 *)(this + 8);
  if ((param_4 == 0) || (cVar1 = FUN_002234e8(param_3), cVar1 != '\0')) {
LAB_0024bdc0:
    uVar3 = FUN_0021e0e8(param_2,this);
    local_20 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = local_20 + 1;
    *local_20 = uVar3;
    if (this[0x10] != (ExecutionEngine)0x0) {
LAB_0024bde8:
      uVar3 = 0;
      goto LAB_0024bdec;
    }
    if (param_4 == 0) {
      local_8 = (undefined8 *)0x0;
    }
    else {
      local_8 = (undefined8 *)*param_3;
    }
    puVar7 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar7 + 1;
    local_18 = puVar7;
    puVar6 = (undefined8 *)FUN_00247434((Value *)&local_8);
    if (puVar6 == (undefined8 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *puVar6;
    }
    *puVar7 = uVar3;
    lVar5 = FUN_0024748c(&local_18);
    if (lVar5 == 0) {
      local_8 = (undefined8 *)FUN_00246348(param_1,param_3,param_4,param_1);
      puVar6 = (undefined8 *)FUN_00247f54((Value *)&local_8);
      if (puVar6 == (undefined8 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar6;
      }
      *local_18 = uVar3;
      if (this[0x10] != (ExecutionEngine)0x0) goto LAB_0024bde8;
    }
    local_8 = (undefined8 *)FUN_0021655c(local_18,*(long *)(this + 0x428) + 0x18,0,0);
    puVar7 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar7 + 1;
    local_10 = puVar7;
    pFVar4 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_8);
    uVar3 = 0;
    if (pFVar4 != (FunctionObject *)0x0) {
      uVar3 = *(undefined8 *)pFVar4;
    }
    *puVar7 = uVar3;
    lVar5 = FUN_00223790(&local_10);
    if (lVar5 != 0) {
      puVar6 = (undefined8 *)FUN_0024748c(&local_18);
      param_2 = FUN_001d62f8(&local_20);
LAB_0024bdb8:
      uVar3 = FUN_00218594(puVar7,puVar6,param_2,1);
      goto LAB_0024bdec;
    }
  }
  else {
    uVar3 = FUN_002183c0(param_3,this);
    puVar6 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar6 + 1;
    *puVar6 = uVar3;
    if (this[0x10] != (ExecutionEngine)0x0) goto LAB_0024bde8;
    uVar3 = FUN_0021655c(puVar6,*(long *)(this + 0x428) + 0x18,0,0);
    this_00 = *(Value **)(this + 8);
    *(Value **)(this + 8) = this_00 + 8;
    *(undefined8 *)this_00 = uVar3;
    cVar1 = FUN_002234e8(this_00);
    if (cVar1 != '\0') goto LAB_0024bdc0;
    puVar7 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar7 + 1;
    local_8 = puVar7;
    pFVar4 = QV4::Value::as<QV4::FunctionObject>(this_00);
    if (pFVar4 == (FunctionObject *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)pFVar4;
    }
    *puVar7 = uVar3;
    lVar5 = FUN_00223790(&local_8);
    if (lVar5 != 0) {
      cVar1 = FUN_001c05cc(puVar6);
      if (cVar1 == '\0') {
        puVar6 = (undefined8 *)0x0;
      }
      goto LAB_0024bdb8;
    }
  }
  uVar3 = QV4::ExecutionEngine::throwTypeError(this);
LAB_0024bdec:
  *(undefined8 *)(this + 8) = uVar2;
  return uVar3;
}


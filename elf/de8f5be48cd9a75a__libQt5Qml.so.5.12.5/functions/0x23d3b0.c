// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_0023d3b0
// address: 0x23d3b0
// body: available
// range: 0x23d3b0-0x23d613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023d3b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  String *pSVar5;
  long lVar6;
  long *plVar7;
  Object *this;
  Value *this_00;
  Object *this_01;
  ulong uVar8;
  undefined8 *local_50;
  Value *local_48;
  Value *local_40;
  long *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  ObjectIterator aOStack_20 [32];
  
  FUN_001c0778(&local_30,param_1);
  if (param_4 == 0) {
    uVar4 = QV4::ExecutionEngine::throwTypeError(local_30);
  }
  else {
    uVar4 = FUN_002183c0(param_3,local_30);
    local_50 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_50 + 1;
    *local_50 = uVar4;
    if (local_30[0x10] == (ExecutionEngine)0x0) {
      uVar4 = QV4::ExecutionEngine::newArrayObject(local_30,0);
      this_01 = *(Object **)(local_30 + 8);
      *(Object **)(local_30 + 8) = this_01 + 8;
      *(undefined8 *)this_01 = uVar4;
      uVar4 = FUN_002127a0(&local_50);
      FUN_002338cc(aOStack_20,&local_30,uVar4,1);
      this_00 = *(Value **)(local_30 + 8);
      *(Value **)(local_30 + 8) = this_00 + 8;
      *(undefined8 *)this_00 = 0;
      this = *(Object **)(local_30 + 8);
      *(Object **)(local_30 + 8) = this + 8;
      *(undefined8 *)this = 0;
      local_48 = this_00;
      while( true ) {
        local_38 = (long *)QV4::ObjectIterator::nextPropertyNameAsString(aOStack_20);
        pSVar5 = QV4::Value::as<QV4::String>((Value *)&local_38);
        if (pSVar5 == (String *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined8 *)pSVar5;
        }
        *(undefined8 *)this_00 = uVar4;
        lVar6 = FUN_001d62f8(&local_48);
        if (lVar6 == 0) break;
        uVar4 = QV4::ExecutionEngine::newArrayObject(local_30,0);
        *(undefined8 *)this = uVar4;
        QV4::Object::push_back(this,this_00);
        QV4::Object::push_back(this_01,(Value *)this);
      }
      uVar8 = 0;
      uVar3 = FUN_0021e234(this_01);
      FUN_00223574(&local_40,&local_30);
      while ((uint)uVar8 < uVar3) {
        plVar7 = (long *)FUN_002165b8(this_01,uVar8 | 0x3800000000000,0,0);
        local_38 = plVar7;
        cVar2 = FUN_001c05cc((Value *)&local_38);
        if (cVar2 == '\0') {
          plVar7 = (long *)0x0;
        }
        else if (*(char *)(*(long *)(*plVar7 + 0x10) + 0x13) != '\x04') {
          plVar7 = (long *)0x0;
        }
        *(long **)this = plVar7;
        local_38 = (long *)FUN_002165b8(this,0x3800000000000,0,0);
        pSVar5 = QV4::Value::as<QV4::String>((Value *)&local_38);
        puVar1 = local_50;
        if (pSVar5 == (String *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined8 *)pSVar5;
        }
        *(undefined8 *)this_00 = uVar4;
        uVar8 = uVar8 + 1;
        uVar4 = QV4::StringOrSymbol::toPropertyKey((StringOrSymbol *)this_00);
        uVar4 = FUN_002165b8(puVar1,uVar4,0,0);
        *(undefined8 *)local_40 = uVar4;
        if (local_30[0x10] != (ExecutionEngine)0x0) {
          uVar4 = 0;
          goto LAB_0023d5f8;
        }
        QV4::Object::push_back(this,local_40);
      }
      uVar4 = *(undefined8 *)this_01;
LAB_0023d5f8:
      FUN_00233948(aOStack_20);
    }
    else {
      uVar4 = 0;
    }
  }
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar4;
}


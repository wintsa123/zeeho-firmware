// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newArrayObject、QV4::Value::toInteger 的调用。
// rea decompile_all
// name: FUN_0021f480
// address: 0x21f480
// body: available
// range: 0x21f480-0x21f643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021f480(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  Object *this;
  double dVar7;
  double dVar8;
  char local_21;
  undefined8 *local_20;
  Value *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar4 = FUN_002183c0(param_2,local_10);
  puVar6 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar6 + 1;
  *puVar6 = uVar4;
  local_20 = puVar6;
  lVar5 = FUN_002127a0(&local_20);
  if (lVar5 == 0) {
LAB_0021f5d0:
    uVar4 = 0;
  }
  else {
    uVar4 = QV4::ExecutionEngine::newArrayObject(local_10,0);
    this = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = this + 8;
    *(undefined8 *)this = uVar4;
    uVar3 = FUN_0021e234(puVar6);
    if (param_4 == 0) {
      local_18 = (Value *)0x0;
    }
    else {
      local_18 = (Value *)*param_3;
    }
    dVar7 = (double)QV4::Value::toInteger((Value *)&local_18);
    dVar8 = (double)uVar3;
    if (0.0 <= dVar7) {
      uVar2 = uVar3;
      if (dVar7 <= dVar8) {
        uVar2 = (int)dVar7;
      }
    }
    else {
      dVar7 = dVar8 + dVar7;
      if (dVar7 < 0.0) {
        dVar7 = 0.0;
      }
      uVar2 = (int)dVar7;
    }
    if ((1 < param_4) && (param_3[1] != 0)) {
      dVar7 = (double)QV4::Value::toInteger((Value *)(param_3 + 1));
      if (0.0 <= dVar7) {
        if (dVar7 <= dVar8) {
          uVar3 = (uint)dVar7;
        }
      }
      else {
        dVar8 = dVar8 + dVar7;
        if (dVar8 < 0.0) {
          dVar8 = 0.0;
        }
        uVar3 = (uint)dVar8;
      }
    }
    FUN_00223574((Value *)&local_18,&local_10);
    for (uVar1 = uVar2; uVar1 < uVar3; uVar1 = uVar1 + 1) {
      uVar4 = FUN_0022361c(puVar6,uVar1,&local_21,0);
      *(undefined8 *)local_18 = uVar4;
      if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_0021f5d0;
      if (local_21 != '\0') {
        QV4::Object::arraySet(this,uVar1 - uVar2,local_18);
      }
    }
    uVar4 = *(undefined8 *)this;
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}


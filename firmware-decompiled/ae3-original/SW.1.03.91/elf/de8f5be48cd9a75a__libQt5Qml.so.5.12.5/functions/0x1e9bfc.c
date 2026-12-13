// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::storeOnStack、QV4::Compiler::Codegen::Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: FUN_001e9bfc
// address: 0x1e9bfc
// body: available
// range: 0x1e9bfc-0x1ea113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e9bfc(Codegen *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Codegen CVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  Pattern *pPVar8;
  long lVar9;
  ulong extraout_x1;
  long lVar10;
  long lVar11;
  code *pcVar12;
  undefined *local_2e8;
  undefined1 local_2e0 [16];
  undefined1 local_2d0 [16];
  undefined4 local_2c0 [14];
  Reference aRStack_288 [40];
  undefined1 auStack_260 [24];
  undefined1 auStack_248 [40];
  undefined1 auStack_220 [24];
  Reference aRStack_208 [40];
  undefined1 auStack_1e0 [24];
  undefined8 local_1c8;
  undefined1 *local_1b8;
  code *local_1b0;
  undefined1 auStack_1a0 [24];
  undefined1 auStack_188 [104];
  undefined8 *local_120;
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [40];
  undefined1 auStack_b0 [24];
  Codegen *local_98;
  undefined1 local_90 [2] [16];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  byte local_58;
  undefined1 auStack_48 [40];
  undefined1 auStack_20 [24];
  Codegen *local_8;
  
  lVar9 = *(long *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(lVar9 + 0x1c);
  CVar3 = param_1[0x7e];
  param_1[0x7e] = (Codegen)0x0;
  FUN_001ebf78(aRStack_288,param_1,0xffffffff,0);
  FUN_001ebe54(local_90,param_1,10);
  local_90[0]._8_8_ = 0x3000000000000;
  local_58 = local_58 | 2;
  QV4::Compiler::Codegen::Reference::storeOnStack();
  FUN_001be5ec(auStack_68);
  FUN_001ebf78(aRStack_208,param_1,0xffffffff,0);
  lVar10 = *(long *)(param_1 + 0x68);
  uVar5 = *(undefined4 *)(lVar10 + 0x1c);
  FUN_001eea94(auStack_188,param_1,param_2);
  local_90[0]._0_8_ = &QArrayData::shared_null;
  FUN_001ee2b8((Reference *)&local_120,param_1,param_2[3],local_90);
  FUN_001be5ec(local_90);
  if (param_1[0x91] != (Codegen)0x0) {
    FUN_001be5ec(auStack_f8);
    FUN_001eeb24(auStack_188);
    *(undefined4 *)(lVar10 + 0x1c) = uVar5;
    goto LAB_001e9d28;
  }
  QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_120);
  local_1c8 = (undefined8 *)CONCAT44(local_1c8._4_4_,*(undefined4 *)(param_2 + 0xd));
  FUN_001ec804(*(undefined8 *)(param_1 + 0x68),&local_1c8);
  QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
  FUN_001be5ec(auStack_68);
  FUN_001be5ec(auStack_f8);
  FUN_001eeb24(auStack_188);
  *(undefined4 *)(lVar10 + 0x1c) = uVar5;
  local_2e0 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
  local_2d0 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
  local_120 = param_2;
  FUN_001ebff8(auStack_118,aRStack_288);
  FUN_001ebff8(auStack_d8,auStack_248);
  local_90[0]._0_8_ = local_120;
  local_98 = param_1;
  FUN_001ebff8(local_90[0] + 8,auStack_118);
  FUN_001ebff8(auStack_48,auStack_d8);
  local_1b8 = (undefined1 *)0x0;
  local_8 = local_98;
  puVar6 = operator_new(0x90);
  *puVar6 = local_90[0]._0_8_;
  FUN_001ebea8(puVar6 + 1,local_90[0] + 8);
  FUN_001ebea8(puVar6 + 9,auStack_48);
  puVar6[0x11] = local_8;
  local_1b0 = FUN_001e17b4;
  local_1b8 = &LAB_001e06e4;
  local_1c8 = puVar6;
  FUN_001ee8d4(auStack_188,param_1,local_2d0,local_2e0,&local_1c8);
  FUN_001ebc74(&local_1c8);
  FUN_001be5ec(auStack_20);
  FUN_001be5ec(auStack_60);
  FUN_001ebd70(local_90,*(undefined8 *)(param_1 + 0x68));
  FUN_001e234c(local_90,local_2e0._8_8_ & 0xffffffff);
  FUN_001ecd30(*(undefined8 *)(param_1 + 0x68));
  lVar10 = *(long *)(param_1 + 0x68);
  uVar5 = *(undefined4 *)(lVar10 + 0x1c);
  FUN_001eea94(local_2c0,param_1,param_2);
  plVar7 = (long *)(**(code **)(*(long *)param_2[2] + 0x10))();
  if (plVar7 == (long *)0x0) {
    QV4::Compiler::Codegen::initializeAndDestructureBindingElement
              (param_1,(PatternElement *)param_2[2],aRStack_208,true);
    if (param_1[0x91] == (Codegen)0x0) goto LAB_001e9f70;
  }
  else {
    pPVar8 = (Pattern *)(**(code **)(*plVar7 + 0x38))();
    if (pPVar8 == (Pattern *)0x0) {
      local_90[0]._0_8_ = &QArrayData::shared_null;
      FUN_001ee2b8(&local_1c8,param_1,plVar7,local_90);
      FUN_001be5ec(local_90);
      if (param_1[0x91] == (Codegen)0x0) {
        cVar4 = FUN_001ebdf0(&local_1c8);
        if (cVar4 != '\0') {
          QV4::Compiler::Codegen::Reference::asLValue();
          FUN_001ec0d4(&local_1c8,local_90);
          FUN_001be5ec(auStack_68);
          QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_208);
          QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
          FUN_001be5ec(auStack_68);
          FUN_001be5ec(auStack_1a0);
          goto LAB_001e9f70;
        }
        pcVar12 = *(code **)(*(long *)param_1 + 0x6e8);
        local_90[0] = (**(code **)(*plVar7 + 0x58))(plVar7);
        local_2e8 = &DAT_003859d8;
        (*pcVar12)(param_1,local_90,&local_2e8);
        FUN_001be5ec(&local_2e8);
      }
      FUN_001be5ec(auStack_1a0);
    }
    else {
      lVar11 = *(long *)(param_1 + 0x68);
      uVar2 = *(undefined4 *)(lVar11 + 0x1c);
      QV4::Compiler::Codegen::destructurePattern(param_1,pPVar8,aRStack_208);
      *(undefined4 *)(lVar11 + 0x1c) = uVar2;
LAB_001e9f70:
      QV4::Compiler::Codegen::statement(param_1,(Statement *)param_2[4]);
      FUN_001e01e8(*(undefined8 *)(param_1 + 0x68),param_2[4],param_2 + 5);
    }
  }
  FUN_001eeb24(local_2c0);
  *(undefined4 *)(lVar10 + 0x1c) = uVar5;
  FUN_001ecba4(local_2e0);
  QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_288);
  uVar5 = FUN_001ebff0(aRStack_208);
  local_1c8 = (undefined8 *)CONCAT44(local_1c8._4_4_,uVar5);
  uVar5 = FUN_001ebff0(auStack_248);
  local_1c8 = (undefined8 *)CONCAT44(uVar5,(undefined4)local_1c8);
  FUN_001ec854(*(undefined8 *)(param_1 + 0x68),&local_1c8);
  local_2c0[0] = 0;
  FUN_001ec4b8(local_90,*(undefined8 *)(param_1 + 0x68),local_2c0);
  FUN_001e234c(local_90,extraout_x1 & 0xffffffff);
  FUN_001ecba4(local_2d0);
  FUN_001eea40(auStack_188);
  FUN_001be5ec(auStack_b0);
  FUN_001be5ec(auStack_f0);
LAB_001e9d28:
  FUN_001be5ec(auStack_1e0);
  FUN_001be5ec(auStack_220);
  FUN_001be5ec(auStack_260);
  param_1[0x7e] = CVar3;
  *(undefined4 *)(lVar9 + 0x1c) = uVar1;
  return;
}


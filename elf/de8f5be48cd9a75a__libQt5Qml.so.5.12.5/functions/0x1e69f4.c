// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::storeOnStack、QV4::Compiler::Codegen::Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: FUN_001e69f4
// address: 0x1e69f4
// body: available
// range: 0x1e69f4-0x1e6ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e69f4(Codegen *param_1,long param_2)

{
  undefined4 uVar1;
  Codegen CVar2;
  long lVar3;
  undefined1 (*pauVar4) [12];
  ulong extraout_x1;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [12];
  undefined1 *local_170;
  undefined4 local_128 [2];
  undefined8 *local_120;
  long local_118;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined8 local_f0;
  undefined1 auStack_e0 [56];
  undefined1 auStack_a8 [40];
  undefined1 auStack_80 [24];
  undefined8 *local_68;
  undefined8 local_60;
  undefined1 auStack_40 [16];
  byte local_30;
  
  if (param_1[0x7a] != (Codegen)0x0) {
    FUN_001ebe54(&local_68,param_1,10);
    local_60 = 0;
    local_30 = local_30 | 2;
    QV4::Compiler::Codegen::Reference::storeOnStack((int)&local_68);
    FUN_001be5ec(auStack_40);
  }
  lVar7 = *(long *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(lVar7 + 0x1c);
  CVar2 = param_1[0x7e];
  lVar3 = *(long *)(param_2 + 0x18);
  param_1[0x7e] = (Codegen)0x0;
  if (lVar3 == 0) goto LAB_001e6c60;
  local_110 = FUN_001ecd54(lVar7);
  local_68 = &QArrayData::shared_null;
  FUN_001ee2b8(auStack_a8,param_1,*(undefined8 *)(param_2 + 0x10),(Reference *)&local_68);
  FUN_001be5ec((Reference *)&local_68);
  if (param_1[0x91] == (Codegen)0x0) {
    QV4::Compiler::Codegen::Reference::storeOnStack();
    FUN_001ec0d4(auStack_a8,(Reference *)&local_68);
    FUN_001be5ec(auStack_40);
    FUN_001eea94(auStack_e0,param_1,*(undefined8 *)(param_2 + 0x18));
    local_120 = &QHashData::shared_null;
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x10);
    while (lVar3 != 0) {
      auVar9 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
      local_68 = *(undefined8 **)(lVar3 + 0x10);
      pauVar4 = (undefined1 (*) [12])FUN_001edfec(&local_120,(Reference *)&local_68);
      lVar3 = *(long *)(lVar3 + 0x18);
      *pauVar4 = auVar9;
    }
    if (*(long *)(*(long *)(param_2 + 0x18) + 0x18) != 0) {
      auVar9 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
      local_68 = *(undefined8 **)(*(long *)(param_2 + 0x18) + 0x18);
      pauVar4 = (undefined1 (*) [12])FUN_001edfec(&local_120,(Reference *)&local_68);
      *pauVar4 = auVar9;
    }
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x20);
    while (lVar3 != 0) {
      auVar9 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
      local_68 = *(undefined8 **)(lVar3 + 0x10);
      pauVar4 = (undefined1 (*) [12])FUN_001edfec(&local_120,(Reference *)&local_68);
      lVar3 = *(long *)(lVar3 + 0x18);
      *pauVar4 = auVar9;
    }
    for (lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x10); lVar3 != 0;
        lVar3 = *(long *)(lVar3 + 0x18)) {
      lVar8 = *(long *)(lVar3 + 0x10);
      local_100._0_8_ = &QArrayData::shared_null;
      FUN_001ee2b8((Reference *)&local_68,param_1,*(undefined8 *)(lVar8 + 0x10),local_100);
      FUN_001be5ec(local_100);
      if (param_1[0x91] != (Codegen)0x0) goto LAB_001e6c44;
      QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_68);
      uVar6 = *(undefined8 *)(param_1 + 0x68);
      local_128[0] = FUN_001ebff0(auStack_a8);
      local_118 = lVar8;
      local_100 = FUN_001edf84(&local_120,&local_118);
      FUN_001eecdc(uVar6,local_128,local_100);
      FUN_001be5ec(auStack_40);
    }
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x20);
    while( true ) {
      local_170 = auStack_40;
      if (lVar3 == 0) break;
      lVar8 = *(long *)(lVar3 + 0x10);
      local_100._0_8_ = &QArrayData::shared_null;
      FUN_001ee2b8((Reference *)&local_68,param_1,*(undefined8 *)(lVar8 + 0x10),local_100);
      FUN_001be5ec(local_100);
      if (param_1[0x91] != (Codegen)0x0) goto LAB_001e6c44;
      QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_68);
      uVar6 = *(undefined8 *)(param_1 + 0x68);
      local_128[0] = FUN_001ebff0(auStack_a8);
      local_118 = lVar8;
      local_100 = FUN_001edf84(&local_120,&local_118);
      FUN_001eecdc(uVar6,local_128,local_100);
      FUN_001be5ec(local_170);
      lVar3 = *(long *)(lVar3 + 0x18);
    }
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x18);
    if (lVar3 == 0) {
      FUN_001ebd70((Reference *)&local_68,*(undefined8 *)(param_1 + 0x68));
      uVar5 = local_110._8_8_ & 0xffffffff;
    }
    else {
      FUN_001ebd70((Reference *)&local_68,*(undefined8 *)(param_1 + 0x68));
      local_100._0_8_ = lVar3;
      FUN_001edf84(&local_120,local_100);
      uVar5 = extraout_x1;
    }
    FUN_001e234c((Reference *)&local_68,uVar5);
    local_f0 = 0;
    FUN_001ee8d4((Reference *)&local_68,param_1,local_110,0,local_100);
    FUN_001ebc74(local_100);
    param_1[0x7b] = (Codegen)0x1;
    param_1[0x7e] = CVar2;
    for (lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x10); lVar3 != 0;
        lVar3 = *(long *)(lVar3 + 0x18)) {
      lVar8 = *(long *)(lVar3 + 0x10);
      local_100._0_8_ = lVar8;
      FUN_001edfec(&local_120,local_100);
      FUN_001ecba4();
      QV4::Compiler::Codegen::statementList(param_1,*(StatementList **)(lVar8 + 0x18));
    }
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x18);
    if (lVar3 != 0) {
      local_100._0_8_ = lVar3;
      FUN_001edfec(&local_120,local_100);
      FUN_001ecba4();
      QV4::Compiler::Codegen::statementList(param_1,*(StatementList **)(lVar3 + 0x10));
    }
    for (lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x20); lVar3 != 0;
        lVar3 = *(long *)(lVar3 + 0x18)) {
      lVar8 = *(long *)(lVar3 + 0x10);
      local_100._0_8_ = lVar8;
      FUN_001edfec(&local_120,local_100);
      FUN_001ecba4();
      QV4::Compiler::Codegen::statementList(param_1,*(StatementList **)(lVar8 + 0x18));
    }
    param_1[0x7b] = (Codegen)0x0;
    FUN_001ecba4(local_110);
    FUN_001eea40((Reference *)&local_68);
    goto LAB_001e6c48;
  }
LAB_001e6c58:
  FUN_001be5ec(auStack_80);
LAB_001e6c60:
  param_1[0x7e] = CVar2;
  *(undefined4 *)(lVar7 + 0x1c) = uVar1;
  return;
LAB_001e6c44:
  FUN_001be5ec(auStack_40);
LAB_001e6c48:
  FUN_001eca0c(&local_120);
  FUN_001eeb24(auStack_e0);
  goto LAB_001e6c58;
}


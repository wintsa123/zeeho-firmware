// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::storeOnStack、QV4::Compiler::Codegen::Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: FUN_001e6fa8
// address: 0x1e6fa8
// body: available
// range: 0x1e6fa8-0x1e75e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e6fa8(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined4 local_318;
  uint local_314;
  undefined1 local_310 [16];
  undefined1 local_300 [16];
  Reference *local_2f0;
  undefined1 *puStack_2e8;
  undefined8 *local_2e0;
  undefined8 local_2d8;
  undefined1 *local_2c8;
  code *local_2c0;
  Reference aRStack_2b8 [40];
  undefined1 auStack_290 [24];
  undefined1 auStack_278 [40];
  undefined1 auStack_250 [24];
  Reference aRStack_238 [40];
  undefined1 auStack_210 [24];
  undefined1 auStack_1f8 [40];
  undefined1 auStack_1d0 [24];
  Reference aRStack_1b8 [40];
  undefined1 auStack_190 [24];
  int local_178 [26];
  undefined8 *local_110;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [24];
  undefined1 auStack_c8 [40];
  undefined1 auStack_a0 [24];
  undefined8 *local_88;
  uint *local_80;
  int *local_78;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  byte local_50;
  undefined1 auStack_40 [40];
  undefined1 auStack_18 [24];
  
  uVar3 = *(undefined1 *)((long)param_1 + 0x7e);
  lVar10 = param_1[0xd];
  lVar8 = *(long *)(param_2 + 0x10);
  uVar1 = *(undefined4 *)(lVar10 + 0x1c);
  local_178[0] = -1;
  local_80 = &local_314;
  *(undefined1 *)((long)param_1 + 0x7e) = 0;
  local_314 = 0;
  local_88 = param_1;
  local_78 = local_178;
  while ((lVar8 != 0 &&
         ((lVar7 = *(long *)(lVar8 + 0x18), lVar7 == 0 || (*(int *)(lVar7 + 0x40) != 4))))) {
    for (lVar9 = *(long *)(lVar8 + 0x10); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x10)) {
      FUN_001e5944(&local_88,0);
    }
    if ((lVar7 != 0) &&
       (FUN_001e5944(&local_88,*(undefined8 *)(lVar7 + 0x38)),
       *(char *)((long)param_1 + 0x91) != '\0')) {
      *(undefined4 *)(lVar10 + 0x1c) = uVar1;
      goto LAB_001e705c;
    }
    lVar8 = *(long *)(lVar8 + 0x20);
  }
  if (local_178[0] == -1) {
    local_178[0] = 0;
  }
  local_110 = (undefined8 *)CONCAT44(local_178[0],local_314);
  FUN_001d1be4(param_1[0xd],0xe2,(Reference *)&local_110,0xffffffff);
  *(undefined4 *)(lVar10 + 0x1c) = uVar1;
  if (lVar8 == 0) {
    FUN_001ebe54((Reference *)&local_88,param_1,1);
    FUN_001ec2a0(param_1,(Reference *)&local_88);
    FUN_001be5ec(auStack_60);
  }
  else {
    lVar10 = param_1[0xd];
    uVar1 = *(undefined4 *)(lVar10 + 0x1c);
    FUN_001ebf78(aRStack_2b8,param_1,0xffffffff,0);
    QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
    FUN_001be5ec(auStack_60);
    uVar11 = (ulong)local_314;
    FUN_001ebe54((Reference *)&local_88,param_1,10);
    local_80 = (uint *)(uVar11 | 0x3800000000000);
    local_50 = local_50 | 2;
    QV4::Compiler::Codegen::Reference::storeOnStack();
    FUN_001be5ec(auStack_60);
    local_2f0 = aRStack_2b8;
    puStack_2e8 = auStack_278;
    local_2e0 = param_1;
    do {
      for (lVar7 = *(long *)(lVar8 + 0x10); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x10)) {
        FUN_001ebe54((Reference *)&local_88,param_1,10);
        local_80 = (uint *)0x2000000000000;
        local_50 = local_50 | 2;
        QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_88);
        FUN_001be5ec(auStack_60);
        FUN_001e384c(&local_2f0);
      }
      lVar7 = *(long *)(lVar8 + 0x18);
      if (lVar7 != 0) {
        lVar9 = param_1[0xd];
        uVar2 = *(undefined4 *)(lVar9 + 0x1c);
        if (*(int *)(lVar7 + 0x40) == 4) {
          FUN_001ebf78(aRStack_238,param_1,0xffffffff,0);
          FUN_001ebe54((Reference *)&local_88,param_1,10);
          local_80 = (uint *)0x3000000000000;
          local_50 = local_50 | 2;
          QV4::Compiler::Codegen::Reference::storeOnStack();
          FUN_001be5ec(auStack_60);
          FUN_001ebf78(aRStack_1b8,param_1,0xffffffff,0);
          lVar7 = param_1[0xd];
          uVar4 = *(undefined4 *)(lVar7 + 0x1c);
          local_88 = &QArrayData::shared_null;
          FUN_001ee2b8((Reference *)&local_110,param_1,
                       *(undefined8 *)(*(long *)(lVar8 + 0x18) + 0x38),(Reference *)&local_88);
          FUN_001be5ec((Reference *)&local_88);
          puVar6 = auStack_210;
          if (*(char *)((long)param_1 + 0x91) == '\0') {
            QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_110);
            local_178[0] = 1;
            FUN_001ec804(param_1[0xd],local_178);
            QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
            FUN_001be5ec(auStack_60);
            FUN_001be5ec(auStack_e8);
            *(undefined4 *)(lVar7 + 0x1c) = uVar4;
            auVar12 = FUN_001ecd54(param_1[0xd]);
            local_310 = auVar12;
            auVar12 = FUN_001ecd54(param_1[0xd]);
            local_110 = param_1;
            local_300 = auVar12;
            FUN_001ebff8(auStack_108,aRStack_238);
            FUN_001ebff8(auStack_c8,auStack_1f8);
            local_88 = local_110;
            FUN_001ebff8(&local_80,auStack_108);
            FUN_001ebff8(auStack_40,auStack_c8);
            local_2c8 = (undefined1 *)0x0;
            puVar5 = operator_new(0x88);
            *puVar5 = local_88;
            FUN_001ebea8(puVar5 + 1,&local_80);
            FUN_001ebea8(puVar5 + 9,auStack_40);
            local_2c0 = FUN_001e1634;
            local_2c8 = &LAB_001e0570;
            local_2d8 = puVar5;
            FUN_001ee8d4(local_178,param_1,local_300,local_310,&local_2d8);
            FUN_001ebc74(&local_2d8);
            FUN_001be5ec(auStack_18);
            FUN_001be5ec(auStack_58);
            FUN_001ecba4(local_310);
            QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_238);
            uVar4 = FUN_001ebff0(aRStack_1b8);
            local_2d8 = (undefined8 *)CONCAT44(local_2d8._4_4_,uVar4);
            uVar4 = FUN_001ebff0(auStack_1f8);
            local_2d8 = (undefined8 *)CONCAT44(uVar4,(undefined4)local_2d8);
            FUN_001ec854(param_1[0xd],&local_2d8);
            local_318 = 0;
            FUN_001ec474((Reference *)&local_88,param_1[0xd],&local_318);
            FUN_001e234c((Reference *)&local_88,local_300._8_8_ & 0xffffffff);
            QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_1b8);
            FUN_001e384c(&local_2f0);
            FUN_001ebd70((Reference *)&local_88,param_1[0xd]);
            FUN_001e234c((Reference *)&local_88,local_310._8_8_ & 0xffffffff);
            FUN_001ecba4(local_300);
            FUN_001eea40(local_178);
            FUN_001be5ec(auStack_a0);
            FUN_001be5ec(auStack_e0);
            FUN_001be5ec(auStack_190);
            FUN_001be5ec(auStack_1d0);
            puVar6 = auStack_210;
            goto LAB_001e758c;
          }
          FUN_001be5ec(auStack_e8);
          *(undefined4 *)(lVar7 + 0x1c) = uVar4;
          FUN_001be5ec(auStack_190);
          FUN_001be5ec(auStack_1d0);
        }
        else {
          local_110 = &QArrayData::shared_null;
          puVar6 = auStack_60;
          FUN_001ee2b8((Reference *)&local_88,param_1,*(undefined8 *)(lVar7 + 0x38),
                       (Reference *)&local_110);
          FUN_001be5ec((Reference *)&local_110);
          if (*(char *)((long)param_1 + 0x91) == '\0') {
            QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_88);
            FUN_001e384c(&local_2f0);
LAB_001e758c:
            FUN_001be5ec(puVar6);
            *(undefined4 *)(lVar9 + 0x1c) = uVar2;
            goto LAB_001e7200;
          }
        }
        FUN_001be5ec(puVar6);
        *(undefined4 *)(lVar9 + 0x1c) = uVar2;
        goto LAB_001e733c;
      }
LAB_001e7200:
      lVar8 = *(long *)(lVar8 + 0x20);
    } while (lVar8 != 0);
    QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_2b8);
    FUN_001ebe54((Reference *)&local_88,param_1,1);
    FUN_001ec2a0(param_1,(Reference *)&local_88);
    FUN_001be5ec(auStack_60);
LAB_001e733c:
    FUN_001be5ec(auStack_250);
    FUN_001be5ec(auStack_290);
    *(undefined4 *)(lVar10 + 0x1c) = uVar1;
  }
LAB_001e705c:
  *(undefined1 *)((long)param_1 + 0x7e) = uVar3;
  return;
}


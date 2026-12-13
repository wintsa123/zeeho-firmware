// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::loadInAccumulator、QV4::Compiler::Codegen::condition 的调用。
// rea decompile_all
// name: FUN_001e93b8
// address: 0x1e93b8
// body: available
// range: 0x1e93b8-0x1e9bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e93b8(Codegen *param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  Codegen CVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  char cVar9;
  long lVar10;
  Reference *pRVar11;
  Pattern *pPVar12;
  Label *pLVar13;
  undefined1 uVar14;
  undefined8 uVar15;
  long *plVar16;
  code *pcVar17;
  Reference *pRVar18;
  undefined1 local_110 [16];
  undefined1 local_100 [4] [16];
  undefined8 *local_c0 [5];
  Reference aRStack_98 [24];
  Reference aRStack_80 [40];
  Label aLStack_58 [24];
  undefined1 local_40 [2] [16];
  Label aLStack_18 [24];
  
  iVar1 = *(int *)(param_2 + 0x18);
  CVar3 = param_1[0x7e];
  param_1[0x7e] = (Codegen)0x0;
  if (iVar1 == 1) {
    cVar9 = FUN_001ec2ac(param_1,1);
    if (cVar9 == '\0') {
      local_110 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
      pRVar11 = (Reference *)local_c0;
      local_100[0] = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
      local_40[0]._0_8_ = &QArrayData::shared_null;
      FUN_001ee2b8(pRVar11,param_1,*(undefined8 *)(param_2 + 0x10),(Label *)local_40);
      FUN_001be5ec((Label *)local_40);
      auVar7._8_8_ = local_40[0]._8_8_;
      auVar7._0_8_ = local_40[0]._0_8_;
      if (param_1[0x91] == (Codegen)0x0) {
        QV4::Compiler::Codegen::Reference::loadInAccumulator(pRVar11);
        FUN_001d1794(*(undefined8 *)(param_1 + 0x68),param_2 + 0x28);
        FUN_001ec4b8((Label *)local_40,*(undefined8 *)(param_1 + 0x68),aRStack_80);
        FUN_001e234c((Label *)local_40,local_100[0]._8_8_ & 0xffffffff);
        FUN_001ecba4(local_110);
        uVar15 = *(undefined8 *)(param_2 + 0x20);
        param_1[0x7e] = CVar3;
        local_40[0]._0_8_ = &QArrayData::shared_null;
        FUN_001ee2b8(aRStack_80,param_1,uVar15,(Label *)local_40);
        FUN_001be5ec((Label *)local_40);
        if (param_1[0x91] == (Codegen)0x0) {
          QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_80);
          FUN_001ecba4(local_100);
          FUN_001ebe54((Label *)local_40,param_1,1);
          FUN_001ec2a0(param_1,(Label *)local_40);
          FUN_001be5ec(aLStack_18);
        }
        pLVar13 = aLStack_58;
        goto LAB_001e9528;
      }
      goto switchD_001e9920_default;
    }
    local_40[0] = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
    QV4::Compiler::Codegen::condition
              (param_1,*(ExpressionNode **)(param_2 + 0x10),(Label *)local_40,
               *(Label **)(*(long *)(param_1 + 0x18) + -0x18),true);
    FUN_001ecba4((Label *)local_40);
    param_1[0x7e] = CVar3;
LAB_001e9438:
    lVar10 = *(long *)(param_1 + 0x18);
    QV4::Compiler::Codegen::condition
              (param_1,*(ExpressionNode **)(param_2 + 0x20),*(Label **)(lVar10 + -0x20),
               *(Label **)(lVar10 + -0x18),*(bool *)(lVar10 + -8));
    goto LAB_001e9450;
  }
  if (iVar1 == 0x1b) {
    cVar9 = FUN_001ec2ac(param_1,1);
    if (cVar9 != '\0') {
      local_40[0] = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
      QV4::Compiler::Codegen::condition
                (param_1,*(ExpressionNode **)(param_2 + 0x10),
                 *(Label **)(*(long *)(param_1 + 0x18) + -0x20),(Label *)local_40,false);
      FUN_001ecba4((Label *)local_40);
      goto LAB_001e9438;
    }
    local_110 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
    local_100[0] = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
    local_40[0]._0_8_ = &QArrayData::shared_null;
    FUN_001ee2b8((Reference *)local_c0,param_1,*(undefined8 *)(param_2 + 0x10),(Label *)local_40);
    FUN_001be5ec((Label *)local_40);
    if (param_1[0x91] == (Codegen)0x0) {
      QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)local_c0);
      FUN_001d1794(*(undefined8 *)(param_1 + 0x68),param_2 + 0x28);
      FUN_001ec474((Label *)local_40,*(undefined8 *)(param_1 + 0x68),aRStack_80);
      FUN_001e234c((Label *)local_40,local_100[0]._8_8_ & 0xffffffff);
      FUN_001ecba4(local_110);
      uVar15 = *(undefined8 *)(param_2 + 0x20);
      param_1[0x7e] = CVar3;
      local_40[0]._0_8_ = &QArrayData::shared_null;
      FUN_001ee2b8(aRStack_80,param_1,uVar15,(Label *)local_40);
      FUN_001be5ec((Label *)local_40);
      if (param_1[0x91] == (Codegen)0x0) {
        QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_80);
        FUN_001ecba4(local_100);
        FUN_001ebe54((Label *)local_40,param_1,1);
        FUN_001ec2a0(param_1,(Label *)local_40);
        FUN_001be5ec(aLStack_18);
      }
      FUN_001be5ec(aLStack_58);
    }
    auVar7._8_8_ = local_40[0]._8_8_;
    auVar7._0_8_ = local_40[0]._0_8_;
    pRVar11 = aRStack_98;
  }
  else {
    plVar16 = *(long **)(param_2 + 0x10);
    if (iVar1 == 3) {
      pPVar12 = (Pattern *)(**(code **)(*plVar16 + 0x38))(plVar16);
      if (pPVar12 != (Pattern *)0x0) {
        lVar10 = *(long *)(param_1 + 0x68);
        uVar2 = *(undefined4 *)(lVar10 + 0x1c);
        local_40[0]._0_8_ = &QArrayData::shared_null;
        FUN_001ee2b8(aRStack_80,param_1,*(undefined8 *)(param_2 + 0x20),(Label *)local_40);
        FUN_001be5ec((Label *)local_40);
        if (param_1[0x91] == (Codegen)0x0) {
          QV4::Compiler::Codegen::Reference::storeOnStack();
          FUN_001ec0d4(aRStack_80,(Label *)local_40);
          FUN_001be5ec(aLStack_18);
          QV4::Compiler::Codegen::destructurePattern(param_1,pPVar12,aRStack_80);
          cVar9 = FUN_001ec2ac(param_1,2);
          if (cVar9 == '\0') {
            QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_80);
            FUN_001ebe54((Label *)local_40,param_1,1);
            FUN_001ec2a0(param_1,(Label *)local_40);
            FUN_001be5ec(aLStack_18);
          }
        }
        FUN_001be5ec(aLStack_58);
        *(undefined4 *)(lVar10 + 0x1c) = uVar2;
        goto LAB_001e9450;
      }
      pRVar11 = (Reference *)local_c0;
      local_40[0]._0_8_ = &QArrayData::shared_null;
      FUN_001ee2b8(pRVar11,param_1,*(undefined8 *)(param_2 + 0x10),(Label *)local_40);
      FUN_001be5ec((Label *)local_40);
      auVar7._8_8_ = local_40[0]._8_8_;
      auVar7._0_8_ = local_40[0]._0_8_;
      if (param_1[0x91] != (Codegen)0x0) goto switchD_001e9920_default;
      cVar9 = FUN_001ebdf0(pRVar11);
      if (cVar9 == '\0') {
        pcVar17 = *(code **)(*(long *)param_1 + 0x6e8);
        local_40[0]._0_8_ = &DAT_003858a8;
LAB_001e97f0:
        (*pcVar17)(param_1,param_2 + 0x28,(Label *)local_40);
        pLVar13 = (Label *)local_40;
      }
      else {
        QV4::Compiler::Codegen::Reference::asLValue();
        FUN_001ec0d4(pRVar11,(Label *)local_40);
        FUN_001be5ec(aLStack_18);
        local_40[0] = (**(code **)(**(long **)(param_2 + 0x10) + 0x60))();
        cVar9 = QV4::Compiler::Codegen::throwSyntaxErrorOnEvalOrArgumentsInStrictMode
                          (param_1,pRVar11,(SourceLocation *)local_40);
        auVar7 = local_40[0];
        if (cVar9 != '\0') goto switchD_001e9920_default;
        uVar15 = *(undefined8 *)(param_2 + 0x20);
        param_1[0x7e] = CVar3;
        local_40[0]._0_8_ = &QArrayData::shared_null;
        FUN_001ee2b8(aRStack_80,param_1,uVar15,(Label *)local_40);
        FUN_001be5ec((Label *)local_40);
        if (param_1[0x91] == (Codegen)0x0) {
          QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_80);
          cVar9 = FUN_001ec2ac(param_1,2);
          if (cVar9 == '\0') {
            QV4::Compiler::Codegen::Reference::storeRetainAccumulator();
          }
          else {
            QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
          }
          FUN_001ec2a0(param_1,(Label *)local_40);
          FUN_001be5ec(aLStack_18);
        }
        pLVar13 = aLStack_58;
      }
LAB_001e9528:
      FUN_001be5ec(pLVar13);
      auVar7._8_8_ = local_40[0]._8_8_;
      auVar7._0_8_ = local_40[0]._0_8_;
    }
    else {
      pRVar11 = (Reference *)local_100;
      local_40[0]._0_8_ = &QArrayData::shared_null;
      FUN_001ee2b8(pRVar11,param_1,plVar16,(Label *)local_40);
      FUN_001be5ec((Label *)local_40);
      auVar8._8_8_ = local_40[0]._8_8_;
      auVar8._0_8_ = local_40[0]._0_8_;
      auVar7._8_8_ = local_40[0]._8_8_;
      auVar7._0_8_ = local_40[0]._0_8_;
      auVar6._8_8_ = local_100[0]._8_8_;
      auVar6._0_8_ = local_100[0]._0_8_;
      auVar5._8_8_ = local_110._8_8_;
      auVar5._0_8_ = local_110._0_8_;
      if (param_1[0x91] == (Codegen)0x0) {
        local_110 = auVar5;
        local_100[0] = auVar6;
        auVar7 = auVar8;
        switch(*(undefined4 *)(param_2 + 0x18)) {
        case 0:
        case 8:
        case 10:
        case 0xb:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x15:
        case 0x16:
        case 0x18:
        case 0x1a:
        case 0x1d:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
          goto switchD_001e9920_caseD_0;
        case 1:
        case 2:
        case 3:
        case 7:
        case 9:
        case 0xc:
        case 0x10:
        case 0x14:
        case 0x17:
        case 0x19:
        case 0x1b:
        case 0x1c:
        case 0x1e:
        case 0x23:
        case 0x24:
          local_40[0] = (**(code **)(**(long **)(param_2 + 0x10) + 0x60))();
          cVar9 = QV4::Compiler::Codegen::throwSyntaxErrorOnEvalOrArgumentsInStrictMode
                            (param_1,pRVar11,(SourceLocation *)local_40);
          auVar7 = local_40[0];
          if (cVar9 != '\0') goto switchD_001e9920_default;
          cVar9 = FUN_001ebdf0(pRVar11);
          if (cVar9 == '\0') {
            pcVar17 = *(code **)(*(long *)param_1 + 0x6e0);
            local_40[0]._0_8_ = &DAT_00385930;
            goto LAB_001e97f0;
          }
          QV4::Compiler::Codegen::Reference::asLValue();
          pRVar18 = (Reference *)local_c0;
          FUN_001ec0d4(pRVar11,(Label *)local_40);
          FUN_001be5ec(aLStack_18);
          QV4::Compiler::Codegen::Reference::storeOnStack();
          local_40[0]._0_8_ = &QArrayData::shared_null;
          FUN_001ee2b8(aRStack_80,param_1,*(undefined8 *)(param_2 + 0x20),(Label *)local_40);
          FUN_001be5ec((Label *)local_40);
          if (param_1[0x91] == (Codegen)0x0) {
            uVar4 = *(int *)(param_2 + 0x18) - 2;
            if (uVar4 < 0x23) {
              uVar14 = (&DAT_003859b0)[uVar4];
            }
            else {
              uVar14 = 0x25;
            }
            QV4::Compiler::Codegen::binopHelper((Label *)local_40,param_1,uVar14,pRVar18,aRStack_80)
            ;
            QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)local_40);
            FUN_001be5ec(aLStack_18);
            QV4::Compiler::Codegen::Reference::storeRetainAccumulator();
            FUN_001ec2a0(param_1,(Label *)local_40);
            FUN_001be5ec(aLStack_18);
          }
          pLVar13 = aLStack_58;
          goto LAB_001e99dc;
        case 4:
        case 5:
        case 6:
          if (local_100[0]._0_4_ == 10) {
            local_40[0]._0_8_ = &QArrayData::shared_null;
            pLVar13 = aLStack_58;
            FUN_001ee2b8(aRStack_80,param_1,*(undefined8 *)(param_2 + 0x20),(Label *)local_40);
            FUN_001be5ec((Label *)local_40);
            if (param_1[0x91] == (Codegen)0x0) {
              QV4::Compiler::Codegen::binopHelper
                        ((Label *)local_40,param_1,*(undefined4 *)(param_2 + 0x18),aRStack_80,
                         pRVar11);
              FUN_001ec2a0(param_1,(Label *)local_40);
              FUN_001be5ec(aLStack_18);
            }
            break;
          }
switchD_001e9920_caseD_0:
          pRVar18 = aRStack_80;
          local_40[0]._0_8_ = &QArrayData::shared_null;
          FUN_001ebe10(pRVar18,(Label *)local_40);
          FUN_001be5ec((Label *)local_40);
          if ((*(long *)(param_2 + 0x20) == 0) || (*(int *)(*(long *)(param_2 + 0x20) + 8) != 0x39))
          {
            QV4::Compiler::Codegen::Reference::storeOnStack();
            FUN_001ec0d4(pRVar11,(Label *)local_40);
            FUN_001be5ec(aLStack_18);
            pLVar13 = (Label *)local_c0;
            local_c0[0] = &QArrayData::shared_null;
            FUN_001ee2b8((Label *)local_40,param_1,*(undefined8 *)(param_2 + 0x20),pLVar13);
            FUN_001ec0d4(pRVar18,(Label *)local_40);
            FUN_001be5ec(aLStack_18);
          }
          else {
            (**(code **)(*(long *)param_1 + 0x1b0))(param_1);
            FUN_001ebff8((Label *)local_40,*(long *)(param_1 + 0x18) + -0x60);
            FUN_001ec0d4(pRVar18,(Label *)local_40);
            pLVar13 = aLStack_18;
          }
          FUN_001be5ec(pLVar13);
          if (param_1[0x91] == (Codegen)0x0) {
            QV4::Compiler::Codegen::binopHelper
                      ((Label *)local_40,param_1,*(undefined4 *)(param_2 + 0x18),pRVar11,pRVar18);
            FUN_001ec2a0(param_1,(Label *)local_40);
            pLVar13 = aLStack_18;
LAB_001e99dc:
            FUN_001be5ec(pLVar13);
          }
          pLVar13 = (Label *)(pRVar18 + 0x28);
          break;
        default:
          goto switchD_001e9920_default;
        }
        goto LAB_001e9528;
      }
    }
switchD_001e9920_default:
    pRVar11 = pRVar11 + 0x28;
  }
  local_40[0] = auVar7;
  FUN_001be5ec(pRVar11);
LAB_001e9450:
  param_1[0x7e] = CVar3;
  return;
}


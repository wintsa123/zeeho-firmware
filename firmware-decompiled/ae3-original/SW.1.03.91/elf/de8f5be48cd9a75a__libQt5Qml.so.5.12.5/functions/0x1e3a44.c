// 功能：功能未能确认；可见对 Reference::loadInAccumulator、addCJump 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::jumpBinop
// address: 0x1e3a44
// body: available
// range: 0x1e3a44-0x1e3cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::jumpBinop(QSOperator::Op, QV4::Compiler::Codegen::Reference&,
   QV4::Compiler::Codegen::Reference&) */

Reference *
QV4::Compiler::Codegen::jumpBinop
          (Reference *param_1,Codegen *param_2,uint param_3,Reference *param_4,Reference *param_5)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  double dVar8;
  undefined8 uVar9;
  Codegen *pCVar10;
  long lVar11;
  undefined1 *puVar12;
  QString *pQVar13;
  Reference *pRVar14;
  undefined8 uVar15;
  long lVar16;
  Reference *this;
  Reference *extraout_x8;
  Reference *pRVar17;
  undefined8 *puVar18;
  Codegen *pCVar19;
  undefined8 *puVar20;
  Reference *pRVar21;
  Reference *pRVar22;
  uint uVar23;
  ulong unaff_x23;
  ulong uVar24;
  undefined1 **ppuVar25;
  undefined1 auVar26 [16];
  byte abStack_158 [72];
  undefined1 *puStack_110;
  undefined8 uStack_108;
  Reference *pRStack_100;
  Codegen *pCStack_f8;
  undefined8 uStack_f0;
  Reference *pRStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_a8 [24];
  undefined8 *local_40 [5];
  undefined1 auStack_18 [24];
  
  ppuVar25 = (undefined1 **)(auStack_a8 + 0x18);
  pRVar14 = param_4;
  this = param_5;
  if ((param_3 & 0xffffffef) == 10) {
    if ((*(int *)param_4 == 10) && (*(int *)param_5 != 10)) {
      FUN_001ebea8((Reference *)local_40,param_4);
      FUN_001ec0d4(param_4,param_5);
      FUN_001ec0d4(param_5,(Reference *)local_40);
      FUN_001be5ec(auStack_18);
    }
    if (*(int *)param_5 != 10) goto LAB_001e3b88;
    unaff_x23 = *(ulong *)(param_5 + 8);
    if ((unaff_x23 >> 0x20 == 0x28000) || (unaff_x23 == 0)) {
      Reference::loadInAccumulator(param_4);
      local_40[0] = (undefined8 *)((ulong)local_40[0] & 0xffffffffffffff00);
      uVar9 = *(undefined8 *)(param_2 + 0x68);
      if (param_3 == 10) {
        uVar15 = 0x52;
      }
      else {
        uVar15 = 0x54;
      }
    }
    else {
      if (unaff_x23 >> 0x20 != 0x38000) {
        if (unaff_x23 >> 0x32 != 0) {
          dVar8 = (double)(unaff_x23 ^ 0xfffc000000000000);
          uVar23 = (uint)dVar8;
          unaff_x23 = (ulong)uVar23;
          if ((dVar8 == (double)(int)uVar23) && ((dVar8 != 0.0 || (-1 < (long)dVar8)))) {
            unaff_x23 = (ulong)uVar23;
            goto LAB_001e3b24;
          }
        }
        goto LAB_001e3b88;
      }
LAB_001e3b24:
      Reference::loadInAccumulator(param_4);
      uVar9 = *(undefined8 *)(param_2 + 0x68);
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,(int)unaff_x23);
      if (param_3 == 10) {
        uVar15 = 0x56;
      }
      else {
        uVar15 = 0x58;
      }
    }
LAB_001e3b70:
    FUN_001d1be4(uVar9,uVar15,(Reference *)local_40,0xffffffff);
LAB_001e3bec:
    addCJump(param_2);
    local_40[0] = &QArrayData::shared_null;
    FUN_001ebe10(param_1,(Reference *)local_40);
    FUN_001be5ec((Reference *)local_40);
    return param_1;
  }
LAB_001e3b88:
  Reference::storeOnStack();
  uVar24 = (ulong)(param_3 - 10);
  FUN_001ec0d4(param_4,(Reference *)local_40);
  FUN_001be5ec(auStack_18);
  auVar26 = Reference::loadInAccumulator(param_5);
  if (param_3 - 10 < 0x17) {
    auVar26._8_8_ = 0x1e3bd4;
    auVar26._0_8_ = (long)(char)(&switchD_001e3bd0::switchdataD_00384e74)[uVar24] * 4 + 0x1e3bd4;
    switch(uVar24) {
    case 0:
      uVar7 = FUN_001ebff0(param_4);
      uVar15 = 0x5a;
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,uVar7);
      break;
    default:
      goto QV4_Compiler_Codegen_binopHelper;
    case 3:
      uVar7 = FUN_001ebff0(param_4);
      uVar15 = 0x60;
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,uVar7);
      break;
    case 4:
      uVar7 = FUN_001ebff0(param_4);
      uVar15 = 0x5e;
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,uVar7);
      break;
    case 8:
      uVar7 = FUN_001ebff0(param_4);
      uVar15 = 100;
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,uVar7);
      break;
    case 0xb:
      uVar7 = FUN_001ebff0(param_4);
      uVar15 = 0x62;
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,uVar7);
      break;
    case 0x10:
      uVar7 = FUN_001ebff0(param_4);
      uVar15 = 0x5c;
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,uVar7);
      break;
    case 0x15:
      uVar7 = FUN_001ebff0(param_4);
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,uVar7);
      FUN_001ec4fc(*(undefined8 *)(param_2 + 0x68),(Reference *)local_40);
      goto LAB_001e3bec;
    case 0x16:
      uVar7 = FUN_001ebff0(param_4);
      uVar15 = 0x68;
      local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,uVar7);
    }
    uVar9 = *(undefined8 *)(param_2 + 0x68);
    goto LAB_001e3b70;
  }
QV4_Compiler_Codegen_binopHelper:
  pCVar10 = auVar26._0_8_;
  pRVar17 = (Reference *)local_40;
  pCVar19 = param_2;
  pRVar21 = (Reference *)&PTR_s_16QQmlTimerPrivate_003fc000;
  pRVar22 = param_4;
  if (0x22 < auVar26._8_4_) {
switchD_001e3d34_caseD_1:
    lVar16 = auVar26._8_8_;
    lVar11 = auVar26._0_8_;
    *(undefined1 ***)((long)ppuVar25 + -0x120) = ppuVar25;
    *(undefined8 *)((long)ppuVar25 + -0x118) = 0x1e3bb4;
    *(Reference **)((long)ppuVar25 + -0x110) = pRVar17;
    *(Codegen **)((long)ppuVar25 + -0x108) = pCVar19;
    *(Reference **)((long)ppuVar25 + -0xe0) = param_1;
    *(Reference **)((long)ppuVar25 + -0xd8) = param_5;
    *(Reference **)((long)ppuVar25 + -0x100) = pRVar21;
    *(Reference **)((long)ppuVar25 + -0xf8) = pRVar22;
    puVar18 = (undefined8 *)((long)ppuVar25 + -0x40);
    *puVar18 = &QArrayData::shared_null;
    uVar9 = *(undefined8 *)(lVar16 + 0x10);
    *(ulong *)((long)ppuVar25 + -0xf0) = unaff_x23;
    *(ulong *)((long)ppuVar25 + -0xe8) = uVar24;
    puVar2 = (undefined1 *)((long)ppuVar25 + -0xc0);
    uVar4 = *(undefined1 *)(lVar11 + 0x7e);
    *(undefined1 *)(lVar11 + 0x7e) = 0;
    FUN_001ee2b8(puVar2,lVar11,uVar9,puVar18);
    FUN_001be5ec(puVar18);
    if (*(char *)(lVar11 + 0x91) != '\0') goto LAB_001e4810;
    puVar3 = (undefined1 *)((long)ppuVar25 + -0x18);
    if (*(int *)((long)ppuVar25 + -0xc0) == 2) {
      uVar9 = *(undefined8 *)(lVar16 + 0x18);
      puVar20 = (undefined8 *)((long)ppuVar25 + -200);
      *puVar20 = &QArrayData::shared_null;
      FUN_001ee2b8(puVar18,lVar11,uVar9,puVar20);
      Reference::storeOnStack();
      FUN_001be5ec(puVar3);
      FUN_001be5ec(puVar20);
      FUN_001ebe54(puVar18,*(undefined8 *)((long)ppuVar25 + -0x50),3);
      uVar7 = FUN_001ebff0((undefined1 *)((long)ppuVar25 + -0x80));
      *(undefined4 *)((long)ppuVar25 + -0x38) = uVar7;
      *(byte *)((long)ppuVar25 + -8) =
           *(byte *)((long)ppuVar25 + -8) & 0xe0 |
           *(byte *)((long)ppuVar25 + -8) & 0xf | (*(byte *)((long)ppuVar25 + -0x48) >> 3 & 1) << 4;
      FUN_001ec2a0(lVar11,puVar18);
LAB_001e4760:
      FUN_001be5ec((undefined1 *)((long)ppuVar25 + -0x18));
LAB_001e4764:
      pQVar13 = (QString *)((long)ppuVar25 + -0x58);
    }
    else {
      Reference::storeOnStack();
      FUN_001ec0d4(puVar2,puVar18);
      FUN_001be5ec(puVar3);
      if (*(char *)(lVar11 + 0x91) != '\0') goto LAB_001e4810;
      lVar16 = *(long *)(lVar16 + 0x18);
      puVar12 = (undefined1 *)((long)ppuVar25 + -0x80);
      if ((lVar16 == 0) || (*(int *)(lVar16 + 8) != 0x48)) {
        *(undefined8 **)((long)ppuVar25 + -0x40) = &QArrayData::shared_null;
        FUN_001ee2b8(puVar12,lVar11,lVar16,puVar18);
        FUN_001be5ec(puVar18);
        if (*(char *)(lVar11 + 0x91) == '\0') {
          FUN_001ec8fc(puVar18,puVar2,puVar12);
          FUN_001ec2a0(lVar11,puVar18);
          goto LAB_001e4760;
        }
        goto LAB_001e4764;
      }
      pQVar13 = (QString *)((long)ppuVar25 + -200);
      QStringRef::toString();
      uVar23 = String::toArrayIndex(pQVar13);
      if (uVar23 == 0xffffffff) {
        QStringRef::toString();
        FUN_001ec988(puVar18,puVar2,puVar12);
        FUN_001ec2a0(lVar11,puVar18);
        FUN_001be5ec(puVar3);
      }
      else {
        if (uVar23 < 0x7fffffff) {
          uVar24 = (ulong)uVar23 | 0x3800000000000;
        }
        else {
          dVar8 = (double)uVar23;
          if (NAN(dVar8)) {
            dVar8 = NAN;
          }
          uVar24 = (ulong)dVar8 ^ 0xfffc000000000000;
        }
        FUN_001ebe54(puVar12,lVar11,10);
        *(ulong *)((long)ppuVar25 + -0x78) = uVar24;
        *(byte *)((long)ppuVar25 + -0x48) = *(byte *)((long)ppuVar25 + -0x48) | 2;
        FUN_001ec8fc(puVar18,puVar2,puVar12);
        FUN_001ec2a0(lVar11,puVar18);
        FUN_001be5ec((undefined1 *)((long)ppuVar25 + -0x18));
        puVar12 = (undefined1 *)((long)ppuVar25 + -0x58);
      }
      FUN_001be5ec(puVar12);
    }
    FUN_001be5ec(pQVar13);
LAB_001e4810:
    pRVar14 = (Reference *)FUN_001be5ec((undefined1 *)((long)ppuVar25 + -0x98));
    *(undefined1 *)(lVar11 + 0x7e) = uVar4;
    return pRVar14;
  }
  ppuVar25 = &puStack_110;
  uStack_108 = 0x1e3bb4;
  uStack_f0 = 0x3fc000;
  uVar1 = auVar26._8_8_ & 0xffffffff;
  auVar26._8_8_ = 0x1e3d38;
  auVar26._0_8_ = (long)(short)(&switchD_001e3d34::switchdataD_00384e8c)[uVar1] * 4 + 0x1e3d38;
  pRVar17 = pRVar14;
  pCVar19 = pCVar10;
  pRVar21 = this;
  pRVar22 = extraout_x8;
  puStack_110 = auStack_a8 + 0x18;
  pRStack_100 = (Reference *)local_40;
  pCStack_f8 = param_2;
  pRStack_e8 = param_4;
  uStack_e0 = unaff_x23;
  uStack_d8 = uVar24;
  switch(uVar1) {
  case 0:
    puStack_110 = auStack_a8 + 0x18;
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    FUN_001ec87c(*(undefined8 *)(pCVar10 + 0x68),&uStack_d0);
    goto LAB_001e3d7c;
  default:
    goto switchD_001e3d34_caseD_1;
  case 4:
    if (*(int *)this == 10) {
      uStack_d0 = *(ulong *)(this + 8);
      puStack_110 = auStack_a8 + 0x18;
      uVar23 = FUN_001ebd34(&uStack_d0);
      if (*(int *)pRVar14 == 10) {
        uStack_d0 = *(ulong *)(pRVar14 + 8);
        uVar6 = FUN_001ebd34(&uStack_d0);
        uVar24 = (ulong)(uVar6 & uVar23);
        FUN_001ebe54(extraout_x8,pCVar10,10);
LAB_001e3f90:
        *(ulong *)(extraout_x8 + 8) = uVar24 | 0x3800000000000;
        extraout_x8[0x38] = (Reference)((byte)extraout_x8[0x38] | 2);
        return extraout_x8;
      }
      Reference::loadInAccumulator(pRVar14);
      uVar9 = 0x88;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar23);
    }
    else {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(this);
      uVar7 = FUN_001ebff0(pRVar14);
      uVar9 = 0x7c;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    }
    break;
  case 5:
    if (*(int *)this == 10) {
      uStack_d0 = *(ulong *)(this + 8);
      puStack_110 = auStack_a8 + 0x18;
      uVar23 = FUN_001ebd34(&uStack_d0);
      if (*(int *)pRVar14 == 10) {
        uStack_d0 = *(ulong *)(pRVar14 + 8);
        uVar6 = FUN_001ebd34(&uStack_d0);
        uVar24 = (ulong)(uVar6 | uVar23);
        FUN_001ebe54(extraout_x8,pCVar10,10);
        goto LAB_001e3f90;
      }
      Reference::loadInAccumulator(pRVar14);
      uVar9 = 0x8a;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar23);
    }
    else {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(this);
      uVar7 = FUN_001ebff0(pRVar14);
      uVar9 = 0x7e;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    }
    break;
  case 6:
    if (*(int *)this == 10) {
      uStack_d0 = *(ulong *)(this + 8);
      puStack_110 = auStack_a8 + 0x18;
      uVar23 = FUN_001ebd34(&uStack_d0);
      if (*(int *)pRVar14 == 10) {
        uStack_d0 = *(ulong *)(pRVar14 + 8);
        uVar6 = FUN_001ebd34(&uStack_d0);
        uVar24 = (ulong)(uVar6 ^ uVar23);
        FUN_001ebe54(extraout_x8,pCVar10,10);
        goto LAB_001e3f90;
      }
      Reference::loadInAccumulator(pRVar14);
      uVar9 = 0x8c;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar23);
    }
    else {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(this);
      uVar7 = FUN_001ebff0(pRVar14);
      uVar9 = 0x80;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    }
    break;
  case 8:
    puStack_110 = auStack_a8 + 0x18;
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x98;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 10:
    puStack_110 = auStack_a8 + 0x18;
    cVar5 = FUN_001ec2ac(pCVar10,1);
    if (cVar5 != '\0') {
      uVar9 = 10;
LAB_001e4314:
      jumpBinop(extraout_x8,pCVar10,uVar9,pRVar14,this);
      return extraout_x8;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x5a;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0xb:
    puStack_110 = auStack_a8 + 0x18;
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x94;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0xd:
    puStack_110 = auStack_a8 + 0x18;
    cVar5 = FUN_001ec2ac(pCVar10,1);
    if (cVar5 != '\0') {
      uVar9 = 0xd;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x60;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0xe:
    puStack_110 = auStack_a8 + 0x18;
    cVar5 = FUN_001ec2ac(pCVar10,1);
    if (cVar5 != '\0') {
      uVar9 = 0xe;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x5e;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0xf:
    puStack_110 = auStack_a8 + 0x18;
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x6a;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x11:
    puStack_110 = auStack_a8 + 0x18;
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x6c;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x12:
    puStack_110 = auStack_a8 + 0x18;
    cVar5 = FUN_001ec2ac(pCVar10,1);
    if (cVar5 != '\0') {
      uVar9 = 0x12;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 100;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x13:
    if (*(int *)this == 10) {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(pRVar14);
      uStack_d0 = *(ulong *)(this + 8);
      uVar7 = FUN_001ebd34(&uStack_d0);
      uVar9 = 0x92;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7) & 0xffffffff0000001f;
    }
    else {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(this);
      uVar7 = FUN_001ebff0(pRVar14);
      uVar9 = 0x86;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    }
    break;
  case 0x15:
    puStack_110 = auStack_a8 + 0x18;
    cVar5 = FUN_001ec2ac(pCVar10,1);
    if (cVar5 != '\0') {
      uVar9 = 0x15;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x62;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x16:
    puStack_110 = auStack_a8 + 0x18;
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x9a;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x18:
    puStack_110 = auStack_a8 + 0x18;
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x96;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x1a:
    puStack_110 = auStack_a8 + 0x18;
    cVar5 = FUN_001ec2ac(pCVar10,1);
    if (cVar5 != '\0') {
      uVar9 = 0x1a;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x5c;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x1d:
    if (*(int *)this == 10) {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(pRVar14);
      uStack_d0 = *(ulong *)(this + 8);
      uVar7 = FUN_001ebd34(&uStack_d0);
      uVar9 = 0x90;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7) & 0xffffffff0000001f;
    }
    else {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(this);
      uVar7 = FUN_001ebff0(pRVar14);
      uVar9 = 0x84;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    }
    break;
  case 0x1f:
    puStack_110 = auStack_a8 + 0x18;
    cVar5 = FUN_001ec2ac(pCVar10,1);
    if (cVar5 != '\0') {
      uVar9 = 0x1f;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    FUN_001ec4fc(*(undefined8 *)(pCVar10 + 0x68),&uStack_d0);
    goto LAB_001e3d7c;
  case 0x20:
    puStack_110 = auStack_a8 + 0x18;
    cVar5 = FUN_001ec2ac(pCVar10,1);
    if (cVar5 != '\0') {
      uVar9 = 0x20;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x68;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x21:
    if ((*(int *)this == 10) && (*(long *)(this + 8) == 0x3800000000001)) {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(pRVar14);
      FUN_001ec7c8(*(undefined8 *)(pCVar10 + 0x68),&uStack_d0);
      goto LAB_001e3d7c;
    }
    puStack_110 = auStack_a8 + 0x18;
    Reference::storeOnStack();
    FUN_001ec0d4(pRVar14,&uStack_d0);
    FUN_001be5ec(auStack_a8);
    Reference::loadInAccumulator(this);
    uVar7 = FUN_001ebff0(pRVar14);
    uVar9 = 0x9c;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    break;
  case 0x22:
    if (*(int *)this == 10) {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(pRVar14);
      uStack_d0 = *(ulong *)(this + 8);
      uVar7 = FUN_001ebd34(&uStack_d0);
      uVar9 = 0x8e;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7) & 0xffffffff0000001f;
    }
    else {
      puStack_110 = auStack_a8 + 0x18;
      Reference::loadInAccumulator(this);
      uVar7 = FUN_001ebff0(pRVar14);
      uVar9 = 0x82;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar7);
    }
  }
  FUN_001d1be4(*(undefined8 *)(pCVar10 + 0x68),uVar9,&uStack_d0,0xffffffff);
LAB_001e3d7c:
  FUN_001ebe54(extraout_x8,pCVar10,1);
  return extraout_x8;
}


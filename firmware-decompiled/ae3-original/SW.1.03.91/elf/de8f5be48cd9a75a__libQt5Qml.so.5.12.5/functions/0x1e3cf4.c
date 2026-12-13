// 功能：功能未能确认；可见对 Reference::storeOnStack、QStringRef::toString 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::binopHelper
// address: 0x1e3cf4
// body: available
// range: 0x1e3cf4-0x1e4677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::binopHelper(QSOperator::Op, QV4::Compiler::Codegen::Reference&,
   QV4::Compiler::Codegen::Reference&) */

long QV4::Compiler::Codegen::binopHelper
               (long param_1,long param_2,ulong param_3,Reference *param_4,Reference *param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  long lVar9;
  undefined1 *puVar10;
  QString *pQVar11;
  long lVar12;
  undefined8 uVar13;
  Reference *unaff_x19;
  undefined8 *puVar14;
  long unaff_x20;
  undefined8 *puVar15;
  ulong uVar16;
  Reference *unaff_x21;
  long unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  byte *unaff_x29;
  undefined8 unaff_x30;
  double dVar17;
  byte abStack_c8 [72];
  undefined8 local_40;
  undefined1 auStack_18 [24];
  
  pbVar4 = (byte *)register0x00000008;
  lVar9 = param_2;
  if (0x22 < (uint)param_3) {
switchD_001e3d34_caseD_1:
    *(byte **)(pbVar4 + -0x120) = unaff_x29;
    *(undefined8 *)(pbVar4 + -0x118) = unaff_x30;
    *(Reference **)(pbVar4 + -0x110) = unaff_x19;
    *(long *)(pbVar4 + -0x108) = unaff_x20;
    *(undefined8 *)(pbVar4 + -0xe0) = unaff_x25;
    *(undefined8 *)(pbVar4 + -0xd8) = unaff_x26;
    *(Reference **)(pbVar4 + -0x100) = unaff_x21;
    *(long *)(pbVar4 + -0xf8) = unaff_x22;
    puVar14 = (undefined8 *)(pbVar4 + -0x40);
    *puVar14 = &QArrayData::shared_null;
    uVar13 = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(pbVar4 + -0xf0) = unaff_x23;
    *(undefined8 *)(pbVar4 + -0xe8) = unaff_x24;
    puVar1 = pbVar4 + -0xc0;
    uVar3 = *(undefined1 *)(lVar9 + 0x7e);
    *(undefined1 *)(lVar9 + 0x7e) = 0;
    FUN_001ee2b8(puVar1,lVar9,uVar13,puVar14);
    FUN_001be5ec(puVar14);
    if (*(char *)(lVar9 + 0x91) != '\0') goto LAB_001e4810;
    puVar2 = pbVar4 + -0x18;
    if (*(int *)(pbVar4 + -0xc0) == 2) {
      uVar13 = *(undefined8 *)(param_3 + 0x18);
      puVar15 = (undefined8 *)(pbVar4 + -200);
      *puVar15 = &QArrayData::shared_null;
      FUN_001ee2b8(puVar14,lVar9,uVar13,puVar15);
      Reference::storeOnStack();
      FUN_001be5ec(puVar2);
      FUN_001be5ec(puVar15);
      FUN_001ebe54(puVar14,*(undefined8 *)(pbVar4 + -0x50),3);
      uVar7 = FUN_001ebff0(pbVar4 + -0x80);
      *(undefined4 *)(pbVar4 + -0x38) = uVar7;
      pbVar4[-8] = pbVar4[-8] & 0xe0 | pbVar4[-8] & 0xf | (pbVar4[-0x48] >> 3 & 1) << 4;
      FUN_001ec2a0(lVar9,puVar14);
LAB_001e4760:
      FUN_001be5ec(pbVar4 + -0x18);
LAB_001e4764:
      pQVar11 = (QString *)(pbVar4 + -0x58);
    }
    else {
      Reference::storeOnStack();
      FUN_001ec0d4(puVar1,puVar14);
      FUN_001be5ec(puVar2);
      if (*(char *)(lVar9 + 0x91) != '\0') goto LAB_001e4810;
      lVar12 = *(long *)(param_3 + 0x18);
      puVar10 = pbVar4 + -0x80;
      if ((lVar12 == 0) || (*(int *)(lVar12 + 8) != 0x48)) {
        *(undefined8 **)(pbVar4 + -0x40) = &QArrayData::shared_null;
        FUN_001ee2b8(puVar10,lVar9,lVar12,puVar14);
        FUN_001be5ec(puVar14);
        if (*(char *)(lVar9 + 0x91) == '\0') {
          FUN_001ec8fc(puVar14,puVar1,puVar10);
          FUN_001ec2a0(lVar9,puVar14);
          goto LAB_001e4760;
        }
        goto LAB_001e4764;
      }
      pQVar11 = (QString *)(pbVar4 + -200);
      QStringRef::toString();
      uVar8 = String::toArrayIndex(pQVar11);
      if (uVar8 == 0xffffffff) {
        QStringRef::toString();
        FUN_001ec988(puVar14,puVar1,puVar10);
        FUN_001ec2a0(lVar9,puVar14);
        FUN_001be5ec(puVar2);
      }
      else {
        if (uVar8 < 0x7fffffff) {
          uVar16 = (ulong)uVar8 | 0x3800000000000;
        }
        else {
          dVar17 = (double)uVar8;
          if (NAN(dVar17)) {
            dVar17 = NAN;
          }
          uVar16 = (ulong)dVar17 ^ 0xfffc000000000000;
        }
        FUN_001ebe54(puVar10,lVar9,10);
        *(ulong *)(pbVar4 + -0x78) = uVar16;
        pbVar4[-0x48] = pbVar4[-0x48] | 2;
        FUN_001ec8fc(puVar14,puVar1,puVar10);
        FUN_001ec2a0(lVar9,puVar14);
        FUN_001be5ec(pbVar4 + -0x18);
        puVar10 = pbVar4 + -0x58;
      }
      FUN_001be5ec(puVar10);
    }
    FUN_001be5ec(pQVar11);
LAB_001e4810:
    lVar12 = FUN_001be5ec(pbVar4 + -0x98);
    *(undefined1 *)(lVar9 + 0x7e) = uVar3;
    return lVar12;
  }
  pbVar4 = abStack_c8 + 0x48;
  unaff_x29 = abStack_c8 + 0x48;
  uVar16 = param_3 & 0xffffffff;
  param_3 = 0x1e3d38;
  lVar9 = (long)(short)(&switchD_001e3d34::switchdataD_00384e8c)[uVar16] * 4 + 0x1e3d38;
  unaff_x19 = param_4;
  unaff_x20 = param_2;
  unaff_x21 = param_5;
  unaff_x22 = param_1;
  switch(uVar16) {
  case 0:
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    FUN_001ec87c(*(undefined8 *)(param_2 + 0x68),&local_40);
    goto LAB_001e3d7c;
  default:
    goto switchD_001e3d34_caseD_1;
  case 4:
    if (*(int *)param_5 == 10) {
      local_40 = *(ulong *)(param_5 + 8);
      uVar8 = FUN_001ebd34(&local_40);
      if (*(int *)param_4 == 10) {
        local_40 = *(ulong *)(param_4 + 8);
        uVar6 = FUN_001ebd34(&local_40);
        uVar16 = (ulong)(uVar6 & uVar8);
        FUN_001ebe54(param_1,param_2,10);
LAB_001e3f90:
        *(ulong *)(param_1 + 8) = uVar16 | 0x3800000000000;
        *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 2;
        return param_1;
      }
      Reference::loadInAccumulator(param_4);
      uVar13 = 0x88;
      local_40 = CONCAT44(local_40._4_4_,uVar8);
    }
    else {
      Reference::loadInAccumulator(param_5);
      uVar7 = FUN_001ebff0(param_4);
      uVar13 = 0x7c;
      local_40 = CONCAT44(local_40._4_4_,uVar7);
    }
    break;
  case 5:
    if (*(int *)param_5 == 10) {
      local_40 = *(ulong *)(param_5 + 8);
      uVar8 = FUN_001ebd34(&local_40);
      if (*(int *)param_4 == 10) {
        local_40 = *(ulong *)(param_4 + 8);
        uVar6 = FUN_001ebd34(&local_40);
        uVar16 = (ulong)(uVar6 | uVar8);
        FUN_001ebe54(param_1,param_2,10);
        goto LAB_001e3f90;
      }
      Reference::loadInAccumulator(param_4);
      uVar13 = 0x8a;
      local_40 = CONCAT44(local_40._4_4_,uVar8);
    }
    else {
      Reference::loadInAccumulator(param_5);
      uVar7 = FUN_001ebff0(param_4);
      uVar13 = 0x7e;
      local_40 = CONCAT44(local_40._4_4_,uVar7);
    }
    break;
  case 6:
    if (*(int *)param_5 == 10) {
      local_40 = *(ulong *)(param_5 + 8);
      uVar8 = FUN_001ebd34(&local_40);
      if (*(int *)param_4 == 10) {
        local_40 = *(ulong *)(param_4 + 8);
        uVar6 = FUN_001ebd34(&local_40);
        uVar16 = (ulong)(uVar6 ^ uVar8);
        FUN_001ebe54(param_1,param_2,10);
        goto LAB_001e3f90;
      }
      Reference::loadInAccumulator(param_4);
      uVar13 = 0x8c;
      local_40 = CONCAT44(local_40._4_4_,uVar8);
    }
    else {
      Reference::loadInAccumulator(param_5);
      uVar7 = FUN_001ebff0(param_4);
      uVar13 = 0x80;
      local_40 = CONCAT44(local_40._4_4_,uVar7);
    }
    break;
  case 8:
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x98;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 10:
    cVar5 = FUN_001ec2ac(param_2,1);
    if (cVar5 != '\0') {
      uVar13 = 10;
LAB_001e4314:
      jumpBinop(param_1,param_2,uVar13,param_4,param_5);
      return param_1;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x5a;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0xb:
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x94;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0xd:
    cVar5 = FUN_001ec2ac(param_2,1);
    if (cVar5 != '\0') {
      uVar13 = 0xd;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x60;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0xe:
    cVar5 = FUN_001ec2ac(param_2,1);
    if (cVar5 != '\0') {
      uVar13 = 0xe;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x5e;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0xf:
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x6a;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x11:
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x6c;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x12:
    cVar5 = FUN_001ec2ac(param_2,1);
    if (cVar5 != '\0') {
      uVar13 = 0x12;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 100;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x13:
    if (*(int *)param_5 == 10) {
      Reference::loadInAccumulator(param_4);
      local_40 = *(ulong *)(param_5 + 8);
      uVar7 = FUN_001ebd34(&local_40);
      uVar13 = 0x92;
      local_40 = CONCAT44(local_40._4_4_,uVar7) & 0xffffffff0000001f;
    }
    else {
      Reference::loadInAccumulator(param_5);
      uVar7 = FUN_001ebff0(param_4);
      uVar13 = 0x86;
      local_40 = CONCAT44(local_40._4_4_,uVar7);
    }
    break;
  case 0x15:
    cVar5 = FUN_001ec2ac(param_2,1);
    if (cVar5 != '\0') {
      uVar13 = 0x15;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x62;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x16:
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x9a;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x18:
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x96;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x1a:
    cVar5 = FUN_001ec2ac(param_2,1);
    if (cVar5 != '\0') {
      uVar13 = 0x1a;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x5c;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x1d:
    if (*(int *)param_5 == 10) {
      Reference::loadInAccumulator(param_4);
      local_40 = *(ulong *)(param_5 + 8);
      uVar7 = FUN_001ebd34(&local_40);
      uVar13 = 0x90;
      local_40 = CONCAT44(local_40._4_4_,uVar7) & 0xffffffff0000001f;
    }
    else {
      Reference::loadInAccumulator(param_5);
      uVar7 = FUN_001ebff0(param_4);
      uVar13 = 0x84;
      local_40 = CONCAT44(local_40._4_4_,uVar7);
    }
    break;
  case 0x1f:
    cVar5 = FUN_001ec2ac(param_2,1);
    if (cVar5 != '\0') {
      uVar13 = 0x1f;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    FUN_001ec4fc(*(undefined8 *)(param_2 + 0x68),&local_40);
    goto LAB_001e3d7c;
  case 0x20:
    cVar5 = FUN_001ec2ac(param_2,1);
    if (cVar5 != '\0') {
      uVar13 = 0x20;
      goto LAB_001e4314;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x68;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x21:
    if ((*(int *)param_5 == 10) && (*(long *)(param_5 + 8) == 0x3800000000001)) {
      Reference::loadInAccumulator(param_4);
      FUN_001ec7c8(*(undefined8 *)(param_2 + 0x68),&local_40);
      goto LAB_001e3d7c;
    }
    Reference::storeOnStack();
    FUN_001ec0d4(param_4,&local_40);
    FUN_001be5ec(auStack_18);
    Reference::loadInAccumulator(param_5);
    uVar7 = FUN_001ebff0(param_4);
    uVar13 = 0x9c;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    break;
  case 0x22:
    if (*(int *)param_5 == 10) {
      Reference::loadInAccumulator(param_4);
      local_40 = *(ulong *)(param_5 + 8);
      uVar7 = FUN_001ebd34(&local_40);
      uVar13 = 0x8e;
      local_40 = CONCAT44(local_40._4_4_,uVar7) & 0xffffffff0000001f;
    }
    else {
      Reference::loadInAccumulator(param_5);
      uVar7 = FUN_001ebff0(param_4);
      uVar13 = 0x82;
      local_40 = CONCAT44(local_40._4_4_,uVar7);
    }
  }
  FUN_001d1be4(*(undefined8 *)(param_2 + 0x68),uVar13,&local_40,0xffffffff);
LAB_001e3d7c:
  FUN_001ebe54(param_1,param_2,1);
  return param_1;
}


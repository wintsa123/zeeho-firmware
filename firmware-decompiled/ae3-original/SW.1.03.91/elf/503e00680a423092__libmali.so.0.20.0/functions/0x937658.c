// 功能：功能未能确认；根据 iVar8 分派处理分支。
// rea decompile_all
// name: FUN_00937658
// address: 0x937658
// body: available
// range: 0x937658-0x9382a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00937658(long *param_1,undefined1 (*param_2) [12],undefined1 (*param_3) [12],int *param_4,
                 undefined8 param_5)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  byte bVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  long *plVar19;
  undefined4 uVar20;
  ulong unaff_x26;
  ulong unaff_x27;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  ulong in_stack_fffffffffffffe10;
  undefined4 uVar25;
  ulong in_stack_fffffffffffffe20;
  ulong in_stack_fffffffffffffe30;
  ulong local_148;
  uint local_10c;
  ulong local_108;
  undefined4 local_a8;
  ulong local_70;
  uint local_68;
  undefined4 uStack_64;
  ulong local_60;
  uint local_58;
  undefined4 uStack_54;
  ulong local_50;
  uint local_48;
  undefined4 uStack_44;
  ulong local_40;
  uint local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_24;
  long local_20;
  char local_18 [8];
  byte local_10;
  undefined8 local_8;
  
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  FUN_008f83c8(param_1,*(undefined8 *)*param_2,*(undefined8 *)(*param_2 + 8),&local_70,&local_60);
  FUN_008f83c8(param_1,*(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),&local_50,&local_40);
  iVar8 = *param_4;
  if ((iVar8 == 0x16) || (iVar8 == 0x11)) goto switchD_00937aec_caseD_e;
  lVar11 = *(long *)*param_3;
  if ((*(short *)(lVar11 + 0x18) == 10) || (*(short *)(lVar11 + 0x18) == 0x21)) {
    if (iVar8 == 0x14) {
      lVar11 = *(long *)(lVar11 + 0x50);
      uVar1 = *(uint *)(lVar11 + 0x20);
      if (uVar1 < 0x41) {
        if (*(long *)(lVar11 + 0x18) == 0) goto LAB_00937bcc;
      }
      else {
        uVar7 = FUN_00fd9f6c(lVar11 + 0x18);
        if (uVar1 == uVar7) {
LAB_00937bcc:
          *(ulong *)*param_2 = local_60;
          *(uint *)(*param_2 + 8) = local_58;
          *(ulong *)*param_3 = local_40;
          *(uint *)(*param_3 + 8) = local_38;
          return;
        }
      }
      goto switchD_00937aec_caseD_c;
    }
    if (iVar8 != 0x12) goto LAB_00937ad8;
    lVar11 = *(long *)(lVar11 + 0x50);
    uVar1 = *(uint *)(lVar11 + 0x20);
    if (uVar1 < 0x41) {
      if (*(ulong *)(lVar11 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f))
      goto LAB_00937bcc;
    }
    else {
      uVar7 = FUN_00fda17c(lVar11 + 0x18);
      if (uVar1 == uVar7) goto LAB_00937bcc;
    }
switchD_00937aec_caseD_a:
    uVar20 = 10;
  }
  else {
LAB_00937ad8:
    switch(iVar8) {
    case 10:
    case 0x12:
      goto switchD_00937aec_caseD_a;
    case 0xb:
    case 0x13:
      uVar20 = 0xb;
      break;
    case 0xc:
    case 0x14:
switchD_00937aec_caseD_c:
      uVar20 = 0xc;
      break;
    case 0xd:
    case 0x15:
      uVar20 = 0xd;
      break;
    default:
switchD_00937aec_caseD_e:
      if (((local_50 == local_40) && (local_48 == local_38)) &&
         ((*(short *)(local_50 + 0x18) == 10 || (*(short *)(local_50 + 0x18) == 0x21)))) {
        lVar11 = *(long *)(local_50 + 0x50);
        uVar1 = *(uint *)(lVar11 + 0x20);
        if (uVar1 < 0x41) {
          bVar6 = *(ulong *)(lVar11 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f)
          ;
        }
        else {
          uVar7 = FUN_00fda17c(lVar11 + 0x18);
          bVar6 = uVar1 == uVar7;
        }
        if (bVar6) {
          lVar11 = *(long *)(local_70 + 0x28);
          auVar23 = FUN_007e3d8c(param_1[1],0x82,param_5,
                                 *(undefined1 *)(lVar11 + (ulong)local_68 * 0x10),
                                 *(undefined8 *)(lVar11 + (ulong)local_68 * 0x10 + 8),local_70,
                                 CONCAT44(uStack_64,local_68),lVar11,local_60,
                                 CONCAT44(uStack_54,local_58),
                                 in_stack_fffffffffffffe20 & 0xffffffffffff0000);
          *param_2 = auVar23;
          *(ulong *)*param_3 = local_50;
          *(uint *)(*param_3 + 8) = local_48;
          return;
        }
      }
      lVar11 = *(long *)(local_70 + 0x28);
      in_stack_fffffffffffffe20 = in_stack_fffffffffffffe20 & 0xffffffffffff0000;
      auVar23 = FUN_007e3d8c(param_1[1],0x84,param_5,
                             *(undefined1 *)(lVar11 + (ulong)local_68 * 0x10),
                             *(undefined8 *)(lVar11 + (ulong)local_68 * 0x10 + 8),local_70,
                             CONCAT44(uStack_64,local_68),lVar11,local_50,
                             CONCAT44(uStack_44,local_48),in_stack_fffffffffffffe20);
      *param_2 = auVar23;
      lVar11 = *(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10;
      in_stack_fffffffffffffe20 = in_stack_fffffffffffffe20 & 0xffffffffffff0000;
      auVar23 = FUN_007e3d8c(param_1[1],0x84,param_5,
                             *(undefined1 *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10),
                             *(undefined8 *)(lVar11 + 8),local_60,CONCAT44(uStack_54,local_58),
                             lVar11,local_40,CONCAT44(uStack_34,local_38),in_stack_fffffffffffffe20)
      ;
      *param_3 = auVar23;
      lVar16 = *(long *)(*(long *)*param_2 + 0x28);
      lVar11 = (ulong)*(uint *)(*param_2 + 8) * 0x10;
      auVar21 = FUN_007e3d8c(param_1[1],0x83,param_5,*(undefined1 *)(lVar16 + lVar11),
                             *(undefined8 *)(lVar16 + lVar11 + 8),*(undefined8 *)*param_2,
                             *(undefined8 *)(*param_2 + 8),lVar16,*(undefined8 *)*param_3,
                             *(undefined8 *)(*param_3 + 8),
                             in_stack_fffffffffffffe20 & 0xffffffffffff0000);
      local_a8 = auVar21._8_4_;
      *(undefined4 *)(*param_2 + 8) = local_a8;
      *(long *)*param_2 = auVar21._0_8_;
      lVar11 = (auVar21._8_8_ & 0xffffffff) * 0x10;
      lVar16 = *(long *)(auVar21._0_8_ + 0x28);
      auVar23 = FUN_007e2ee4(param_1[1],0,param_5,*(undefined1 *)(lVar16 + lVar11),
                             *(undefined8 *)(lVar16 + lVar11 + 8),0,0);
      *param_3 = auVar23;
      return;
    }
  }
  lVar16 = param_1[1];
  local_28 = 1;
  local_24 = 1;
  local_30 = 0;
  lVar11 = *param_1;
  bVar10 = *(byte *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10);
  uVar12 = *(undefined8 *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10 + 8);
  local_20 = lVar16;
  if ((((bVar10 == 0) || (*(long *)(lVar11 + ((long)(int)(uint)bVar10 + 0xe) * 8) == 0)) ||
      (bVar2 = *(byte *)(*(long *)(local_50 + 0x28) + (ulong)local_48 * 0x10), bVar2 == 0)) ||
     (*(long *)(lVar11 + ((ulong)bVar2 + 0xe) * 8) == 0)) {
LAB_00937c10:
    uVar25 = (undefined4)(in_stack_fffffffffffffe10 >> 0x20);
    auVar21 = FUN_0092d41c(lVar11,param_1 + 1,bVar10,uVar12);
    in_stack_fffffffffffffe10 = CONCAT44(uVar25,uVar20);
    auVar23 = FUN_0062f480(lVar16,param_5,auVar21._0_8_,auVar21._8_8_,local_70,
                           CONCAT44(uStack_64,local_68),local_50,CONCAT44(uStack_44,local_48),
                           in_stack_fffffffffffffe10);
    unaff_x26 = unaff_x26 & 0xffffffff00000000;
  }
  else {
    auVar21 = FUN_0092d41c(lVar11,param_1 + 1,bVar10,uVar12);
    in_stack_fffffffffffffe10 = in_stack_fffffffffffffe10 & 0xffffffffffffff00;
    auVar23 = FUN_00850ad8(lVar11,auVar21._0_8_,auVar21._8_8_,local_70,CONCAT44(uStack_64,local_68),
                           local_50,CONCAT44(uStack_44,local_48),uVar20,in_stack_fffffffffffffe10,
                           &local_30,param_5);
    unaff_x26 = 0;
    if (auVar23._0_8_ == 0) {
      lVar16 = param_1[1];
      lVar11 = *param_1;
      bVar10 = *(byte *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10);
      uVar12 = *(undefined8 *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10 + 8);
      goto LAB_00937c10;
    }
  }
  local_10c = auVar23._8_4_;
  lVar11 = auVar23._0_8_;
  plVar19 = param_1 + 1;
  lVar16 = *param_1;
  bVar10 = *(byte *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10);
  uVar12 = *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8);
  if (((bVar10 == 0) || (*(long *)(lVar16 + ((long)(int)(uint)bVar10 + 0xe) * 8) == 0)) ||
     ((bVar2 = *(byte *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10), bVar2 == 0 ||
      (*(long *)(lVar16 + ((ulong)bVar2 + 0xe) * 8) == 0)))) {
LAB_009379b4:
    auVar21 = FUN_0092d41c(lVar16,plVar19,bVar10,uVar12);
    lVar16 = param_1[1];
    auVar22 = FUN_007c7c78(lVar16,*param_4);
    in_stack_fffffffffffffe10 = local_40;
    auVar24 = FUN_007e15d4(lVar16,0x97,param_5,auVar21._0_8_,auVar21._8_8_,local_60,
                           CONCAT44(uStack_54,local_58),CONCAT44(uStack_54,local_58),local_40,
                           CONCAT44(uStack_34,local_38),auVar22,
                           in_stack_fffffffffffffe30 & 0xffffffffffff0000);
    unaff_x27 = unaff_x27 & 0xffffffff00000000;
  }
  else {
    auVar21 = FUN_0092d41c(lVar16,plVar19,bVar10,uVar12);
    in_stack_fffffffffffffe10 = in_stack_fffffffffffffe10 & 0xffffffffffffff00;
    auVar24 = FUN_00850ad8(lVar16,auVar21._0_8_,auVar21._8_8_,local_60,CONCAT44(uStack_54,local_58),
                           local_40,CONCAT44(uStack_34,local_38),*param_4,in_stack_fffffffffffffe10,
                           &local_30,param_5);
    unaff_x27 = 0;
    if (auVar24._0_8_ == 0) {
      lVar16 = *param_1;
      bVar10 = *(byte *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10);
      uVar12 = *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8);
      goto LAB_009379b4;
    }
  }
  lVar16 = auVar24._0_8_;
  if ((*(short *)(lVar11 + 0x18) == 10) || (lVar9 = 0, *(short *)(lVar11 + 0x18) == 0x21)) {
    lVar9 = lVar11;
  }
  if ((*(short *)(lVar16 + 0x18) == 10) || (*(short *)(lVar16 + 0x18) == 0x21)) {
    if (((*param_4 - 0xbU & 0xfffffffd) != 0) && ((*param_4 - 0x13U & 0xfffffffd) != 0)) {
      lVar13 = *(long *)(lVar16 + 0x50);
      uVar1 = *(uint *)(lVar13 + 0x20);
      if (uVar1 < 0x41) {
        lVar13 = *(long *)(lVar13 + 0x18);
      }
      else {
        iVar8 = FUN_00fd9f6c(lVar13 + 0x18);
        if (0x40 < uVar1 - iVar8) goto LAB_00937a74;
        lVar13 = **(long **)(lVar13 + 0x18);
      }
      if (lVar13 == 1) goto LAB_00937aa4;
      goto LAB_00937a74;
    }
    lVar9 = *(long *)(lVar16 + 0x50);
    uVar1 = *(uint *)(lVar9 + 0x20);
    if (0x40 < uVar1) goto LAB_00937a88;
LAB_00937ea0:
    bVar6 = *(long *)(lVar9 + 0x18) == 0;
LAB_00937aa0:
    if (bVar6) {
LAB_00937aa4:
      *param_2 = auVar24;
      *(undefined8 *)*param_3 = 0;
      *(undefined4 *)(*param_3 + 8) = 0;
      return;
    }
  }
  else if (((*param_4 - 0xbU & 0xfffffffd) != 0) && ((*param_4 - 0x13U & 0xfffffffd) != 0)) {
LAB_00937a74:
    if (lVar9 != 0) {
      lVar9 = *(long *)(lVar9 + 0x50);
      uVar1 = *(uint *)(lVar9 + 0x20);
      if (uVar1 < 0x41) goto LAB_00937ea0;
LAB_00937a88:
      uVar7 = FUN_00fd9f6c(lVar9 + 0x18);
      bVar6 = uVar1 == uVar7;
      goto LAB_00937aa0;
    }
  }
  if ((local_60 == local_40) && (local_58 == local_38)) {
    *param_2 = auVar23;
    *(undefined8 *)*param_3 = 0;
    *(undefined4 *)(*param_3 + 8) = 0;
    return;
  }
  lVar9 = *param_1;
  bVar10 = *(byte *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10);
  uVar17 = (ulong)bVar10;
  uVar15 = *(undefined8 *)(param_1[1] + 0x30);
  uVar18 = *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8);
  uVar14 = uVar17;
  uVar12 = uVar18;
  while( true ) {
    local_148 = local_148 & 0xffffffffffffff00 | uVar14;
    iVar8 = (int)uVar14;
    FUN_00b2b05c(local_18,lVar9,uVar15,local_148,uVar12);
    uVar7 = local_58;
    uVar5 = local_60;
    uVar1 = local_68;
    uVar4 = local_70;
    if (local_18[0] == '\0') break;
    local_108 = local_108 & 0xffffffffffffff00 | uVar14;
    FUN_00b2b05c(local_18,lVar9,uVar15,local_108,uVar12);
    uVar14 = (ulong)local_10;
    uVar12 = local_8;
  }
  lVar9 = *param_1;
  if (((iVar8 != 1) && ((iVar8 == 0 || (*(long *)(lVar9 + ((long)iVar8 + 0xe) * 8) == 0)))) ||
     ((*(byte *)(lVar9 + uVar14 * 0x113 + 0xab8) & 0xfb) != 0)) {
    auVar21 = FUN_0092d41c(lVar9,plVar19,uVar17,uVar18);
    in_stack_fffffffffffffe10 = in_stack_fffffffffffffe10 & 0xffffffffffffff00;
    auVar23 = FUN_00850ad8(lVar9,auVar21._0_8_,auVar21._8_8_,local_60,CONCAT44(uStack_54,local_58),
                           local_40,CONCAT44(uStack_34,local_38),0x11,in_stack_fffffffffffffe10,
                           &local_30,param_5);
    uVar20 = (undefined4)(in_stack_fffffffffffffe10 >> 0x20);
    *param_2 = auVar23;
    if (auVar23._0_8_ == 0) {
      lVar9 = param_1[1];
      auVar21 = FUN_0092d41c(*param_1,plVar19,uVar17,uVar18);
      auVar23 = FUN_0062f480(lVar9,param_5,auVar21._0_8_,auVar21._8_8_,local_60,
                             CONCAT44(uStack_54,local_58),local_40,CONCAT44(uStack_34,local_38),
                             CONCAT44(uVar20,0x11));
      *param_2 = auVar23;
    }
    lVar9 = (ulong)local_10c * 0x10;
    auVar23 = FUN_0084797c(param_1[1],param_5,*(undefined1 *)(*(long *)(lVar11 + 0x28) + lVar9),
                           *(undefined8 *)(*(long *)(lVar11 + 0x28) + lVar9 + 8),
                           *(undefined8 *)*param_2,*(undefined8 *)(*param_2 + 8),lVar11,
                           unaff_x26 | local_10c,lVar16,unaff_x27 | auVar24._8_4_);
    *param_2 = auVar23;
    *(undefined8 *)*param_3 = 0;
    *(undefined4 *)(*param_3 + 8) = 0;
    return;
  }
  switch(*param_4) {
  case 10:
    *param_4 = 0xc;
    break;
  default:
    goto switchD_00937f38_caseD_b;
  case 0xd:
    *param_4 = 0xb;
    break;
  case 0x12:
    *param_4 = 0x14;
    break;
  case 0x15:
    *param_4 = 0x13;
  }
  local_70 = local_50;
  lVar9 = *param_1;
  local_68 = local_48;
  local_50 = uVar4;
  local_48 = uVar1;
  local_60 = local_40;
  local_58 = local_38;
  local_40 = uVar5;
  local_38 = uVar7;
switchD_00937f38_caseD_b:
  lVar11 = param_1[1];
  uVar3 = *(undefined1 *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10);
  uVar12 = *(undefined8 *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10 + 8);
  auVar21 = FUN_0092d41c(lVar9,plVar19,uVar3,uVar12);
  auVar21 = FUN_007d44b0(lVar11,uVar3,uVar12,auVar21._0_8_,auVar21._8_8_);
  FUN_007e8370(param_1[1],0x4a,param_5,auVar21._0_8_,auVar21._8_8_,local_70,
               CONCAT44(uStack_64,local_68));
  auVar21 = FUN_0092d41c(*param_1,plVar19,bVar10,uVar18);
  lVar11 = param_1[1];
  FUN_007c7c78(lVar11,*param_4);
  auVar23 = FUN_007e7dec(lVar11,0x98,param_5,auVar21._0_8_,auVar21._8_8_,local_60,
                         CONCAT44(uStack_54,local_58));
  *param_2 = auVar23;
  *(undefined8 *)*param_3 = 0;
  *(undefined4 *)(*param_3 + 8) = 0;
  return;
}


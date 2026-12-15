// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00880a0c
// address: 0x880a0c
// body: available
// range: 0x880a0c-0x88165f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00880a0c(long *param_1,byte param_2,long param_3,ulong param_4,long param_5,undefined4 param_6,
            undefined8 param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  byte bVar8;
  byte bVar11;
  int iVar12;
  uint uVar13;
  char cVar9;
  char cVar10;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  long extraout_x1;
  code *pcVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined4 uVar24;
  ulong in_stack_fffffffffffffea0;
  long local_c8;
  uint local_a0;
  long local_70;
  uint local_68;
  undefined4 uStack_64;
  long local_60;
  uint local_58;
  undefined4 uStack_54;
  long local_50;
  undefined4 local_48;
  byte local_40;
  undefined7 uStack_3f;
  long local_38;
  char local_30;
  undefined7 uStack_2f;
  long local_28;
  undefined1 local_20 [16];
  char local_10 [8];
  undefined8 local_8;
  
  local_70 = 0;
  local_68 = 0;
  param_4 = param_4 & 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  if (*(short *)(param_3 + 0x18) == 0x97) {
    plVar17 = *(long **)(param_3 + 0x20);
    local_c8 = plVar17[5];
    local_a0 = *(uint *)(plVar17 + 6);
    uVar3 = *(uint *)(plVar17 + 1);
    lVar22 = plVar17[10];
  }
  else {
    if (*(short *)(param_3 + 0x18) != 0x96) {
      return 0;
    }
    cVar9 = FUN_0084fb10(param_1[1],*(undefined8 *)(*(long *)(param_3 + 0x20) + 0x50));
    if (cVar9 == '\0') {
      return 0;
    }
    cVar9 = FUN_0084fee0(param_1[1],*(undefined8 *)(*(long *)(param_3 + 0x20) + 0x78));
    if (cVar9 == '\0') {
      return 0;
    }
    lVar22 = param_1[1];
    local_10[0] = *(char *)(*(long *)(param_3 + 0x28) + param_4 * 0x10);
    local_8 = *(undefined8 *)(*(long *)(param_3 + 0x28) + param_4 * 0x10 + 8);
    if (local_10[0] == '\0') {
      cVar10 = FUN_00b44b3c(local_10);
      cVar9 = FUN_00b44abc(local_10);
      if (cVar10 != '\0') goto LAB_00881430;
LAB_00880dc4:
      if (cVar9 == '\0') {
        iVar12 = *(int *)(lVar22 + 0x34);
      }
      else {
        iVar12 = *(int *)(lVar22 + 0x38);
      }
    }
    else {
      cVar9 = (byte)(local_10[0] + 0xa6U) < 0x1d || (byte)(local_10[0] - 8U) < 6;
      if (0x68 < (byte)(local_10[0] - 0xeU)) goto LAB_00880dc4;
LAB_00881430:
      iVar12 = *(int *)(lVar22 + 0x3c);
    }
    if (iVar12 == 0) {
      return 0;
    }
    plVar17 = *(long **)(param_3 + 0x20);
    local_c8 = plVar17[5];
    local_a0 = *(uint *)(plVar17 + 6);
    uVar3 = *(uint *)(plVar17 + 1);
    lVar22 = plVar17[0x14];
  }
  uVar20 = (ulong)uVar3;
  lVar21 = *plVar17;
  cVar9 = FUN_00864ae8(param_1 + 1,param_5,param_6,&local_70,&local_60,&local_50);
  if (cVar9 == '\0') {
    return 0;
  }
  lVar19 = uVar20 * 0x10;
  local_40 = *(byte *)(*(long *)(param_3 + 0x28) + param_4 * 0x10);
  local_38 = *(long *)(*(long *)(param_3 + 0x28) + param_4 * 0x10 + 8);
  local_30 = *(char *)(*(long *)(lVar21 + 0x28) + lVar19);
  local_28 = *(long *)(*(long *)(lVar21 + 0x28) + lVar19 + 8);
  if (((char)param_1[3] != '\0') || (cVar9 = FUN_0062f260(&local_40), cVar9 != '\x02')) {
    lVar15 = local_28;
    plVar17 = (long *)param_1[1];
    uVar16 = CONCAT71(uStack_2f,local_30);
    pcVar18 = *(code **)(*plVar17 + 0x118);
    uVar14 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    bVar8 = (*pcVar18)(plVar17,uVar14,*(undefined8 *)(*param_1 + 0x30),uVar16,lVar15);
    if (local_40 != bVar8) {
      return 0;
    }
    if ((local_40 == 0) && (local_38 != extraout_x1)) {
      return 0;
    }
  }
  if (local_30 != *(char *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10)) {
    return 0;
  }
  if (local_30 == '\0') {
    if (*(long *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10 + 8) != local_28) {
      return 0;
    }
    iVar12 = *(int *)(local_50 + 0x4c);
    iVar2 = *(int *)(lVar22 + 0x4c);
    cVar9 = FUN_00b44b00(&local_30);
  }
  else {
    iVar2 = *(int *)(lVar22 + 0x4c);
    iVar12 = *(int *)(local_50 + 0x4c);
    cVar9 = (byte)(local_30 - 0xeU) < 0x4c || (byte)(local_30 - 2U) < 6;
  }
  if ((((local_60 == local_c8) && (local_58 == local_a0)) && (iVar2 == iVar12)) && (cVar9 != '\0'))
  {
    bVar8 = FUN_007ca7f0(local_c8,local_a0);
    bVar11 = FUN_007ca97c(local_c8,local_a0);
    if (((iVar12 == 0x12 & param_2) == 0) || (bVar11 == 0)) {
      bVar4 = param_2 & iVar12 == 0x11;
      bVar1 = param_2 < (iVar12 == 0x16);
      if (((bVar8 == 0) || (bVar4 == 0)) &&
         (((bVar8 & bVar1) == 0 && ((bVar8 & param_2 < (iVar12 == 0x14)) == 0)))) {
        if (((iVar12 == 0x14 & param_2) != 0) && (bVar8 != 0)) {
LAB_00881498:
          local_20._0_8_ = *(long *)(param_3 + 0x40);
          lVar19 = *param_1;
          FUN_00620e6c(local_20);
          uVar16 = CONCAT44(uStack_64,local_68);
          in_stack_fffffffffffffea0 = in_stack_fffffffffffffea0 & 0xffffffffffff0000;
          local_20._8_4_ = *(undefined4 *)(param_3 + 0x3c);
          lVar22 = local_70;
          auVar23 = FUN_007e3d8c(lVar19,0x82,local_20,CONCAT71(uStack_2f,local_30),local_28,lVar21,
                                 uVar20);
          uVar24 = (undefined4)((ulong)lVar22 >> 0x20);
          if (local_20._0_8_ != 0) {
            FUN_00ef1b74(local_20);
          }
          FUN_0087c148(param_1,auVar23._0_8_);
          uVar16 = FUN_0062f480(*param_1,param_7,CONCAT71(uStack_3f,local_40),local_38,auVar23._0_8_
                                ,auVar23._8_8_,local_c8,local_a0,CONCAT44(uVar24,iVar12),uVar16,
                                in_stack_fffffffffffffea0);
          return uVar16;
        }
        if ((((bVar11 & bVar4) != 0) || ((bVar11 & param_2 < (iVar12 == 0x12)) != 0)) ||
           ((bVar11 & bVar1) != 0)) goto LAB_00881498;
        goto LAB_00880bfc;
      }
    }
    local_20._0_8_ = *(long *)(param_3 + 0x40);
    lVar22 = *param_1;
    FUN_00620e6c(local_20);
    local_20._8_4_ = *(undefined4 *)(param_3 + 0x3c);
    auVar23 = FUN_007e3d8c(lVar22,0x83,local_20,CONCAT71(uStack_2f,local_30),local_28,lVar21,uVar20,
                           *(undefined4 *)(param_3 + 0x3c),local_70,CONCAT44(uStack_64,local_68),
                           in_stack_fffffffffffffea0 & 0xffffffffffff0000);
    if (local_20._0_8_ != 0) {
      FUN_00ef1b74(local_20);
    }
    FUN_0087c148(param_1,auVar23._0_8_);
    lVar22 = local_38;
    lVar21 = *param_1;
    uVar16 = CONCAT71(uStack_3f,local_40);
    FUN_007c7c78(lVar21,iVar12);
    goto LAB_008811e4;
  }
LAB_00880bfc:
  uVar7 = local_68;
  lVar22 = local_70;
  auVar6._8_8_ = local_20._8_8_;
  auVar6._0_8_ = local_20._0_8_;
  auVar5._8_8_ = local_20._8_8_;
  auVar5._0_8_ = local_20._0_8_;
  auVar23._8_8_ = local_20._8_8_;
  auVar23._0_8_ = local_20._0_8_;
  if (((param_2 == 0) || (local_20 = auVar23, local_70 != lVar21)) ||
     ((local_20 = auVar5, local_68 != uVar3 || (local_20 = auVar6, iVar2 != iVar12)))) {
LAB_00880c0c:
    if (cVar9 != '\0') {
      pcVar18 = *(code **)(*(long *)param_1[1] + 0xd0);
      if (pcVar18 != (code *)&LAB_0062afa4) {
        cVar10 = (*pcVar18)((long *)param_1[1],CONCAT71(uStack_2f,local_30),local_28);
        if ((cVar10 != '\0') && (iVar2 == iVar12)) {
          cVar10 = FUN_007c9100(param_3,1,param_4);
          if (cVar10 != '\0') {
            cVar10 = FUN_007c9100(param_5,1,param_6);
            if ((cVar10 != '\0') &&
               (((iVar12 == 0x11 && (param_2 != 0)) || (param_2 < (iVar12 == 0x16))))) {
              local_20._0_8_ = *(long *)(param_3 + 0x40);
              lVar22 = *param_1;
              FUN_00620e6c(local_20);
              in_stack_fffffffffffffea0 = in_stack_fffffffffffffea0 & 0xffffffffffff0000;
              local_20._8_4_ = *(undefined4 *)(param_3 + 0x3c);
              auVar23 = FUN_007e3d8c(lVar22,0x84,local_20,CONCAT71(uStack_2f,local_30),local_28,
                                     lVar21,uVar20,*(undefined4 *)(param_3 + 0x3c),local_c8,local_a0
                                     ,in_stack_fffffffffffffea0);
              if (local_20._0_8_ != 0) {
                FUN_00ef1b74(local_20);
              }
              local_20._0_8_ = *(long *)(param_5 + 0x40);
              lVar22 = *param_1;
              FUN_00620e6c(local_20);
              local_20._8_4_ = *(undefined4 *)(param_5 + 0x3c);
              FUN_007e3d8c(lVar22,0x84,local_20,CONCAT71(uStack_2f,local_30),local_28,local_70,
                           CONCAT44(uStack_64,local_68),*(undefined4 *)(param_5 + 0x3c),local_60,
                           CONCAT44(uStack_54,local_58),
                           in_stack_fffffffffffffea0 & 0xffffffffffff0000);
              if (local_20._0_8_ != 0) {
                FUN_00ef1b74(local_20);
              }
              auVar23 = FUN_007e3d8c(*param_1,0x83,param_7,CONCAT71(uStack_2f,local_30),local_28,
                                     auVar23._0_8_,auVar23._8_8_);
              FUN_007e2ee4(*param_1,0,param_7,CONCAT71(uStack_2f,local_30),local_28,0,0);
              lVar22 = local_38;
              lVar21 = *param_1;
              uVar16 = CONCAT71(uStack_3f,local_40);
              FUN_007c7c78(lVar21,iVar12);
              uVar16 = FUN_007e15d4(lVar21,0x97,param_7,uVar16,lVar22,auVar23._0_8_,auVar23._8_8_);
              return uVar16;
            }
          }
        }
      }
    }
  }
  else {
    local_20 = FUN_0062f260(&local_30);
    uVar13 = FUN_0062f470(local_20);
    if ((uVar13 < 2) || (iVar2 != 0x16)) goto LAB_00880c0c;
    if (cVar9 != '\0') {
      cVar10 = FUN_007c8ad4(local_c8,local_a0);
      if (cVar10 != '\0') {
        cVar10 = FUN_007c8e2c(local_60,CONCAT44(uStack_54,local_58));
        if (cVar10 == '\0') goto LAB_008815f4;
LAB_00881308:
        auVar23 = FUN_007e2ee4(*param_1,1,param_7,CONCAT71(uStack_2f,local_30),local_28,0,0);
        FUN_007e2ee4(*param_1,2,param_7,CONCAT71(uStack_2f,local_30),local_28,0,0);
        local_20._0_8_ = *(long *)(param_3 + 0x40);
        lVar21 = *param_1;
        FUN_00620e6c(local_20);
        local_20._8_4_ = *(undefined4 *)(param_3 + 0x3c);
        auVar23 = FUN_007e3d8c(lVar21,0x35,local_20,CONCAT71(uStack_2f,local_30),local_28,lVar22,
                               uVar7,*(undefined4 *)(param_3 + 0x3c),auVar23,
                               in_stack_fffffffffffffea0 & 0xffffffffffff0000);
        if (local_20._0_8_ != 0) {
          FUN_00ef1b74(local_20);
        }
        FUN_0087c148(param_1,auVar23._0_8_);
        lVar22 = local_38;
        lVar21 = *param_1;
        uVar16 = CONCAT71(uStack_3f,local_40);
        FUN_007c7c78(lVar21,0xb);
LAB_008811e4:
        uVar16 = FUN_007e15d4(lVar21,0x97,param_7,uVar16,lVar22,auVar23._0_8_,auVar23._8_8_);
        return uVar16;
      }
LAB_008815f4:
      cVar10 = FUN_007c8e2c(local_c8,local_a0);
      if (cVar10 != '\0') {
        cVar10 = FUN_007c8ad4(local_60,CONCAT44(uStack_54,local_58));
        if (cVar10 != '\0') goto LAB_00881308;
      }
      goto LAB_00880c0c;
    }
  }
  lVar22 = local_70;
  if (local_60 == lVar21) {
    lVar15 = lVar21;
    if ((local_58 == uVar3) && (local_70 == local_c8)) {
      if (local_68 == local_a0) {
        iVar12 = FUN_007c6b60(iVar12);
        lVar22 = local_60;
        uVar7 = local_68;
        lVar15 = local_70;
        local_68 = local_58;
        local_70 = local_60;
        local_60 = lVar15;
        local_58 = uVar7;
      }
      else {
        lVar22 = local_c8;
      }
    }
  }
  else {
    lVar15 = local_60;
  }
  uVar7 = local_68;
  if (((lVar22 == lVar21) && (local_68 == uVar3)) &&
     ((local_c8 == lVar15 && (local_58 == local_a0)))) {
    if (param_2 == 0) {
      iVar12 = FUN_007c6ba0(iVar2,iVar12,cVar9);
    }
    else {
      iVar12 = FUN_007c6c6c();
    }
    if (iVar12 != 0x18) {
      if ((char)param_1[3] == '\0') {
LAB_00880cc0:
        lVar21 = local_38;
        lVar19 = *param_1;
        uVar16 = CONCAT71(uStack_3f,local_40);
        FUN_007c7c78(lVar19,iVar12);
        uVar16 = FUN_007e15d4(lVar19,0x97,param_7,uVar16,lVar21,lVar22,uVar7);
        return uVar16;
      }
      bVar8 = *(byte *)(*(long *)(lVar22 + 0x28) + lVar19);
      if ((*(uint *)(param_1[1] + ((ulong)(bVar8 >> 3) + (long)iVar12 * 0x10 + 0x517c) * 4) >>
           (ulong)((bVar8 & 7) << 2) & 0xf) == 0) {
        cVar9 = FUN_00864568(param_1[1],0x97,local_30,local_28);
        if (cVar9 != '\0') goto LAB_00880cc0;
      }
    }
  }
  return 0;
}


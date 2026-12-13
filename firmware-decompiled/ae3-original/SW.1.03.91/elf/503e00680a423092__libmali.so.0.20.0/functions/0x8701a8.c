// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008701a8
// address: 0x8701a8
// body: available
// range: 0x8701a8-0x870b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008701a8(undefined8 *param_1,long param_2,ulong param_3,long param_4,undefined8 param_5,
                 undefined8 param_6)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  short sVar9;
  short sVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar22;
  undefined4 local_a4;
  byte local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  long local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 *local_20;
  undefined8 local_18;
  code *local_10;
  code *local_8;
  
  uVar22 = (undefined4)((ulong)in_stack_fffffffffffffec8 >> 0x20);
  lVar8 = (param_3 & 0xffffffff) * 0x10;
  lVar11 = param_1[1];
  local_80 = *(byte *)(*(long *)(param_2 + 0x28) + lVar8);
  local_78 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar8 + 8);
  if (local_80 == 0) {
    return 0;
  }
  uVar5 = (uint)local_80;
  if (*(long *)(lVar11 + ((long)(int)uVar5 + 0xe) * 8) == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 3) == '\0') {
    bVar1 = true;
    lVar11 = lVar11 + (ulong)uVar5 * 0x113;
    cVar2 = *(char *)(lVar11 + 0xaa9);
    if (cVar2 != '\0') {
      bVar1 = cVar2 == '\x04';
      bVar3 = *(byte *)(lVar11 + 0xaaa) & 0xfb;
      goto joined_r0x00870850;
    }
  }
  else {
    lVar11 = lVar11 + (ulong)uVar5 * 0x113;
    bVar3 = *(byte *)(lVar11 + 0xaaa);
    bVar1 = *(char *)(lVar11 + 0xaa9) == '\0';
joined_r0x00870850:
    if (bVar3 != 0) {
      if (!bVar1) {
        return 0;
      }
      bVar1 = true;
    }
  }
  sVar10 = *(short *)(param_2 + 0x18);
  if (sVar10 == 0x9f) {
    sVar9 = *(short *)(param_4 + 0x18);
    if (sVar9 == 0x9f) {
      plVar15 = *(long **)(param_2 + 0x20);
      plVar13 = *(long **)(param_4 + 0x20);
      cVar2 = *(char *)(*(long *)(*plVar13 + 0x28) + (ulong)*(uint *)(plVar13 + 1) * 0x10);
      if ((cVar2 == *(char *)(*(long *)(*plVar15 + 0x28) + (ulong)*(uint *)(plVar15 + 1) * 0x10)) &&
         ((cVar2 != '\0' ||
          (*(long *)(*(long *)(*plVar15 + 0x28) + (ulong)*(uint *)(plVar15 + 1) * 0x10 + 8) ==
           *(long *)(*(long *)(*plVar13 + 0x28) + (ulong)*(uint *)(plVar13 + 1) * 0x10 + 8))))) {
        lVar11 = FUN_008701a8(param_1,*plVar15,plVar15[1],*plVar13,plVar13[1],param_6);
        if (lVar11 != 0) {
          local_20 = *(undefined4 **)(param_2 + 0x40);
          uVar6 = *param_1;
          if (local_20 != (undefined4 *)0x0) {
            FUN_00ef4498(&local_20,local_20,2);
          }
          local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
          lVar8 = FUN_007df47c(uVar6,0x9f,&local_20,
                               *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar8),
                               *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar8 + 8),lVar11,0,0);
          if (local_20 != (undefined4 *)0x0) {
            FUN_00ef1b74(&local_20);
          }
          return lVar8;
        }
        sVar10 = *(short *)(param_2 + 0x18);
        goto LAB_0087023c;
      }
    }
    local_70 = 0;
    local_68 = 0;
    uVar6 = *param_1;
LAB_00870254:
    lVar8 = param_2;
  }
  else {
LAB_0087023c:
    local_70 = 0;
    local_68 = 0;
    uVar6 = *param_1;
    if (sVar10 != 0x82) {
      sVar9 = *(short *)(param_4 + 0x18);
      goto LAB_00870254;
    }
    lVar8 = FUN_007d25b8(uVar6,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
    if (lVar8 == 0) {
      uVar6 = *param_1;
      sVar10 = *(short *)(param_2 + 0x18);
      sVar9 = *(short *)(param_4 + 0x18);
      goto LAB_00870254;
    }
    plVar15 = *(long **)(param_2 + 0x20);
    uVar6 = *param_1;
    sVar9 = *(short *)(param_4 + 0x18);
    local_70 = plVar15[5];
    local_68 = (undefined4)plVar15[6];
    lVar8 = *plVar15;
    sVar10 = *(short *)(lVar8 + 0x18);
  }
  local_60 = 0;
  local_58 = 0;
  if ((sVar10 - 0x86U & 0xfffd) != 0) {
    lVar8 = 0;
  }
  if (sVar9 == 0x82) {
    lVar11 = FUN_007d25b8(uVar6,*(undefined8 *)(*(long *)(param_4 + 0x20) + 0x28),
                          *(undefined8 *)(*(long *)(param_4 + 0x20) + 0x30));
    if (lVar11 == 0) {
      sVar9 = *(short *)(param_4 + 0x18);
      goto LAB_0087027c;
    }
    plVar15 = *(long **)(param_4 + 0x20);
    local_60 = plVar15[5];
    local_58 = (undefined4)plVar15[6];
    lVar11 = *plVar15;
    sVar9 = *(short *)(lVar11 + 0x18);
  }
  else {
LAB_0087027c:
    lVar11 = param_4;
  }
  if ((sVar9 - 0x86U & 0xfffd) == 0) {
    lVar17 = lVar11;
    if (lVar8 != 0) goto LAB_00870298;
  }
  else {
    if (lVar8 == 0) {
      return 0;
    }
    lVar17 = 0;
LAB_00870298:
    lVar11 = FUN_0086fa68(*param_1,lVar8,param_4,param_5,&local_60,param_6);
    if (lVar11 == 0) {
      if (lVar17 == 0) {
        return 0;
      }
      lVar11 = lVar17;
    }
  }
  lVar7 = FUN_0086fa68(*param_1,lVar11,param_2,param_3,&local_70,param_6);
  uVar4 = local_68;
  lVar17 = local_70;
  bVar3 = local_80;
  if ((lVar7 == 0) && (lVar7 = lVar8, lVar8 == 0)) {
    return 0;
  }
  plVar13 = *(long **)(lVar7 + 0x20);
  plVar15 = *(long **)(lVar11 + 0x20);
  if (*plVar13 != *plVar15) {
    return 0;
  }
  if ((int)plVar13[1] != (int)plVar15[1]) {
    return 0;
  }
  if (*(short *)(lVar7 + 0x18) == *(short *)(lVar11 + 0x18)) {
    return 0;
  }
  plVar14 = plVar13;
  lVar8 = lVar7;
  if (*(short *)(lVar11 + 0x18) == 0x86) {
    local_70 = local_60;
    local_68 = local_58;
    local_60 = lVar17;
    local_58 = uVar4;
    plVar14 = plVar15;
    plVar15 = plVar13;
    lVar8 = lVar11;
    lVar11 = lVar7;
  }
  if (local_80 == 0) {
    cVar2 = FUN_00b44b3c(&local_80);
    if (cVar2 == '\0') goto LAB_008704f8;
    bVar3 = FUN_00b45f20(&local_80);
    plVar14 = *(long **)(lVar8 + 0x20);
    plVar15 = *(long **)(lVar11 + 0x20);
    local_18 = extraout_x1;
  }
  else if ((byte)(local_80 - 0xe) < 0x69) {
    switch(local_80) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      bVar3 = 3;
      local_18 = 0;
      break;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      bVar3 = 4;
      local_18 = 0;
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      bVar3 = 5;
      local_18 = 0;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      bVar3 = 6;
      local_18 = 0;
      break;
    case 0x3b:
      bVar3 = 7;
      local_18 = 0;
      break;
    default:
      bVar3 = 2;
      local_18 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar3 = 8;
      local_18 = 0;
      break;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      bVar3 = 9;
      local_18 = 0;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
      bVar3 = 10;
      local_18 = 0;
    }
  }
  else {
LAB_008704f8:
    local_18 = local_78;
  }
  local_20 = (undefined4 *)CONCAT71(local_20._1_7_,bVar3);
  if (bVar3 == 0) {
    uVar4 = FUN_00b44b5c(&local_20);
  }
  else {
    uVar4 = FUN_005c814c(&local_20);
  }
  lVar8 = *plVar14;
  lVar17 = plVar14[1];
  local_50 = plVar14[5];
  local_48 = plVar14[6];
  local_40 = plVar15[5];
  local_38 = plVar15[6];
  lVar11 = *plVar15;
  lVar7 = plVar15[1];
  local_10 = (code *)0x0;
  local_20 = operator_new(4);
  *local_20 = uVar4;
  local_8 = FUN_00864e64;
  local_10 = FUN_00864018;
  cVar2 = FUN_007c6874(local_50,local_48,local_40,local_38,&local_20,0);
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (cVar2 == '\0') {
    if ((local_70 != 0) || (local_60 != 0)) {
      return 0;
    }
    local_a4 = (undefined4)local_38;
    lVar16 = local_40;
    lVar18 = local_50;
    uVar4 = (undefined4)local_48;
    if (((ushort)(*(short *)(local_50 + 0x18) - 0x9cU) < 4) &&
       ((ushort)(*(short *)(local_40 + 0x18) - 0x9cU) < 4)) {
      lVar16 = **(long **)(local_40 + 0x20);
      local_a4 = (undefined4)(*(long **)(local_40 + 0x20))[1];
      lVar18 = **(long **)(local_50 + 0x20);
      uVar4 = (undefined4)(*(long **)(local_50 + 0x20))[1];
    }
    lVar8 = FUN_0086b1ac(param_1,param_1 + 1,lVar8,lVar17,local_50,local_48,local_40,local_38,lVar18
                         ,CONCAT44(uVar22,uVar4),lVar16,0x89,0x8a,param_6);
    if (lVar8 == 0) {
      lVar8 = FUN_0086b1ac(param_1,param_1 + 1,lVar11,lVar7,local_40,local_38,local_50,local_48,
                           lVar16,local_a4,lVar18,0x8a,0x89,param_6);
      return lVar8;
    }
    return lVar8;
  }
  if (bVar1) {
    uVar6 = 0x89;
  }
  else {
    uVar6 = 0x8a;
  }
  auVar19 = FUN_007e3d8c(*param_1,uVar6,param_6,CONCAT71(uStack_7f,local_80),local_78,lVar8,lVar17);
  bVar3 = local_80;
  if ((local_70 == 0) && (local_60 == 0)) {
    return auVar19._0_8_;
  }
  local_30 = CONCAT71(uStack_7f,local_80);
  local_28 = local_78;
  uVar6 = *param_1;
  if (local_80 == 0) {
    cVar2 = FUN_00b44b3c(&local_30);
    if (cVar2 != '\0') {
      bVar3 = FUN_00b45f20(&local_30);
      local_18 = extraout_x1_00;
      goto LAB_00870628;
    }
  }
  else if ((byte)(local_80 - 0xe) < 0x69) {
    switch(local_80) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      bVar3 = 3;
      local_18 = 0;
      break;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      bVar3 = 4;
      local_18 = 0;
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      bVar3 = 5;
      local_18 = 0;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      bVar3 = 6;
      local_18 = 0;
      break;
    case 0x3b:
      bVar3 = 7;
      local_18 = 0;
      break;
    default:
      bVar3 = 2;
      local_18 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar3 = 8;
      local_18 = 0;
      break;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      bVar3 = 9;
      local_18 = 0;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
      bVar3 = 10;
      local_18 = 0;
    }
    goto LAB_00870628;
  }
  local_18 = local_28;
LAB_00870628:
  local_20 = (undefined4 *)CONCAT71(local_20._1_7_,bVar3);
  if (bVar3 == 0) {
    uVar5 = FUN_00b44b5c(&local_20);
  }
  else {
    uVar5 = FUN_005c814c(&local_20);
  }
  local_18 = CONCAT44(local_18._4_4_,uVar5);
  if (uVar5 < 0x41) {
    local_20 = (undefined4 *)(0xffffffffffffffff >> (-uVar5 & 0x3f));
  }
  else {
    FUN_00fd8a88(&local_20,0xffffffffffffffff,1);
  }
  auVar20 = FUN_007e2c9c(uVar6,&local_20,param_6,local_30,local_28,0,0);
  auVar20._8_8_ = auVar20._8_8_;
  uVar6 = auVar20._0_8_;
  if ((0x40 < (uint)local_18) && (local_20 != (undefined4 *)0x0)) {
    operator_delete__(local_20);
  }
  if (local_70 != 0) {
    FUN_007e3d8c(*param_1,0x88,param_6,CONCAT71(uStack_7f,local_80),local_78,uVar6,auVar20._8_8_);
    uVar12 = *param_1;
    FUN_007e3d8c(uVar12,0x83,param_6,CONCAT71(uStack_7f,local_80),local_78,local_70,
                 CONCAT44(uStack_64,local_68));
    auVar21 = FUN_007e3d8c(uVar12,0x82,param_6,CONCAT71(uStack_7f,local_80),local_78,uVar6,
                           auVar20._8_8_);
    auVar20._8_8_ = auVar20._8_8_ & 0xffffffff00000000 | auVar21._8_8_ & 0xffffffff;
    auVar20._0_8_ = auVar21._0_8_;
  }
  if (local_60 != 0) {
    FUN_007e3d8c(*param_1,0x86,param_6,CONCAT71(uStack_7f,local_80),local_78,uVar6,auVar20._8_8_);
    uVar6 = *param_1;
    FUN_007e3d8c(uVar6,0x83,param_6,CONCAT71(uStack_7f,local_80),local_78,local_60,
                 CONCAT44(uStack_54,local_58));
    FUN_007e3d8c(uVar6,0x82,param_6,CONCAT71(uStack_7f,local_80),local_78,auVar20._0_8_,
                 auVar20._8_8_);
  }
  lVar8 = FUN_007e3d8c(*param_1,0x82,param_6,CONCAT71(uStack_7f,local_80),local_78,auVar19._0_8_,
                       auVar19._8_8_);
  return lVar8;
}


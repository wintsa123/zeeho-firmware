// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_007f3d78
// address: 0x7f3d78
// body: available
// range: 0x7f3d78-0x7f4977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007f3d78(long param_1,undefined8 param_2,long *param_3,uint param_4,char param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined4 *param_9,
                 undefined4 *param_10)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  char cVar5;
  uint uVar8;
  long lVar13;
  char cVar6;
  undefined1 uVar7;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  char *pcVar14;
  ulong uVar15;
  char cVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined2 uVar22;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_58;
  long lStack_50;
  char local_48 [4];
  int local_44;
  undefined1 local_40 [16];
  undefined8 local_30;
  long local_28;
  undefined1 local_20 [16];
  undefined4 local_10;
  char local_c;
  long local_8;
  
  cVar16 = (char)param_6;
  local_58 = param_6;
  lStack_50 = param_7;
  local_48[0] = param_5;
  if (cVar16 == '\0') {
    cVar5 = FUN_00b44b3c(&local_58);
  }
  else {
    cVar5 = (byte)(cVar16 - 0xeU) < 0x69;
  }
  if (cVar5 != '\0') {
    local_c = *(char *)(param_9 + 1);
    if (local_c != '\0') {
      local_10 = *param_9;
    }
    lVar13 = FUN_007f3464(param_1,param_2,param_3,param_4,local_48[0],local_58,lStack_50,param_8,
                          &local_10);
    return lVar13;
  }
  uVar15 = param_3[1];
  lVar13 = *param_3;
  uVar18 = (ulong)*(uint *)(param_3 + 1);
  if (1 < param_4) {
    if (cVar16 == '\0') {
      cVar5 = FUN_00b44b00(&local_58);
      if (cVar5 == '\0') goto LAB_007f4228;
      local_44 = FUN_005c814c(local_48);
      uVar8 = FUN_00b44b5c(&local_58);
    }
    else {
      if ((0x4b < (byte)(cVar16 - 0xeU)) && (5 < (byte)(cVar16 - 2U))) {
LAB_007f4228:
        if (((byte)(local_48[0] + 0xa6U) < 0x1d) || ((byte)(local_48[0] - 8U) < 6)) {
          auVar19 = FUN_007df47c(param_1,0xac,param_2,10,0,*param_3,param_3[1],0);
          auVar20 = FUN_007df47c(param_1,0xac,param_2,10,0,param_3[2],param_3[3],0);
          uVar18 = auVar20._8_8_ & 0xffffffff;
          pcVar14 = (char *)FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
          uVar17 = auVar20._0_8_;
          if ((*pcVar14 == '\0') && ((char)local_58 != '\r')) {
            uVar18 = auVar19._8_8_ & 0xffffffff;
            uVar17 = auVar19._0_8_;
          }
          auVar19 = FUN_007e3d8c(param_1,0x33,param_2,local_58,lStack_50,uVar17,uVar18);
          lVar13 = auVar19._0_8_;
          uVar18 = auVar19._8_8_ & 0xffffffff;
          cVar16 = (char)local_58;
        }
        else {
          uVar17 = *(undefined8 *)(param_1 + 0x30);
          if (cVar16 == '\0') {
            uVar10 = FUN_00b44b5c();
          }
          else {
            uVar10 = FUN_005c814c(&local_58);
          }
          auVar19 = FUN_007f2b6c(uVar17,uVar10);
          local_20[4] = *(char *)(param_9 + 1);
          if (*(char *)(param_9 + 1) != '\0') {
            local_20._0_4_ = *param_9;
          }
          local_c = 0;
          auVar19 = FUN_007f3d78(param_1,param_2,param_3,param_4,local_48[0],auVar19._0_8_,
                                 auVar19._8_8_,param_8,local_20,&local_10);
          lVar13 = auVar19._0_8_;
          uVar18 = auVar19._8_8_ & 0xffffffff;
          cVar16 = (char)local_58;
        }
        goto LAB_007f4028;
      }
      local_44 = FUN_005c814c(local_48);
      uVar8 = FUN_005c814c(&local_58);
    }
    if ((param_4 - 1 & param_4) == 0) {
      uVar9 = param_4;
    }
    else {
      uVar9 = 1 << (ulong)(0x1fU - (int)LZCOUNT(param_4) & 0x1f);
    }
    uVar1 = uVar9 * local_44;
    if (uVar1 == uVar8) {
      auVar19._8_8_ = lStack_50;
      auVar19._0_8_ = local_58;
    }
    else {
      auVar19 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar1);
    }
    uStack_b8 = auVar19._8_8_;
    local_c0 = auVar19._0_8_;
    auVar19 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar1 >> 1);
    auVar19._8_8_ = auVar19._8_8_;
    uVar17 = auVar19._0_8_;
    if (uVar9 < 3) {
      auVar20 = FUN_007df47c(param_1,0xac,param_2,uVar17,auVar19._8_8_,*param_3,param_3[1],0);
      auVar21 = FUN_007df47c(param_1,0xac,param_2,uVar17,auVar19._8_8_,param_3[2],param_3[3],0);
    }
    else {
      uVar18 = (ulong)(uVar9 >> 1);
      local_20[4] = 0;
      local_c = 0;
      auVar19 = FUN_007f3d78(param_1,param_2,param_3,uVar18,local_48[0],uVar17,auVar19._8_8_,param_8
                             ,local_20,&local_10);
      auVar20._8_8_ = auVar19._8_8_ & 0xffffffff;
      auVar20._0_8_ = auVar19._0_8_;
      local_20[4] = 0;
      local_c = 0;
      auVar21 = FUN_007f3d78(param_1,param_2,param_3 + uVar18 * 2,uVar18,local_48[0],uVar17,
                             auVar19._8_8_,param_8,local_20,&local_10);
    }
    pcVar14 = (char *)FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
    auVar3._12_4_ = 0;
    auVar3._0_12_ = auVar21;
    if (*pcVar14 != '\0') {
      auVar20 = auVar3;
    }
    uVar22 = 0;
    auVar19 = FUN_007e3d8c(param_1,0x33,param_2,local_c0,uStack_b8,auVar20._0_8_,
                           auVar20._8_8_ & 0xffffffff);
    lVar13 = auVar19._0_8_;
    uVar18 = auVar19._8_8_ & 0xffffffff;
    if (uVar9 < param_4) {
      auVar20 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),(param_4 - uVar9) * local_44);
      local_20[4] = *(char *)(param_9 + 1);
      if (*(char *)(param_9 + 1) != '\0') {
        local_20._0_4_ = *param_9;
      }
      local_c = 0;
      auVar20 = FUN_007f3d78(param_1,param_2,param_3 + (ulong)uVar9 * 2,param_4 - uVar9,local_48[0],
                             auVar20._0_8_,auVar20._8_8_,param_8,local_20,&local_10,uVar22);
      pcVar14 = (char *)FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
      if (*pcVar14 != '\0') {
        uVar18 = auVar20._8_8_ & 0xffffffff;
        lVar13 = auVar20._0_8_;
        auVar20 = auVar19;
      }
      local_d0 = auVar20._0_8_;
      auVar19 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),local_44 * param_4);
      auVar19._8_8_ = auVar19._8_8_;
      uVar17 = auVar19._0_8_;
      auVar19 = FUN_007df47c(param_1,0x9e,param_2,uVar17,auVar19._8_8_,local_d0,
                             auVar20._8_8_ & 0xffffffff,0);
      cVar16 = *(char *)(*(long *)(lVar13 + 0x28) + uVar18 * 0x10);
      local_8 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + uVar18 * 0x10 + 8);
      local_10 = CONCAT31(local_10._1_3_,cVar16);
      if (cVar16 == '\0') {
        uVar10 = FUN_00b44b5c(&local_10);
      }
      else {
        uVar10 = FUN_005c814c(&local_10);
      }
      FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
      uVar7 = FUN_007effb4();
      auVar20 = FUN_007e2ee4(param_1,uVar10,param_2,uVar7,0,0,0);
      uVar22 = 0;
      auVar19 = FUN_007e3d8c(param_1,0x86,param_2,uVar17,auVar19._8_8_,auVar19._0_8_,
                             auVar19._8_8_ & 0xffffffff);
      auVar20 = FUN_007df47c(param_1,0x9d,param_2,uVar17,auVar19._8_8_,lVar13,uVar18,0,auVar20,
                             uVar22);
      auVar19 = FUN_007e3d8c(param_1,0x83,param_2,uVar17,auVar19._8_8_,auVar20._0_8_,
                             auVar20._8_8_ & 0xffffffff,auVar20._8_8_,auVar19._0_8_,
                             auVar19._8_8_ & 0xffffffff,0);
      lVar13 = auVar19._0_8_;
      uVar18 = auVar19._8_8_ & 0xffffffff;
      cVar16 = (char)local_58;
    }
    else {
      cVar16 = (char)local_58;
    }
  }
LAB_007f4028:
  lVar4 = lStack_50;
  cVar5 = *(char *)(*(long *)(lVar13 + 0x28) + uVar18 * 0x10);
  local_40[0] = cVar5;
  local_40._8_8_ = *(long *)(*(long *)(lVar13 + 0x28) + uVar18 * 0x10 + 8);
  if (cVar16 == cVar5) {
    if ((cVar16 != '\0') || (lStack_50 == local_40._8_8_)) {
      return lVar13;
    }
LAB_007f4054:
    cVar6 = FUN_00b44b00(local_40);
  }
  else {
    if (cVar5 == '\0') goto LAB_007f4054;
    cVar6 = (byte)(cVar5 - 0xeU) < 0x4c || (byte)(cVar5 - 2U) < 6;
  }
  auVar2._8_8_ = local_40._8_8_;
  auVar2._0_8_ = local_40._0_8_;
  if (cVar6 == '\0') {
LAB_007f4128:
    local_40 = auVar2;
    if (cVar5 == '\0') goto LAB_007f412c;
    iVar11 = FUN_005c814c(local_40);
  }
  else {
    if (cVar16 == '\0') {
      cVar6 = FUN_00b44abc(&local_58);
    }
    else {
      cVar6 = (byte)(cVar16 + 0xa6U) < 0x1d || (byte)(cVar16 - 8U) < 6;
    }
    auVar2._8_8_ = local_40._8_8_;
    auVar2._0_8_ = local_40._0_8_;
    if (cVar6 == '\0') goto LAB_007f4128;
    local_30 = local_40._0_8_;
    local_28 = local_40._8_8_;
    if (cVar16 != cVar5) {
      if (cVar16 == '\0') {
LAB_007f40a4:
        uVar8 = FUN_00b44b5c(&local_58);
      }
      else {
        uVar8 = FUN_005c814c(&local_58);
      }
      if (cVar5 == '\0') {
        uVar9 = FUN_00b44b5c();
      }
      else {
        uVar9 = FUN_005c814c(&local_30);
      }
      auVar2._8_8_ = local_40._8_8_;
      auVar2._0_8_ = local_40._0_8_;
      if (uVar8 < uVar9) {
        uVar17 = *(undefined8 *)(param_1 + 0x30);
        if (cVar16 == '\0') {
          uVar10 = FUN_00b44b5c();
        }
        else {
          uVar10 = FUN_005c814c(&local_58);
        }
        uVar15 = uVar15 & 0xffffffff00000000 | uVar18;
        local_40 = FUN_007f2b6c(uVar17,uVar10);
        auVar19 = FUN_007df47c(param_1,0x9f,param_2,local_40._0_8_,local_40._8_8_,lVar13,uVar15,0);
        lVar13 = auVar19._0_8_;
        uVar18 = auVar19._8_8_ & 0xffffffff;
        cVar16 = (char)local_58;
        cVar5 = local_40[0];
        auVar2 = local_40;
      }
      goto LAB_007f4128;
    }
    auVar2 = local_40;
    if (cVar16 != '\0') goto LAB_007f4128;
    if (lVar4 != local_40._8_8_) goto LAB_007f40a4;
LAB_007f412c:
    cVar5 = '\0';
    iVar11 = FUN_00b44b5c(local_40);
  }
  if (cVar16 == '\0') {
    iVar12 = FUN_00b44b5c();
  }
  else {
    iVar12 = FUN_005c814c(&local_58);
  }
  if (iVar11 == iVar12) {
    lVar13 = FUN_007df47c(param_1,0xac,param_2,local_58,lStack_50,lVar13,
                          uVar15 & 0xffffffff00000000 | uVar18,0);
    return lVar13;
  }
  if (cVar5 == '\0') {
    cVar6 = FUN_00b44b00(local_40);
    if (cVar6 != '\0') goto LAB_007f4320;
  }
  else if (((byte)(cVar5 - 0xeU) < 0x4c) || ((byte)(cVar5 - 2U) < 6)) {
LAB_007f4320:
    if (cVar16 == '\0') {
      cVar6 = FUN_00b44b00(&local_58);
    }
    else {
      cVar6 = (byte)(cVar16 - 0xeU) < 0x4c || (byte)(cVar16 - 2U) < 6;
    }
    if (cVar6 != '\0') {
      local_20 = local_40;
      if (cVar16 == cVar5) {
        if ((cVar5 != '\0') || (local_40._8_8_ == lStack_50)) goto LAB_007f4818;
LAB_007f4354:
        uVar8 = FUN_00b44b5c(&local_58);
      }
      else {
        if (cVar16 == '\0') goto LAB_007f4354;
        uVar8 = FUN_005c814c(&local_58);
      }
      if (cVar5 == '\0') {
        uVar9 = FUN_00b44b5c();
      }
      else {
        uVar9 = FUN_005c814c(local_20);
      }
      if (uVar8 < uVar9) {
        if (*(char *)(param_10 + 1) != '\0') {
          uVar15 = uVar15 & 0xffffffff00000000 | uVar18;
          uVar10 = *param_10;
          FUN_007dcf54(param_1,local_58,lStack_50);
          auVar19 = FUN_007e3d8c(param_1,uVar10,param_2,local_40._0_8_,local_40._8_8_,lVar13,uVar15)
          ;
          lVar13 = auVar19._0_8_;
          uVar18 = auVar19._8_8_ & 0xffffffff;
        }
        lVar13 = FUN_007df47c(param_1,0x9f,param_2,local_58,lStack_50,lVar13,
                              uVar15 & 0xffffffff00000000 | uVar18,0);
        return lVar13;
      }
LAB_007f4818:
      lVar13 = FUN_007df47c(param_1,0x9e,param_2,local_58,lStack_50,lVar13,
                            uVar15 & 0xffffffff00000000 | uVar18,0);
      return lVar13;
    }
  }
  cVar5 = *(char *)(*(long *)(lVar13 + 0x28) + uVar18 * 0x10);
  local_8 = *(long *)(*(long *)(lVar13 + 0x28) + uVar18 * 0x10 + 8);
  local_10 = CONCAT31(local_10._1_3_,cVar5);
  if (cVar16 == cVar5) {
    if ((cVar5 != '\0') || (local_8 == lStack_50)) goto LAB_007f4540;
LAB_007f418c:
    uVar8 = FUN_00b44b5c(&local_58);
  }
  else {
    if (cVar16 == '\0') goto LAB_007f418c;
    uVar8 = FUN_005c814c(&local_58);
  }
  if (cVar5 == '\0') {
    uVar9 = FUN_00b44b5c();
  }
  else {
    uVar9 = FUN_005c814c(&local_10);
  }
  if (uVar8 < uVar9) {
    FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
    uVar7 = FUN_007effb4();
    FUN_007e2ee4(param_1,1,param_2,uVar7,0,1,0);
    lVar13 = FUN_007e3d8c(param_1,0xa8,param_2,local_58,lStack_50,lVar13,
                          uVar15 & 0xffffffff00000000 | uVar18);
    return lVar13;
  }
LAB_007f4540:
  lVar13 = FUN_007df47c(param_1,0xab,param_2,local_58,lStack_50,lVar13,
                        uVar15 & 0xffffffff00000000 | uVar18,0);
  return lVar13;
}


// 功能：功能未能确认；根据 sVar3 分派处理分支。
// rea decompile_all
// name: FUN_008df6d8
// address: 0x8df6d8
// body: available
// range: 0x8df6d8-0x8e13d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008df6d8(long *param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 *puVar8;
  bool bVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  ulong uVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined4 uVar13;
  void *pvVar17;
  long *plVar18;
  undefined8 *puVar19;
  char *pcVar20;
  ulong *puVar21;
  undefined8 uVar22;
  uint uVar23;
  uint *puVar24;
  code *pcVar25;
  ulong uVar26;
  ulong *puVar27;
  uint *puVar28;
  long *plVar29;
  long lVar30;
  long lVar31;
  uint uVar32;
  long lVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [12];
  undefined4 local_1098;
  undefined8 local_1090;
  undefined8 uStack_1088;
  ulong local_1080;
  undefined1 local_1070 [16];
  undefined1 local_1060 [16];
  ulong local_1050;
  undefined4 local_1048;
  byte local_1040;
  undefined7 uStack_103f;
  undefined8 local_1038;
  ulong local_1030;
  undefined4 local_1028;
  undefined1 local_1020 [16];
  void *local_1010;
  ulong *local_1008;
  ulong *local_1000;
  undefined8 local_ff8;
  undefined8 local_ff0;
  uint local_fe8;
  undefined4 uStack_fe4;
  void *local_fe0;
  ulong *local_fd8;
  ulong *local_fd0;
  ulong local_fc8;
  undefined4 local_fc0;
  undefined8 local_fb8;
  undefined8 uStack_fb0;
  ulong local_fa8;
  ulong local_fa0;
  undefined4 local_f98;
  undefined4 uStack_f94;
  ulong local_f90;
  byte local_f88;
  byte bStack_f87;
  undefined2 uStack_f86;
  undefined4 uStack_f84;
  undefined1 *local_f80;
  int local_f78;
  undefined4 local_f74;
  undefined1 local_f70 [128];
  undefined1 local_ef0 [16];
  undefined8 local_ee0;
  byte local_ed8;
  undefined1 local_ed7;
  undefined1 local_ed6;
  int local_ed4;
  undefined4 local_ed0;
  undefined1 local_ec8 [12];
  void *local_eb8;
  ulong *local_eb0;
  ulong *local_ea8;
  long local_ea0;
  ulong local_e98;
  undefined4 local_e90;
  undefined8 local_e88;
  undefined1 *local_e80;
  undefined4 local_e78;
  undefined4 local_e74;
  undefined1 auStack_e70 [1536];
  undefined1 *local_870;
  undefined4 local_868;
  undefined4 local_864;
  undefined1 auStack_860 [512];
  undefined1 *local_660;
  undefined4 local_658;
  undefined4 local_654;
  undefined1 auStack_650 [1536];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_f80 = local_f70;
  local_1050 = *(ulong *)(param_2 + 0x40);
  local_f78 = 0;
  local_f74 = 8;
  if (local_1050 != 0) {
    FUN_00ef4498(&local_1050,local_1050,2);
  }
  auVar7._8_8_ = local_1060._8_8_;
  auVar7._0_8_ = local_1060._0_8_;
  auVar6._8_8_ = local_1070._8_8_;
  auVar6._0_8_ = local_1070._0_8_;
  auVar5._8_8_ = local_ef0._8_8_;
  auVar5._0_8_ = local_ef0._0_8_;
  auVar4._8_8_ = local_ef0._8_8_;
  auVar4._0_8_ = local_ef0._0_8_;
  auVar37._8_4_ = local_ec8._8_4_;
  auVar37._0_8_ = local_ec8._0_8_;
  auVar36._8_8_ = local_1020._8_8_;
  auVar36._0_8_ = local_1020._0_8_;
  sVar3 = *(short *)(param_2 + 0x18);
  local_1048 = *(undefined4 *)(param_2 + 0x3c);
  bVar9 = (*(byte *)(*param_1 + 0x298) & 0xc) != 0xc;
  switch(sVar3) {
  case 0x37:
    local_ef0 = FUN_008da770(param_1,param_2,0,0xc,0xd,0xe,0xf,0x10);
    break;
  case 0x38:
    local_ef0 = FUN_008da770(param_1,param_2,1,0x14,0x15,0x16,0x17,0x18);
    break;
  case 0x39:
    local_ef0 = FUN_008da770(param_1,param_2,0,0x19,0x1a,0x1b,0x1c,0x1d);
    break;
  case 0x3a:
    local_ef0 = FUN_008da770(param_1,param_2,1,0x1e,0x1f,0x20,0x21,0x22);
    break;
  case 0x3b:
    goto switchD_008df778_caseD_3b;
  default:
    goto switchD_008df778_caseD_3c;
  case 0x3e:
  case 0x3f:
    bVar9 = sVar3 == 0x3e;
    bVar1 = **(byte **)(param_2 + 0x28);
    if (bVar1 - 3 < 5) {
      uVar32 = (uint)bVar9;
      switch((uint)bVar1) {
      case 3:
        iVar11 = 0x28;
        if (uVar32 == 0) {
          iVar11 = 0x2d;
        }
        break;
      case 4:
        iVar11 = 0x29;
        if (uVar32 == 0) {
          iVar11 = 0x2e;
        }
        break;
      case 5:
        iVar11 = 0x2a;
        if (uVar32 == 0) {
          iVar11 = 0x2f;
        }
        break;
      case 6:
        iVar11 = 0x2b;
        if (uVar32 == 0) {
          iVar11 = 0x30;
        }
        break;
      case 7:
        iVar11 = 0x2c;
        if (uVar32 == 0) {
          iVar11 = 0x31;
        }
      }
      local_1038 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      uVar32 = uVar32 ^ 1;
      lVar31 = param_1[2] + 0x58;
      local_1040 = bVar1;
      uVar22 = FUN_00b44b98(&local_1040,*(undefined8 *)(param_1[2] + 0x30));
      puVar21 = *(ulong **)(param_2 + 0x20);
      bStack_f87 = bStack_f87 & 0xfc;
      local_1010 = (void *)0x0;
      puVar27 = puVar21 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
      local_1008 = (ulong *)0x0;
      local_1000 = (ulong *)0x0;
      local_fa8 = 0;
      local_fa0 = 0;
      local_f98 = 0;
      local_f90 = 0;
      local_f88 = 0;
      uStack_f86 = 0;
      if (puVar21 != puVar27) {
        do {
          lVar33 = (ulong)(uint)puVar21[1] * 0x10;
          local_ef0._8_8_ = *(ulong *)(*(long *)(*puVar21 + 0x28) + lVar33 + 8);
          local_ef0[0] = *(undefined1 *)(*(long *)(*puVar21 + 0x28) + lVar33);
          local_f90 = FUN_00b44b98(local_ef0,*(undefined8 *)(param_1[2] + 0x30));
          local_fa0 = *puVar21;
          local_f98 = (undefined4)puVar21[1];
          local_f88 = local_f88 & 0xfc | bVar9 | (byte)(uVar32 << 1);
          if (local_1008 == local_1000) {
            FUN_0065de10(&local_1010,&local_fa8);
          }
          else {
            if (local_1008 != (ulong *)0x0) {
              *local_1008 = local_fa8;
              local_1008[1] = local_fa0;
              local_1008[2] = CONCAT44(uStack_f94,local_f98);
              local_1008[3] = local_f90;
              local_1008[4] =
                   CONCAT44(uStack_f84,CONCAT22(uStack_f86,CONCAT11(bStack_f87,local_f88)));
            }
            local_1008 = local_1008 + 5;
          }
          puVar21 = puVar21 + 5;
        } while (puVar27 != puVar21);
      }
      auVar36 = FUN_007d91b0(param_1[2],CONCAT71(uStack_103f,local_1040),local_1038,1);
      local_1098 = auVar36._8_4_;
      local_f98 = local_1098;
      local_fa0 = auVar36._0_8_;
      local_f90 = thunk_FUN_00f09308(uVar22,0);
      local_f88 = local_f88 & 0xfc | bVar9 | (byte)(uVar32 << 1);
      if (local_1008 == local_1000) {
        FUN_0065de10(&local_1010,&local_fa8);
      }
      else {
        if (local_1008 != (ulong *)0x0) {
          *local_1008 = local_fa8;
          local_1008[1] = local_fa0;
          local_1008[2] = CONCAT44(uStack_f94,local_f98);
          local_1008[3] = local_f90;
          local_1008[4] = CONCAT44(uStack_f84,CONCAT22(uStack_f86,CONCAT11(bStack_f87,local_f88)));
        }
        local_1008 = local_1008 + 5;
      }
      lVar33 = param_1[2];
      uVar16 = *(undefined8 *)(param_1[1] + ((long)iVar11 + 0x2998) * 8);
      FUN_00a4f330(*(undefined8 *)(lVar33 + 0x20));
      uVar10 = FUN_008d60c0();
      auVar37 = FUN_007d9a0c(lVar33,uVar16,uVar10,0);
      local_1030 = *(ulong *)(param_2 + 0x40);
      if (local_1030 == 0) {
        local_e98 = 0;
      }
      else {
        FUN_00ef4498(&local_1030,local_1030,2);
        local_e98 = local_1030;
      }
      local_1028 = *(undefined4 *)(param_2 + 0x3c);
      local_ea0 = param_1[2];
      local_e80 = auStack_e70;
      local_870 = auStack_860;
      local_660 = auStack_650;
      local_50 = auStack_40;
      local_ef0._0_8_ = 0;
      local_ef0._8_8_ = local_ef0._8_8_ & 0xffffffff00000000;
      local_ee0 = 0;
      local_ed8 = 0x20;
      local_ed7 = 0;
      local_ed6 = 0;
      local_ed4 = 0xffffffff;
      local_ed0 = 0;
      local_ec8._0_8_ = 0;
      local_ec8._8_4_ = 0;
      local_eb8 = (void *)0x0;
      local_eb0 = (ulong *)0x0;
      local_ea8 = (ulong *)0x0;
      local_e90 = 0;
      local_e88 = 0;
      local_e78 = 0;
      local_e74 = 0x20;
      local_868 = 0;
      local_864 = 0x20;
      local_658 = 0;
      local_654 = 0x20;
      local_48 = 0;
      local_44 = 4;
      if (local_e98 == 0) {
        pvVar17 = (void *)0x0;
      }
      else {
        FUN_00ef4498(&local_e98,local_e98,2);
        pvVar17 = local_eb8;
      }
      local_ef0._8_8_ = local_ef0._8_8_ & 0xffffffff00000000;
      uVar13 = *(undefined4 *)(param_1[1] + ((long)iVar11 + 0x58b4) * 4);
      local_ed4 = (int)((long)local_1008 - (long)local_1010 >> 3) * -0x33333333;
      local_eb8 = local_1010;
      local_1010 = (void *)0x0;
      local_eb0 = local_1008;
      local_1008 = (ulong *)0x0;
      local_ea8 = local_1000;
      local_1000 = (ulong *)0x0;
      local_ef0._0_8_ = lVar31;
      local_ee0 = uVar22;
      local_ed0 = uVar13;
      local_e90 = local_1028;
      local_ec8 = auVar37;
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      pcVar25 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
      if (pcVar25 != (code *)&LAB_0062af2c) {
        (*pcVar25)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),uVar13,
                   &local_eb8);
      }
      local_ed8 = local_ed8 & 0xfc | bVar9 | (byte)(uVar32 << 1);
      FUN_00800000(&local_fc8,param_1[1],local_ef0);
      local_ff8 = 0;
      local_ff0 = 0;
      local_fe8 = local_fe8 & 0xffffff00;
      uStack_fe4 = 0;
      local_fe0 = (void *)0x0;
      local_fd8 = (ulong *)0x0;
      local_fd0 = (ulong *)0x0;
      local_1090 = 0;
      uStack_1088 = 0;
      local_1080 = (ulong)local_fe8;
      local_1020 = FUN_007d7e08(param_1[2],CONCAT71(uStack_103f,local_1040),local_1038,&local_1030,
                                local_fb8,uStack_fb0,auVar36._0_8_,auVar36._8_8_,&local_1090,0,0,
                                &local_fe0,0);
      FUN_00623230(&local_f80,&local_fc8);
      FUN_00623230(&local_f80,local_1020);
      FUN_007c8644(local_ef0);
      if (local_1030 != 0) {
        FUN_00ef1b74(&local_1030);
      }
      goto LAB_008dfbe0;
    }
    goto switchD_008df778_caseD_3b;
  case 0x52:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x37,0x38,0x39,0x3a,0x3b);
    break;
  case 0x53:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x3c,0x3d,0x3e,0x3f,0x40);
    break;
  case 0x54:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x41,0x42,0x43,0x44,0x45);
    break;
  case 0x55:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x46,0x47,0x48,0x49,0x4a);
    break;
  case 0x56:
  case 0x5b:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x4b,0x4c,0x4d,0x4e,0x4f);
    break;
  case 0x5c:
  case 0x6f:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x50,0x51,0x52,0x53,0x54);
    break;
  case 0x5d:
  case 0xb2:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x5a,0x5b,0x5c,0x5d,0x5e);
    break;
  case 0x5e:
  case 0xb7:
    if ((bVar9) || ((*(byte *)(**(long **)(param_1[2] + 0x18) + 0x18) >> 4 & 3) == 0)) {
      local_ef0 = FUN_008da6b4(param_1,param_2,0xa7,0xa8,0xa9,0xaa,0xab);
    }
    else {
      local_ef0 = FUN_008da6b4(param_1,param_2,0xac,0xad,0xae,0xaf,0xb0);
    }
    break;
  case 0x5f:
  case 0xb6:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x55,0x56,0x57,0x58,0x59);
    break;
  case 0x60:
  case 0xb4:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x96,0x97,0x98,0x99,0x9a);
    break;
  case 0x61:
  case 0xb5:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x9b,0x9c,0x9d,0x9e,0x9f);
    break;
  case 0x62:
  case 0xbb:
    if ((bVar9) || ((*(byte *)(**(long **)(param_1[2] + 0x18) + 0x14) & 3) == 0)) {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x82,0x83,0x84,0x85,0x86);
    }
    else {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x87,0x88,0x89,0x8a,0x8b);
    }
    break;
  case 99:
  case 0xbc:
    if ((bVar9) || ((*(byte *)(**(long **)(param_1[2] + 0x18) + 0x13) >> 2 & 3) == 0)) {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x8c,0x8d,0x8e,0x8f,0x90);
    }
    else {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x91,0x92,0x93,0x94,0x95);
    }
    break;
  case 100:
  case 0xb8:
    if ((bVar9) || ((int)(uint)*(byte *)(**(long **)(param_1[2] + 0x18) + 0x16) >> 6 == 0)) {
      local_ef0 = FUN_008da6b4(param_1,param_2,100,0x65,0x66,0x67,0x68);
    }
    else {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x69,0x6a,0x6b,0x6c,0x6d);
    }
    break;
  case 0x65:
  case 0xba:
    if ((bVar9) || ((*(byte *)(**(long **)(param_1[2] + 0x18) + 0x15) >> 2 & 3) == 0)) {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x78,0x79,0x7a,0x7b,0x7c);
    }
    else {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x7d,0x7e,0x7f,0x80,0x81);
    }
    break;
  case 0x66:
  case 0xb9:
    if ((bVar9) || ((*(byte *)(**(long **)(param_1[2] + 0x18) + 0x16) & 3) == 0)) {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x6e,0x6f,0x70,0x71,0x72);
    }
    else {
      local_ef0 = FUN_008da6b4(param_1,param_2,0x73,0x74,0x75,0x76,0x77);
    }
    break;
  case 0x67:
  case 0xbf:
    local_ef0 = FUN_008da6b4(param_1,param_2,0xbb,0xbc,0xbd,0xbe,0xbf);
    break;
  case 0x68:
  case 0xc0:
    local_ef0 = FUN_008da6b4(param_1,param_2,0xc0,0xc1,0xc2,0xc3,0xc4);
    break;
  case 0x69:
  case 0xc4:
    local_ef0 = FUN_008da6b4(param_1,param_2,0xd9,0xda,0xdb,0xdc,0xdd);
    break;
  case 0x6a:
  case 0xc3:
    local_ef0 = FUN_008da6b4(param_1,param_2,0xd4,0xd5,0xd6,0xd7,0xd8);
    break;
  case 0x6b:
  case 0xbd:
    local_ef0 = FUN_008da6b4(param_1,param_2,0xb1,0xb2,0xb3,0xb4,0xb5);
    break;
  case 0x6c:
  case 0xc2:
    local_ef0 = FUN_008da6b4(param_1,param_2,0xca,0xcb,0xcc,0xcd,0xce);
    break;
  case 0x6d:
  case 0xc1:
    local_ef0 = FUN_008da6b4(param_1,param_2,0xc5,0xc6,199,200,0xc9);
    break;
  case 0x6e:
  case 0xbe:
    local_ef0 = FUN_008da6b4(param_1,param_2,0xb6,0xb7,0xb8,0xb9,0xba);
    break;
  case 0x93:
    if (**(char **)(param_2 + 0x28) == '\x06') {
      uVar13 = 0x35;
    }
    else if (**(char **)(param_2 + 0x28) == '\a') {
      uVar13 = 0x36;
    }
    else {
      uVar13 = 0x34;
    }
    goto LAB_008e061c;
  case 0xae:
    local_1020 = auVar36;
    local_ec8 = auVar37;
    auVar4 = auVar5;
    local_1070 = auVar6;
    local_1060 = auVar7;
    if (**(char **)(param_2 + 0x28) != '\t') goto switchD_008df778_caseD_3c;
    uVar13 = 0xe4;
    goto LAB_008e061c;
  case 0xaf:
    lVar31 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
    lVar33 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
    uVar13 = FUN_00b2a70c(*(undefined1 *)(lVar33 + lVar31),*(undefined8 *)(lVar33 + lVar31 + 8),8,0)
    ;
LAB_008e061c:
    local_ef0 = FUN_008da09c(param_1 + 1,param_1 + 2,uVar13,param_2,0);
    break;
  case 0xb3:
    local_ef0 = FUN_008da6b4(param_1,param_2,0x5f,0x60,0x61,0x62,99);
    break;
  case 0xc9:
    bVar1 = **(byte **)(param_2 + 0x28);
    switch(bVar1) {
    case 9:
      lVar31 = 0xa0;
      break;
    case 10:
      lVar31 = 0xa1;
      break;
    case 0xb:
      lVar31 = 0xa2;
      break;
    case 0xc:
      lVar31 = 0xa3;
      break;
    case 0xd:
      lVar31 = 0xa4;
      break;
    default:
      goto switchD_008df778_caseD_e7;
    }
    lVar33 = param_1[2];
    local_1038 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
    local_1040 = bVar1;
    uVar22 = FUN_00b44b98(&local_1040,*(undefined8 *)(lVar33 + 0x30));
    bStack_f87 = bStack_f87 & 0xfc;
    local_1010 = (void *)0x0;
    local_1008 = (ulong *)0x0;
    local_1000 = (ulong *)0x0;
    local_fa8 = 0;
    local_f88 = 0;
    uStack_f86 = 0;
    local_fa0 = **(undefined8 **)(param_2 + 0x20);
    local_f98 = *(undefined4 *)(*(undefined8 **)(param_2 + 0x20) + 1);
    local_f90 = uVar22;
    FUN_0065de10(&local_1010,&local_fa8);
    local_1060 = FUN_007d91b0(param_1[2],CONCAT71(uStack_103f,local_1040),local_1038,1);
    uVar16 = local_1060._8_8_;
    uVar14 = local_1060._0_8_;
    local_f98 = local_1060._8_4_;
    local_fa0 = uVar14;
    local_f90 = thunk_FUN_00f09308(uVar22,0);
    if (local_1008 == local_1000) {
      local_f88 = local_f88 & 0xfc;
      FUN_0065de10(&local_1010,&local_fa8);
    }
    else {
      if (local_1008 != (ulong *)0x0) {
        *local_1008 = local_fa8;
        local_1008[1] = local_fa0;
        local_1008[2] = CONCAT44(uStack_f94,local_f98);
        local_1008[3] = local_f90;
        local_1008[4] =
             CONCAT44(uStack_f84,CONCAT22(uStack_f86,CONCAT11(bStack_f87,local_f88))) &
             0xfffffffffffffffc;
      }
      local_1008 = local_1008 + 5;
      local_f88 = local_f88 & 0xfc;
    }
    local_1070 = FUN_007d91b0(param_1[2],CONCAT71(uStack_103f,local_1040),local_1038,1);
    uVar34 = local_1070._8_8_;
    uVar26 = local_1070._0_8_;
    local_f98 = local_1070._8_4_;
    local_fa0 = uVar26;
    local_f90 = thunk_FUN_00f09308(uVar22,0);
    if (local_1008 == local_1000) {
      local_f88 = local_f88 & 0xfc;
      FUN_0065de10(&local_1010,&local_fa8);
    }
    else {
      if (local_1008 != (ulong *)0x0) {
        *local_1008 = local_fa8;
        local_1008[1] = local_fa0;
        local_1008[2] = CONCAT44(uStack_f94,local_f98);
        local_1008[3] = local_f90;
        local_1008[4] =
             CONCAT44(uStack_f84,CONCAT22(uStack_f86,CONCAT11(bStack_f87,local_f88))) &
             0xfffffffffffffffc;
      }
      local_1008 = local_1008 + 5;
      local_f88 = local_f88 & 0xfc;
    }
    lVar30 = param_1[2];
    uVar35 = *(undefined8 *)(param_1[1] + (lVar31 + 0x2998) * 8);
    uVar22 = FUN_00a4f330(*(undefined8 *)(lVar30 + 0x20));
    iVar11 = FUN_00e9f3a8(uVar22,0);
    uVar32 = iVar11 * 8;
    if (uVar32 == 0x10) {
      uVar22 = 4;
    }
    else if (uVar32 < 0x11) {
      uVar22 = 2;
      if ((uVar32 != 1) && (uVar22 = 3, uVar32 != 8)) {
LAB_008e0ecc:
        uVar22 = 0;
      }
    }
    else if (uVar32 == 0x40) {
      uVar22 = 6;
    }
    else {
      uVar22 = 7;
      if ((uVar32 != 0x80) && (uVar22 = 5, uVar32 != 0x20)) goto LAB_008e0ecc;
    }
    auVar37 = FUN_007d9a0c(lVar30,uVar35,uVar22,0);
    local_1030 = *(ulong *)(param_2 + 0x40);
    if (local_1030 == 0) {
      local_e98 = 0;
    }
    else {
      FUN_00ef4498(&local_1030,local_1030,2);
      local_e98 = local_1030;
    }
    local_1028 = *(undefined4 *)(param_2 + 0x3c);
    lVar30 = param_1[2];
    local_e80 = auStack_e70;
    local_870 = auStack_860;
    local_660 = auStack_650;
    local_50 = auStack_40;
    local_ef0._0_8_ = 0;
    local_ef0._8_8_ = (ulong)(uint)local_ef0._12_4_ << 0x20;
    local_ee0 = 0;
    local_ed8 = 0x20;
    local_ed7 = 0;
    local_ed6 = 0;
    local_ed4 = 0xffffffff;
    local_ed0 = 0;
    local_ec8._0_8_ = 0;
    local_ec8._8_4_ = 0;
    local_eb8 = (void *)0x0;
    local_eb0 = (ulong *)0x0;
    local_ea8 = (ulong *)0x0;
    local_e90 = 0;
    local_e88 = 0;
    local_e78 = 0;
    local_e74 = 0x20;
    local_868 = 0;
    local_864 = 0x20;
    local_658 = 0;
    local_654 = 0x20;
    local_48 = 0;
    local_44 = 4;
    local_ea0 = lVar30;
    if (local_e98 != 0) {
      FUN_00ef4498(&local_e98,local_e98,2);
      lVar30 = param_1[2];
    }
    local_ef0._8_8_ = local_ef0._8_8_ & 0xffffffff00000000;
    uVar13 = *(undefined4 *)(param_1[1] + (lVar31 + 0x58b4) * 4);
    local_ef0._0_8_ = lVar33 + 0x58;
    local_e90 = local_1028;
    local_ee0 = FUN_00f04e94(*(undefined8 *)(lVar30 + 0x30));
    pvVar17 = local_eb8;
    local_ed4 = (int)((long)local_1008 - (long)local_1010 >> 3) * -0x33333333;
    local_eb8 = local_1010;
    local_1010 = (void *)0x0;
    local_eb0 = local_1008;
    local_1008 = (ulong *)0x0;
    local_ea8 = local_1000;
    local_1000 = (ulong *)0x0;
    local_ed0 = uVar13;
    local_ec8 = auVar37;
    if (pvVar17 != (void *)0x0) {
      operator_delete(pvVar17);
    }
    pcVar25 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
    if (pcVar25 != (code *)&LAB_0062af2c) {
      (*pcVar25)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),uVar13,
                 &local_eb8);
    }
    FUN_00800000(&local_fc8,param_1[1],local_ef0);
    local_ff8 = 0;
    local_ff0 = 0;
    local_fe8 = local_fe8 & 0xffffff00;
    uStack_fe4 = 0;
    local_fe0 = (void *)0x0;
    local_fd8 = (ulong *)0x0;
    local_fd0 = (ulong *)0x0;
    local_1090 = 0;
    uStack_1088 = 0;
    local_1080 = (ulong)local_fe8;
    local_1020 = FUN_007d7e08(param_1[2],CONCAT71(uStack_103f,local_1040),local_1038,&local_1030,
                              local_fb8,uStack_fb0,uVar14,uVar16,&local_1090,0,0,&local_fe0,0);
    FUN_00623230(&local_f80,local_1020);
    local_ff8 = 0;
    local_ff0 = 0;
    local_fe8 = local_fe8 & 0xffffff00;
    uStack_fe4 = 0;
    local_fe0 = (void *)0x0;
    local_fd8 = (ulong *)0x0;
    local_fd0 = (ulong *)0x0;
    local_1090 = 0;
    uStack_1088 = 0;
    local_1080 = (ulong)local_fe8;
    auVar36 = FUN_007d7e08(param_1[2],CONCAT71(uStack_103f,local_1040),local_1038,&local_1030,
                           local_fb8,uStack_fb0,uVar26,uVar34,&local_1090,0,0,&local_fe0,0);
    local_1020 = auVar36;
    FUN_00623230(&local_f80,local_1020);
    if (local_50 != auStack_40) {
      free(local_50);
    }
    if (local_660 != auStack_650) {
      free(local_660);
    }
    if (local_870 != auStack_860) {
      free(local_870);
    }
    if (local_e80 != auStack_e70) {
      free(local_e80);
    }
    if (local_e98 != 0) {
      FUN_00ef1b74(&local_e98);
    }
    if (local_eb8 != (void *)0x0) {
      operator_delete(local_eb8);
    }
    if (local_1030 != 0) {
      FUN_00ef1b74(&local_1030);
    }
LAB_008dfbe0:
    auVar4._8_8_ = local_ef0._8_8_;
    auVar4._0_8_ = local_ef0._0_8_;
    if (local_1010 != (void *)0x0) {
      operator_delete(local_1010);
      auVar4._8_8_ = local_ef0._8_8_;
      auVar4._0_8_ = local_ef0._0_8_;
    }
    goto switchD_008df778_caseD_3c;
  case 0xe7:
switchD_008df778_caseD_e7:
    lVar31 = param_1[2];
    local_e80 = auStack_e70;
    local_870 = auStack_860;
    local_660 = auStack_650;
    local_50 = auStack_40;
    local_ef0._0_8_ = 0;
    local_ef0._8_8_ = (ulong)(uint)local_ef0._12_4_ << 0x20;
    local_ee0 = 0;
    local_ed8 = 0x20;
    local_ed7 = 0;
    local_ed6 = 0;
    local_ed4 = 0xffffffff;
    local_ed0 = 0;
    local_ec8._0_8_ = 0;
    local_ec8._8_4_ = 0;
    local_eb8 = (void *)0x0;
    local_eb0 = (ulong *)0x0;
    local_ea8 = (ulong *)0x0;
    local_e90 = 0;
    local_e88 = 0;
    local_e78 = 0;
    local_e74 = 0x20;
    local_868 = 0;
    local_864 = 0x20;
    local_658 = 0;
    local_654 = 0x20;
    local_48 = 0;
    local_44 = 4;
    local_e98 = local_1050;
    local_ea0 = lVar31;
    if (local_1050 != 0) {
      FUN_00ef4498(&local_e98,local_1050,2);
      lVar31 = param_1[2];
    }
    local_ef0._0_8_ = **(undefined8 **)(param_2 + 0x20);
    local_ef0._8_4_ = *(undefined4 *)(*(undefined8 **)(param_2 + 0x20) + 1);
    local_e90 = local_1048;
    uVar22 = FUN_00f04e94(*(undefined8 *)(lVar31 + 0x30));
    lVar31 = param_1[2];
    uVar16 = FUN_00a4f330(*(undefined8 *)(lVar31 + 0x20));
    iVar11 = FUN_00e9f3a8(uVar16,0);
    uVar32 = iVar11 * 8;
    if (uVar32 == 0x10) {
      uVar16 = 4;
    }
    else if (uVar32 < 0x11) {
      uVar16 = 2;
      if ((uVar32 != 1) && (uVar16 = 3, uVar32 != 8)) {
LAB_008e05a8:
        uVar16 = 0;
      }
    }
    else if (uVar32 == 0x40) {
      uVar16 = 6;
    }
    else {
      uVar16 = 7;
      if ((uVar32 != 0x80) && (uVar16 = 5, uVar32 != 0x20)) goto LAB_008e05a8;
    }
    pcVar20 = "abort";
    goto LAB_008e03f0;
  case 0xea:
    lVar31 = param_1[2];
    local_e80 = auStack_e70;
    local_870 = auStack_860;
    local_660 = auStack_650;
    local_50 = auStack_40;
    local_ef0._0_8_ = 0;
    local_ef0._8_8_ = (ulong)(uint)local_ef0._12_4_ << 0x20;
    local_ee0 = 0;
    local_ed8 = 0x20;
    local_ed7 = 0;
    local_ed6 = 0;
    local_ed4 = 0xffffffff;
    local_ed0 = 0;
    local_ec8._0_8_ = 0;
    local_ec8._8_4_ = 0;
    local_eb8 = (void *)0x0;
    local_eb0 = (ulong *)0x0;
    local_ea8 = (ulong *)0x0;
    local_e90 = 0;
    local_e88 = 0;
    local_e78 = 0;
    local_e74 = 0x20;
    local_868 = 0;
    local_864 = 0x20;
    local_658 = 0;
    local_654 = 0x20;
    local_48 = 0;
    local_44 = 4;
    local_e98 = local_1050;
    local_ea0 = lVar31;
    if (local_1050 != 0) {
      FUN_00ef4498(&local_e98,local_1050,2);
      lVar31 = param_1[2];
    }
    local_ef0._0_8_ = **(undefined8 **)(param_2 + 0x20);
    local_ef0._8_4_ = *(undefined4 *)(*(undefined8 **)(param_2 + 0x20) + 1);
    local_e90 = local_1048;
    uVar22 = FUN_00f04e94(*(undefined8 *)(lVar31 + 0x30));
    lVar31 = param_1[2];
    uVar16 = FUN_00a4f330(*(undefined8 *)(lVar31 + 0x20));
    iVar11 = FUN_00e9f3a8(uVar16,0);
    uVar32 = iVar11 * 8;
    if (uVar32 == 0x10) {
      uVar16 = 4;
    }
    else if (uVar32 < 0x11) {
      uVar16 = 2;
      if ((uVar32 != 1) && (uVar16 = 3, uVar32 != 8)) {
LAB_008e03dc:
        uVar16 = 0;
      }
    }
    else if (uVar32 == 0x40) {
      uVar16 = 6;
    }
    else {
      uVar16 = 7;
      if ((uVar32 != 0x80) && (uVar16 = 5, uVar32 != 0x20)) goto LAB_008e03dc;
    }
    pcVar20 = "__sync_synchronize";
LAB_008e03f0:
    local_ec8 = FUN_007d9a0c(lVar31,pcVar20,uVar16,0);
    pvVar17 = local_eb8;
    local_ed0 = 0;
    local_ed4 = 0;
    local_eb8 = (void *)0x0;
    local_eb0 = (ulong *)0x0;
    local_ea8 = (ulong *)0x0;
    local_ee0 = uVar22;
    if (pvVar17 != (void *)0x0) {
      operator_delete(pvVar17);
    }
    pcVar25 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
    if (pcVar25 != (code *)&LAB_0062af2c) {
      (*pcVar25)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),0,&local_eb8);
    }
    FUN_00800000(&local_fa8,param_1[1],local_ef0);
    FUN_00623230(&local_f80,&local_f98);
    FUN_007c8644(local_ef0);
    auVar4._8_8_ = local_ef0._8_8_;
    auVar4._0_8_ = local_ef0._0_8_;
    goto switchD_008df778_caseD_3c;
  case 0xed:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
    iVar11 = FUN_00b2acc0(sVar3,*(undefined1 *)(param_2 + 0x50));
    uVar2 = *(ushort *)(param_2 + 0x38);
    puVar19 = *(undefined8 **)(param_2 + 0x20);
    uVar22 = *puVar19;
    bStack_f87 = bStack_f87 & 0xfc;
    uVar13 = *(undefined4 *)(puVar19 + 1);
    local_fe0 = (void *)0x0;
    local_fd8 = (ulong *)0x0;
    local_fd0 = (ulong *)0x0;
    local_fa8 = 0;
    local_fa0 = 0;
    local_f98 = 0;
    local_f90 = 0;
    local_f88 = 0;
    uStack_f86 = 0;
    if (uVar2 != 1) {
      uVar14 = 1;
      while( true ) {
        local_ef0._8_8_ =
             *(ulong *)(*(long *)(puVar19[uVar14 * 5] + 0x28) +
                        (ulong)*(uint *)(puVar19 + uVar14 * 5 + 1) * 0x10 + 8);
        local_ef0[0] = *(undefined1 *)
                        (*(long *)(puVar19[uVar14 * 5] + 0x28) +
                        (ulong)*(uint *)(puVar19 + uVar14 * 5 + 1) * 0x10);
        local_f90 = FUN_00b44b98(local_ef0,*(undefined8 *)(param_1[2] + 0x30));
        local_fa0 = *(ulong *)(*(long *)(param_2 + 0x20) + uVar14 * 0x28);
        local_f98 = *(undefined4 *)(*(long *)(param_2 + 0x20) + uVar14 * 0x28 + 8);
        bVar1 = local_f88 & 0xfe | 2;
        if (local_fd8 == local_fd0) {
          local_f88 = bVar1;
          FUN_0065de10(&local_fe0,&local_fa8);
        }
        else {
          if (local_fd8 != (ulong *)0x0) {
            *local_fd8 = local_fa8;
            local_fd8[1] = local_fa0;
            local_fd8[2] = CONCAT44(uStack_f94,local_f98);
            local_fd8[3] = local_f90;
            local_fd8[4] = CONCAT44(uStack_f84,CONCAT22(uStack_f86,CONCAT11(bStack_f87,local_f88)))
                           & 0xfffffffffffffffe | 2;
          }
          local_fd8 = local_fd8 + 5;
          local_f88 = bVar1;
        }
        uVar32 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar32;
        if (uVar2 == uVar32) break;
        puVar19 = *(undefined8 **)(param_2 + 0x20);
      }
    }
    lVar31 = param_1[2];
    uVar34 = *(undefined8 *)(param_1[1] + ((long)iVar11 + 0x2998) * 8);
    uVar16 = FUN_00a4f330(*(undefined8 *)(lVar31 + 0x20));
    iVar12 = FUN_00e9f3a8(uVar16,0);
    uVar32 = iVar12 * 8;
    if (uVar32 == 0x10) {
      uVar16 = 4;
    }
    else if (uVar32 < 0x11) {
      uVar16 = 2;
      if ((uVar32 != 1) && (uVar16 = 3, uVar32 != 8)) {
LAB_008e009c:
        uVar16 = 0;
      }
    }
    else if (uVar32 == 0x40) {
      uVar16 = 6;
    }
    else {
      uVar16 = 7;
      if ((uVar32 != 0x80) && (uVar16 = 5, uVar32 != 0x20)) goto LAB_008e009c;
    }
    auVar37 = FUN_007d9a0c(lVar31,uVar34,uVar16,0);
    local_ef0._8_8_ = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    local_ef0[0] = **(undefined1 **)(param_2 + 0x28);
    uVar16 = FUN_00b44b98(local_ef0,*(undefined8 *)(param_1[2] + 0x30));
    local_ea0 = param_1[2];
    local_e80 = auStack_e70;
    local_fc8 = *(ulong *)(param_2 + 0x40);
    local_ed8 = 0x20;
    local_870 = auStack_860;
    local_e74 = 0x20;
    local_864 = 0x20;
    local_654 = 0x20;
    local_50 = auStack_40;
    local_660 = auStack_650;
    local_ef0._0_8_ = 0;
    local_44 = 4;
    local_ef0._8_8_ = local_ef0._8_8_ & 0xffffffff00000000;
    local_ee0 = 0;
    local_ed7 = 0;
    local_ed6 = 0;
    local_ed0 = 0;
    local_ed4 = 0xffffffff;
    local_ec8._0_8_ = 0;
    local_ec8._8_4_ = 0;
    local_eb8 = (void *)0x0;
    local_eb0 = (ulong *)0x0;
    local_ea8 = (ulong *)0x0;
    local_e98 = 0;
    local_e90 = 0;
    local_e88 = 0;
    local_e78 = 0;
    local_868 = 0;
    local_658 = 0;
    local_48 = 0;
    FUN_00620e6c(&local_fc8);
    local_fc0 = *(undefined4 *)(param_2 + 0x3c);
    if (local_e98 != 0) {
      FUN_00ef1b74(&local_e98);
    }
    local_e98 = local_fc8;
    if (local_fc8 != 0) {
      FUN_00ef4498(&local_e98,local_fc8,2);
    }
    pvVar17 = local_eb8;
    local_e90 = local_fc0;
    local_ef0._8_4_ = uVar13;
    local_ed4 = (int)((long)local_fd8 - (long)local_fe0 >> 3) * -0x33333333;
    uVar13 = *(undefined4 *)(param_1[1] + ((long)iVar11 + 0x58b4) * 4);
    local_eb8 = local_fe0;
    local_fe0 = (void *)0x0;
    local_eb0 = local_fd8;
    local_fd8 = (ulong *)0x0;
    local_ea8 = local_fd0;
    local_fd0 = (ulong *)0x0;
    local_ef0._0_8_ = uVar22;
    local_ee0 = uVar16;
    local_ed0 = uVar13;
    local_ec8 = auVar37;
    if (pvVar17 != (void *)0x0) {
      operator_delete(pvVar17);
    }
    pcVar25 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
    if (pcVar25 != (code *)&LAB_0062af2c) {
      (*pcVar25)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),uVar13,
                 &local_eb8);
    }
    local_ed8 = local_ed8 & 0xfe | 2;
    if (local_fc8 != 0) {
      FUN_00ef1b74(&local_fc8);
    }
    FUN_00800000(&local_fc8,param_1[1],local_ef0);
    FUN_007c8644(local_ef0);
    if (local_fe0 != (void *)0x0) {
      operator_delete(local_fe0);
    }
    FUN_00623230(&local_f80,&local_fc8);
    FUN_00623230(&local_f80,&local_fb8);
    auVar4._8_8_ = local_ef0._8_8_;
    auVar4._0_8_ = local_ef0._0_8_;
    goto switchD_008df778_caseD_3c;
  }
LAB_008dfefc:
  FUN_00623230(&local_f80,local_ef0);
  auVar4 = local_ef0;
switchD_008df778_caseD_3c:
  puVar8 = local_f80;
  if (local_f78 != 0) {
    local_ef0 = auVar4;
    FUN_007ed190(param_1[2],param_2,local_f80);
    if (*(ushort *)(param_2 + 0x3a) != 0) {
      lVar31 = 0;
      lVar33 = ((ulong)(*(ushort *)(param_2 + 0x3a) - 1) + 1) * 0x10;
      auVar36 = local_ef0;
      do {
        while( true ) {
          local_ef0._8_8_ = auVar36._8_8_;
          puVar28 = (uint *)param_1[4];
          if (puVar28 != (uint *)0x0) break;
LAB_008dfc9c:
          lVar31 = lVar31 + 0x10;
          if (lVar31 == lVar33) goto LAB_008dfd78;
        }
        local_fa8 = *(ulong *)(puVar8 + lVar31);
        puVar24 = puVar28 + 2;
        uVar32 = (uint)local_fa8;
        if ((*puVar28 & 1) == 0) {
          puVar24 = *(uint **)(puVar28 + 2);
          if (puVar28[4] != 0) {
            uVar23 = puVar28[4] - 1;
            uVar14 = (ulong)(uVar23 & (uVar32 >> 4 ^ uVar32 >> 9));
            local_ef0._0_8_ = puVar24 + uVar14 * 2;
            uVar26 = *(ulong *)(puVar24 + uVar14 * 2);
            goto joined_r0x008dfc98;
          }
          uVar14 = (ulong)*puVar28;
          uVar32 = 0;
          local_ef0._0_8_ = (ulong *)0x0;
          iVar11 = (*puVar28 >> 1) + 1;
LAB_008dfce8:
          uVar23 = uVar32 * 3;
        }
        else {
          uVar23 = 0xf;
          uVar14 = (ulong)(((uint)(local_fa8 >> 4) & 0xfffffff ^ uVar32 >> 9) & 0xf);
          local_ef0._0_8_ = puVar24 + uVar14 * 2;
          uVar26 = *(ulong *)(puVar24 + uVar14 * 2);
joined_r0x008dfc98:
          if (local_fa8 == uVar26) goto LAB_008dfc9c;
          if (uVar26 != 0xfffffffffffffff8) {
            iVar11 = 1;
            puVar27 = (ulong *)0x0;
            puVar21 = (ulong *)local_ef0._0_8_;
            do {
              if ((puVar27 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                puVar27 = puVar21;
              }
              uVar32 = (int)uVar14 + iVar11;
              iVar11 = iVar11 + 1;
              uVar14 = (ulong)(uVar32 & uVar23);
              puVar21 = (ulong *)(puVar24 + uVar14 * 2);
              uVar26 = *(ulong *)(puVar24 + uVar14 * 2);
              if (local_fa8 == uVar26) goto LAB_008dfc9c;
            } while (uVar26 != 0xfffffffffffffff8);
            local_ef0._0_8_ = puVar27;
            if (puVar27 == (ulong *)0x0) {
              local_ef0._0_8_ = puVar21;
            }
          }
          uVar14 = (ulong)*puVar28;
          iVar11 = (*puVar28 >> 1) + 1;
          if ((*puVar28 & 1) == 0) {
            uVar32 = puVar28[4];
            goto LAB_008dfce8;
          }
          uVar23 = 0x30;
          uVar32 = 0x10;
        }
        if ((uint)(iVar11 * 4) < uVar23) {
          if ((uVar32 - puVar28[1]) - iVar11 <= uVar32 >> 3) goto LAB_008dfe94;
        }
        else {
          uVar32 = uVar32 * 2;
LAB_008dfe94:
          local_ef0 = auVar36;
          FUN_008b2a38(puVar28,uVar32);
          FUN_0087abdc(puVar28,&local_fa8,local_ef0);
          uVar14 = (ulong)*puVar28;
          auVar36 = local_ef0;
        }
        *puVar28 = (uint)uVar14 & 1 | ((int)(uVar14 >> 1) + 1) * 2;
        if (*(ulong *)local_ef0._0_8_ != 0xfffffffffffffff8) {
          puVar28[1] = puVar28[1] - 1;
        }
        *(ulong *)local_ef0._0_8_ = local_fa8;
        uVar32 = puVar28[0x24];
        if (puVar28[0x25] <= uVar32) {
          local_ef0 = auVar36;
          FUN_00ffe354(puVar28 + 0x22,puVar28 + 0x26,0,8);
          uVar32 = puVar28[0x24];
          auVar36 = local_ef0;
        }
        local_ef0._8_8_ = auVar36._8_8_;
        lVar31 = lVar31 + 0x10;
        *(ulong *)(*(long *)(puVar28 + 0x22) + (ulong)uVar32 * 8) = local_fa8;
        puVar28[0x24] = puVar28[0x24] + 1;
      } while (lVar31 != lVar33);
    }
LAB_008dfd78:
    plVar29 = (long *)param_1[3];
    plVar15 = (long *)*plVar29;
    local_ef0._0_8_ = param_2;
    if (plVar15 == (long *)plVar29[1]) {
      plVar18 = plVar15 + *(uint *)((long)plVar29 + 0x14);
      if (plVar15 == plVar18) {
        plVar18 = plVar15;
      }
      else {
        do {
          if (param_2 == *plVar15) goto LAB_008dfdc4;
          plVar15 = plVar15 + 1;
        } while (plVar18 != plVar15);
        plVar15 = plVar18;
      }
    }
    else {
      plVar15 = (long *)FUN_00ffdd34(plVar29,param_2);
      if (param_2 == *plVar15) {
        if (*plVar29 == plVar29[1]) {
          plVar18 = (long *)(*plVar29 + (ulong)*(uint *)((long)plVar29 + 0x14) * 8);
        }
        else {
          plVar18 = (long *)(plVar29[1] + (ulong)*(uint *)(plVar29 + 2) * 8);
        }
      }
      else if (*plVar29 == plVar29[1]) {
        plVar15 = (long *)(*plVar29 + (ulong)*(uint *)((long)plVar29 + 0x14) * 8);
        plVar18 = plVar15;
      }
      else {
        plVar15 = (long *)(plVar29[1] + (ulong)*(uint *)(plVar29 + 2) * 8);
        plVar18 = plVar15;
      }
    }
LAB_008dfdc4:
    auVar4._8_8_ = local_ef0._8_8_;
    auVar4._0_8_ = local_ef0._0_8_;
    if (plVar18 != plVar15) {
      *plVar15 = -2;
      *(int *)(plVar29 + 3) = (int)plVar29[3] + 1;
    }
    if (param_1[4] != 0) {
      FUN_008dbfc0(param_1[4],local_ef0);
      auVar4._8_8_ = local_ef0._8_8_;
      auVar4._0_8_ = local_ef0._0_8_;
    }
  }
  local_ef0 = auVar4;
  if (local_1050 != 0) {
    FUN_00ef1b74(&local_1050);
  }
  if (local_f80 != local_f70) {
    free(local_f80);
  }
  return;
switchD_008df778_caseD_3b:
  local_ef0 = FUN_008da770(param_1,param_2,0,0x23,0x24,0x25,0x26,0x27);
  goto LAB_008dfefc;
}


// 功能：功能未能确认；根据 local_50 分派处理分支。
// rea decompile_all
// name: FUN_008749d8
// address: 0x8749d8
// body: available
// range: 0x8749d8-0x875133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008749d8(long *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  code *pcVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  byte local_60;
  undefined7 uStack_5f;
  long local_58;
  byte local_50;
  undefined7 uStack_4f;
  long local_48;
  long local_40;
  long local_38;
  undefined4 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [8];
  
  plVar16 = *(long **)(param_2 + 0x20);
  lVar24 = *plVar16;
  uVar25 = plVar16[1];
  uVar8 = *(uint *)(plVar16 + 1);
  local_60 = **(byte **)(param_2 + 0x28);
  local_58 = *(long *)(*(byte **)(param_2 + 0x28) + 8);
  if (*(short *)(lVar24 + 0x18) != 0x76) goto LAB_00874a24;
  plVar16 = *(long **)(lVar24 + 0x20);
  lVar22 = *plVar16;
  uVar1 = *(uint *)(plVar16 + 1);
  lVar23 = plVar16[5];
  lVar18 = *(long *)(lVar22 + 0x28);
  uVar17 = plVar16[1];
  lVar21 = (ulong)uVar1 * 0x10;
  sVar3 = *(short *)(lVar23 + 0x18);
  local_50 = *(byte *)(lVar18 + lVar21);
  local_48 = *(long *)(lVar18 + lVar21 + 8);
  if ((sVar3 != 10) && (sVar3 != 0x21)) goto LAB_00874a24;
  if (local_50 == 0) {
    uVar13 = FUN_00b44b50(&local_50);
    uVar13 = uVar13 & 0xffffffff;
    local_30 = local_20;
    local_24 = 8;
    lVar21 = uVar13 << 2;
    uVar19 = uVar13;
    if (8 < uVar13) goto LAB_00874cf0;
    goto LAB_00874adc;
  }
  switch(local_50) {
  case 0xe:
  case 0x19:
  case 0x23:
  case 0x2c:
  case 0x34:
  case 0x3b:
  case 0x3c:
  case 0x42:
  case 0x48:
  case 0x4e:
  case 0x54:
  case 0x5f:
  case 0x65:
  case 0x6e:
  case 0x73:
    lVar21 = 4;
    uVar19 = 1;
    goto LAB_00874d94;
  case 0xf:
  case 0x1a:
  case 0x24:
  case 0x2d:
  case 0x35:
  case 0x3d:
  case 0x43:
  case 0x49:
  case 0x4f:
  case 0x55:
  case 0x5a:
  case 0x60:
  case 0x66:
  case 0x6b:
  case 0x6f:
  case 0x74:
    lVar21 = 8;
    uVar19 = 2;
    goto LAB_00874d94;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    lVar21 = 0xc;
    uVar19 = 3;
    goto LAB_00874d94;
  case 0x11:
  case 0x1c:
  case 0x26:
  case 0x2f:
  case 0x37:
  case 0x3e:
  case 0x44:
  case 0x4a:
  case 0x50:
  case 0x56:
  case 0x5c:
  case 0x62:
  case 0x68:
  case 0x6c:
  case 0x70:
  case 0x75:
    lVar21 = 0x10;
    uVar19 = 4;
    goto LAB_00874d94;
  case 0x12:
  case 0x1d:
  case 0x27:
  case 0x30:
  case 0x38:
  case 0x3f:
  case 0x45:
  case 0x4b:
  case 0x51:
  case 0x57:
  case 0x5d:
  case 99:
  case 0x69:
  case 0x6d:
  case 0x71:
  case 0x76:
    lVar21 = 0x20;
    uVar19 = 8;
LAB_00874d94:
    local_30 = local_20;
    local_24 = 8;
    goto LAB_00874adc;
  case 0x13:
  case 0x1e:
  case 0x28:
  case 0x31:
  case 0x39:
  case 0x40:
  case 0x46:
  case 0x4c:
  case 0x52:
  case 0x58:
  case 0x5e:
  case 100:
  case 0x6a:
  case 0x72:
    uVar13 = 0x10;
    lVar21 = 0x40;
    uVar19 = 0x10;
    break;
  case 0x14:
  case 0x1f:
  case 0x29:
  case 0x32:
  case 0x3a:
  case 0x41:
  case 0x47:
  case 0x4d:
  case 0x53:
  case 0x59:
    uVar13 = 0x20;
    lVar21 = 0x80;
    uVar19 = 0x20;
    break;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    uVar13 = 0x40;
    lVar21 = 0x100;
    uVar19 = 0x40;
    break;
  case 0x16:
  case 0x21:
  case 0x2b:
    uVar13 = 0x80;
    lVar21 = 0x200;
    uVar19 = 0x80;
    break;
  case 0x17:
    uVar13 = 0x200;
    lVar21 = 0x800;
    uVar19 = 0x200;
    break;
  case 0x18:
    uVar13 = 0x400;
    lVar21 = 0x1000;
    uVar19 = 0x400;
    break;
  default:
    uVar13 = 0x100;
    lVar21 = 0x400;
    uVar19 = 0x100;
  }
LAB_00874cf0:
  local_24 = 8;
  local_28 = 0;
  local_30 = local_20;
  FUN_00ffe354(&local_30,local_30,uVar13,4);
LAB_00874adc:
  local_28 = (undefined4)uVar19;
  if ((undefined4 *)((long)local_30 + lVar21) != local_30) {
    memset(local_30,0xff,
           (((long)local_30 + lVar21) - (long)(local_30 + 1) & 0xfffffffffffffffcU) + 4);
  }
  bVar5 = local_60;
  lVar21 = *(long *)(lVar23 + 0x50);
  puVar15 = *(undefined8 **)(lVar21 + 0x18);
  if (0x40 < *(uint *)(lVar21 + 0x20)) {
    puVar15 = (undefined8 *)*puVar15;
  }
  *local_30 = (int)puVar15;
  if (local_60 == 0) {
    cVar4 = FUN_00b44b3c(&local_60);
    if (cVar4 == '\0') goto LAB_00874b40;
    bVar5 = FUN_00b45f20(&local_60);
    lVar21 = extraout_x1;
  }
  else if ((byte)(local_60 - 0xe) < 0x69) {
    switch(local_60) {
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
      bVar5 = 3;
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
      bVar5 = 4;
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
      bVar5 = 5;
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
      bVar5 = 6;
      break;
    case 0x3b:
      bVar5 = 7;
      break;
    default:
      bVar5 = 2;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar5 = 8;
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
      bVar5 = 9;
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
      bVar5 = 10;
    }
    lVar21 = 0;
  }
  else {
LAB_00874b40:
    lVar21 = local_58;
  }
  lVar18 = (ulong)uVar8 * 0x10;
  bVar2 = *(byte *)(*(long *)(lVar24 + 0x28) + lVar18);
  lVar18 = *(long *)(*(long *)(lVar24 + 0x28) + lVar18 + 8);
  if (bVar2 == bVar5) {
    if ((bVar5 == 0) && (lVar21 != lVar18)) {
      local_40 = (ulong)local_40._1_7_ << 8;
      goto LAB_00874d24;
    }
  }
  else {
    local_40 = CONCAT71(local_40._1_7_,bVar2);
    if (bVar2 == 0) {
LAB_00874d24:
      local_38 = lVar18;
      cVar4 = FUN_00b44b28(&local_40);
    }
    else {
      cVar4 = (byte)(bVar2 - 2) < 6;
      local_38 = lVar18;
    }
    if (cVar4 != '\0') {
      bVar5 = FUN_0062f260(&local_60);
      if (*(char *)((long)param_1 + 0x19) != '\0') {
        if (bVar5 == 0) goto LAB_00874d34;
        cVar4 = *(long *)(param_1[1] + ((ulong)bVar5 + 0xe) * 8) != 0;
      }
      if (cVar4 != '\0') {
        local_40 = *(long *)(lVar24 + 0x40);
        lVar21 = *param_1;
        if (local_40 != 0) {
          FUN_00ef4498(&local_40,local_40,2);
        }
        local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar24 + 0x3c));
        auVar26 = FUN_0062f260(&local_60);
        auVar26 = FUN_007df47c(lVar21,0x9f,&local_40,auVar26._0_8_,auVar26._8_8_,lVar24,
                               uVar25 & 0xffffffff00000000 | (ulong)uVar8,0);
        if (local_40 != 0) {
          FUN_00ef1b74(&local_40,local_40);
        }
        local_40 = *(long *)(param_2 + 0x40);
        lVar24 = *param_1;
        if (local_40 != 0) {
          FUN_00ef4498(&local_40,local_40,2);
        }
        local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar26 = FUN_007df47c(lVar24,0x7b,&local_40,CONCAT71(uStack_5f,local_60),local_58,
                               auVar26._0_8_,auVar26._8_8_ & 0xffffffff,0);
        if (local_40 != 0) {
          FUN_00ef1b74(&local_40);
        }
        goto LAB_00874c84;
      }
    }
  }
LAB_00874d34:
  cVar4 = FUN_0062f260(&local_60);
  cVar6 = FUN_0062f260(&local_50);
  if ((cVar4 == cVar6) && ((cVar4 != '\0' || (extraout_x1_01 == extraout_x1_00)))) {
    uVar8 = FUN_0062f3e0(&local_60);
    uVar9 = FUN_0062f3e0(&local_50);
    if (uVar8 <= uVar9) {
      pcVar20 = *(code **)(*(long *)param_1[1] + 0x160);
      if ((pcVar20 == (code *)&LAB_0062affc) ||
         (cVar4 = (*pcVar20)((long *)param_1[1],local_30,local_28,CONCAT71(uStack_5f,local_60),
                             local_58), cVar4 != '\0')) {
        local_40 = *(long *)(param_2 + 0x40);
        if (local_40 != 0) {
          FUN_00ef4498(&local_40,local_40,2);
        }
        lVar24 = *param_1;
        local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar26 = FUN_007d7930(lVar24,CONCAT71(uStack_4f,local_50),local_48);
        auVar27 = FUN_007e6df8(lVar24,CONCAT71(uStack_4f,local_50),local_48,&local_40,lVar22,
                               uVar17 & 0xffffffff00000000 | (ulong)uVar1,auVar26._0_8_,
                               auVar26._8_8_,local_30,local_28);
        if (local_40 != 0) {
          FUN_00ef1b74(&local_40);
        }
        if ((local_50 == local_60) && ((local_50 != 0 || (local_48 == local_58)))) {
          auVar26._8_8_ = auVar27._8_8_ & 0xffffffff;
          auVar26._0_8_ = auVar27._0_8_;
LAB_00874c84:
          if (local_30 == local_20) {
            return auVar26;
          }
          free(local_30);
          return auVar26;
        }
        iVar10 = FUN_0062f3e0(&local_60);
        iVar11 = FUN_0062f3e0(&local_50);
        if (iVar10 != iVar11) {
          plVar16 = (long *)param_1[1];
          pcVar20 = *(code **)(*plVar16 + 0x30);
          uVar14 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
          if (pcVar20 == FUN_0062c514) {
            uVar7 = FUN_00864910();
          }
          else {
            uVar7 = (*pcVar20)(plVar16,uVar14);
          }
          local_40 = *(long *)(param_2 + 0x40);
          lVar24 = *param_1;
          FUN_00620e6c(&local_40);
          local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 0x3c));
          auVar26 = FUN_007e2ee4(lVar24,0,&local_40,uVar7,0,0,0);
          if (local_40 != 0) {
            FUN_00ef1b74(&local_40);
          }
          uVar14 = *(undefined8 *)(*param_1 + 0x30);
          auVar28 = FUN_0062f34c(&local_50);
          uVar12 = FUN_0062f3e0(&local_60);
          auVar28 = FUN_00866650(uVar14,auVar28._0_8_,auVar28._8_8_,uVar12);
          local_40 = *(long *)(param_2 + 0x40);
          lVar24 = *param_1;
          FUN_00620e6c(&local_40);
          local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 0x3c));
          auVar27 = FUN_007e3d8c(lVar24,0x79,&local_40,auVar28._0_8_,auVar28._8_8_,auVar27._0_8_,
                                 auVar27._8_8_ & 0xffffffff,*(undefined4 *)(param_2 + 0x3c),auVar26,
                                 0);
          if (local_40 != 0) {
            FUN_00ef1b74(&local_40);
          }
          auVar26._8_8_ = auVar27._8_8_ & 0xffffffff;
          auVar26._0_8_ = auVar27._0_8_;
          goto LAB_00874c84;
        }
      }
    }
  }
  if (local_30 != local_20) {
    free(local_30);
  }
LAB_00874a24:
  return ZEXT816(0);
}


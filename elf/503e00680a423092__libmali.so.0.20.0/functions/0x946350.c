// 功能：功能未能确认；根据 local_160 分派处理分支。
// rea decompile_all
// name: FUN_00946350
// address: 0x946350
// body: available
// range: 0x946350-0x946c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00946350(undefined8 *param_1,long param_2)

{
  undefined8 ***pppuVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined8 ****ppppuVar6;
  undefined8 extraout_x1;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong unaff_x20;
  int unaff_w24;
  undefined8 ****unaff_x25;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  long *local_178;
  uint local_16c;
  undefined8 ***local_168;
  byte local_160;
  undefined7 uStack_15f;
  undefined8 ****local_158;
  long local_150;
  undefined4 local_148;
  undefined8 ***local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined8 ***local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  char local_120 [8];
  undefined8 local_118;
  undefined8 ****local_110;
  uint local_108;
  uint local_104;
  undefined8 ***local_100 [32];
  
  local_160 = **(byte **)(param_2 + 0x28);
  ppppuVar6 = *(undefined8 *****)(*(byte **)(param_2 + 0x28) + 8);
  local_158 = ppppuVar6;
  if (local_160 == 0) {
    unaff_w24 = FUN_00b44b50(&local_160);
    uVar11 = unaff_w24 * 2;
    unaff_x20 = (ulong)uVar11;
    goto LAB_0094639c;
  }
  switch(local_160) {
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
    unaff_x20 = 2;
    unaff_w24 = 1;
    uVar11 = 2;
    break;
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
    unaff_x20 = 4;
    unaff_w24 = 2;
    uVar11 = 4;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    unaff_x20 = 6;
    unaff_w24 = 3;
    uVar11 = 6;
    break;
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
    unaff_x20 = 8;
    unaff_w24 = 4;
    uVar11 = 8;
    break;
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
    unaff_x20 = 0x10;
    unaff_w24 = 8;
    uVar11 = 0x10;
    break;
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
    unaff_x20 = 0x20;
    unaff_w24 = 0x10;
    uVar11 = 0x20;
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
    unaff_x20 = 0x40;
    unaff_w24 = 0x20;
    uVar11 = 0x40;
    break;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    unaff_x20 = 0x80;
    unaff_w24 = 0x40;
    uVar11 = 0x80;
    break;
  case 0x16:
  case 0x21:
  case 0x2b:
    unaff_x20 = 0x100;
    unaff_w24 = 0x80;
    uVar11 = 0x100;
    break;
  case 0x17:
    unaff_x20 = 0x400;
    unaff_w24 = 0x200;
    uVar11 = 0x400;
    break;
  case 0x18:
    unaff_x20 = 0x800;
    unaff_w24 = 0x400;
    uVar11 = 0x800;
    break;
  case 0x22:
    unaff_x20 = 0x200;
    unaff_w24 = 0x100;
    uVar11 = 0x200;
    break;
  default:
    goto switchD_009466fc_default;
  }
LAB_0094639c:
  unaff_x25 = &local_110;
  lVar8 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  lVar7 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  FUN_00b2b05c(unaff_x25,*param_1,*(undefined8 *)(param_1[1] + 0x30),*(undefined1 *)(lVar8 + lVar7),
               *(undefined8 *)(lVar8 + lVar7 + 8));
  local_150 = *(long *)(param_2 + 0x40);
  local_16c = (uint)(byte)local_108;
  local_168 = local_100[0];
  local_178 = &local_150;
  if (local_150 != 0) {
    FUN_00ef4498(local_178,local_150,2);
  }
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  ppppuVar6 = local_100;
  local_108 = 0;
  local_104 = 0x10;
  local_110 = ppppuVar6;
  if (0x10 < uVar11) {
switchD_009466fc_default:
    FUN_00ffe354(unaff_x25,ppppuVar6,unaff_x20,0x10);
  }
  if (unaff_w24 != 0) {
    lVar7 = 0;
    do {
      local_138 = 0;
      local_128 = 0;
      lVar8 = *(long *)(param_2 + 0x20) + lVar7;
      local_140 = (undefined8 ***)0x0;
      local_130 = (undefined8 ***)0x0;
      uVar12 = (ulong)*(uint *)(lVar8 + 8);
      lVar13 = *(long *)(*(long *)(param_2 + 0x20) + lVar7);
      uVar14 = *(ulong *)(lVar8 + 8);
      lVar8 = uVar12 * 0x10;
      lVar9 = *(long *)(lVar13 + 0x28);
      local_120[0] = *(char *)(lVar9 + lVar8);
      local_118 = *(undefined8 *)(lVar9 + lVar8 + 8);
      if (local_120[0] == '\0') {
        cVar3 = FUN_00b44b00(local_120);
        if (cVar3 != '\0') goto LAB_009465a0;
LAB_0094647c:
        FUN_008f8d88(param_1,lVar13,uVar14 & 0xffffffff00000000 | uVar12,&local_140,&local_130);
      }
      else {
        if (0x4b < (byte)(local_120[0] - 0xeU) && 5 < (byte)(local_120[0] - 2U)) goto LAB_0094647c;
LAB_009465a0:
        FUN_008f83c8(param_1);
      }
      pcVar5 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
      uVar2 = local_138;
      pppuVar1 = local_140;
      if (*pcVar5 != '\0') {
        local_140 = local_130;
        local_138 = local_128;
        local_130 = pppuVar1;
        local_128 = uVar2;
      }
      if (local_104 <= local_108) {
        FUN_00ffe354(unaff_x25,unaff_x25 + 2,0,0x10);
      }
      local_110[(ulong)local_108 * 2] = local_140;
      (local_110 + (ulong)local_108 * 2)[1] = (undefined8 ***)CONCAT44(uStack_134,local_138);
      local_108 = local_108 + 1;
      if (local_104 <= local_108) {
        FUN_00ffe354(unaff_x25,unaff_x25 + 2,0,0x10);
      }
      lVar7 = lVar7 + 0x28;
      local_110[(ulong)local_108 * 2] = local_130;
      (local_110 + (ulong)local_108 * 2)[1] = (undefined8 ***)CONCAT44(uStack_124,local_128);
      local_108 = local_108 + 1;
    } while (lVar7 != (ulong)(unaff_w24 - 1) * 0x28 + 0x28);
  }
  lVar7 = param_1[1];
  switch(local_16c) {
  case 2:
    if (local_108 == 1) {
      uVar4 = 0xe;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 2) {
      uVar4 = 0xf;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 4) {
      uVar4 = 0x11;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 8) {
      uVar4 = 0x12;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x10) {
      uVar4 = 0x13;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x20) {
      uVar4 = 0x14;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x40) {
      uVar4 = 0x15;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x80) {
      uVar4 = 0x16;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x200) {
      uVar4 = 0x17;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x400) {
      uVar4 = 0x18;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    break;
  case 3:
    if (local_108 == 1) {
      uVar4 = 0x19;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 2) {
      uVar4 = 0x1a;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 4) {
      uVar4 = 0x1c;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 8) {
      uVar4 = 0x1d;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x10) {
      uVar4 = 0x1e;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x20) {
      uVar4 = 0x1f;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x40) {
      uVar4 = 0x20;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x80) {
      uVar4 = 0x21;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x100) {
      uVar4 = 0x22;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    break;
  case 4:
    if (local_108 == 1) {
      uVar4 = 0x23;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 2) {
      uVar4 = 0x24;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 4) {
      uVar4 = 0x26;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 8) {
      uVar4 = 0x27;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x10) {
      uVar4 = 0x28;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x20) {
      uVar4 = 0x29;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x40) {
      uVar4 = 0x2a;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x80) {
      uVar4 = 0x2b;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    break;
  case 5:
    if (local_108 == 1) {
      uVar4 = 0x2c;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 2) {
      uVar4 = 0x2d;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 4) {
      uVar4 = 0x2f;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 8) {
      uVar4 = 0x30;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x10) {
      uVar4 = 0x31;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x20) {
      uVar4 = 0x32;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x40) {
      uVar4 = 0x33;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    break;
  case 6:
    if (local_108 == 1) {
      uVar4 = 0x34;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 2) {
      uVar4 = 0x35;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 4) {
      uVar4 = 0x37;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 8) {
      uVar4 = 0x38;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x10) {
      uVar4 = 0x39;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x20) {
      uVar4 = 0x3a;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    break;
  case 7:
    if (local_108 == 1) {
      uVar4 = 0x3b;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    break;
  case 8:
    if (local_108 == 2) {
      uVar4 = 0x5a;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 4) {
      uVar4 = 0x5c;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 8) {
      uVar4 = 0x5d;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x10) {
      uVar4 = 0x5e;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    break;
  case 9:
    if (local_108 == 1) {
      uVar4 = 0x5f;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 2) {
      uVar4 = 0x60;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 4) {
      uVar4 = 0x62;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 8) {
      uVar4 = 99;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x10) {
      uVar4 = 100;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    break;
  case 10:
    if (local_108 == 1) {
      uVar4 = 0x65;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 2) {
      uVar4 = 0x66;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 4) {
      uVar4 = 0x68;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 8) {
      uVar4 = 0x69;
      uVar10 = 0;
      goto LAB_0094661c;
    }
    if (local_108 == 0x10) {
      uVar4 = 0x6a;
      uVar10 = 0;
      goto LAB_0094661c;
    }
  }
  uVar4 = FUN_00b45044(*(undefined8 *)(lVar7 + 0x30),local_16c & 0xff,local_168);
  lVar7 = param_1[1];
  uVar10 = extraout_x1;
LAB_0094661c:
  auVar15 = FUN_007e1d48(lVar7,0x74,local_178,uVar4,uVar10,local_110,local_108,0);
  auVar15 = FUN_007df47c(param_1[1],0xac,local_178,CONCAT71(uStack_15f,local_160),local_158,
                         auVar15._0_8_,auVar15._8_8_,0);
  if (local_110 != unaff_x25 + 2) {
    free(local_110);
  }
  if (local_150 != 0) {
    FUN_00ef1b74(local_178);
  }
  return auVar15;
}


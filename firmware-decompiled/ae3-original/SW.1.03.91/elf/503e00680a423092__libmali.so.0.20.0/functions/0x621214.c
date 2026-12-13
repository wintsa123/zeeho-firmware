// 功能：功能未能确认；根据 (long)puVar16 - 0x5aeU & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_00621214
// address: 0x621214
// body: available
// range: 0x621214-0x6219af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00621214(long param_1,long param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  int iVar9;
  undefined1 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined1 uVar13;
  byte bVar14;
  byte bVar15;
  undefined8 *puVar16;
  uint uVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined1 auStack_1000 [3872];
  byte local_80 [8];
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  undefined1 local_60 [16];
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40 [64];
  
  plVar18 = *(long **)(param_2 + 0x20);
  puVar16 = *(undefined8 **)(*(long *)(*plVar18 + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(*plVar18 + 0x50) + 0x20)) {
    puVar16 = (undefined8 *)*puVar16;
  }
  if (9 < (long)puVar16 - 0x5aeU) {
switchD_0062129c_caseD_1:
    return 0;
  }
  switch((long)puVar16 - 0x5aeU & 0xffffffff) {
  case 0:
  case 2:
    bVar4 = false;
    local_80[0] = **(byte **)(param_2 + 0x28);
    if (0x68 < (byte)(local_80[0] - 0xe)) goto LAB_00621548;
LAB_006215d4:
    bVar14 = local_80[0];
    local_78 = 0;
    bVar6 = true;
    bVar7 = false;
    bVar5 = false;
    iVar9 = FUN_005c80c4(local_80);
    if (iVar9 != 2) goto LAB_006214c4;
    goto LAB_006215f0;
  default:
    goto switchD_0062129c_caseD_1;
  case 3:
  case 8:
    local_78._0_1_ = 0;
    local_78._1_7_ = 0;
    local_80[0] = **(byte **)(param_2 + 0x28);
    if ((byte)(local_80[0] - 0xe) < 0x69) {
      bVar7 = false;
      bVar5 = false;
      bVar4 = false;
      goto LAB_006214b4;
    }
    bVar7 = false;
    bVar4 = false;
    uVar17 = 0;
    if (((byte)(local_80[0] + 0xa6) < 0x1d) || ((byte)(local_80[0] - 8) < 6)) goto LAB_0062188c;
    goto LAB_006212f4;
  case 4:
    bVar7 = false;
    bVar4 = true;
    break;
  case 5:
    bVar4 = true;
    local_80[0] = **(byte **)(param_2 + 0x28);
    if ((byte)(local_80[0] - 0xe) < 0x69) goto LAB_006215d4;
LAB_00621548:
    local_78._0_1_ = 0;
    local_78._1_7_ = 0;
    bVar7 = false;
    uVar17 = 0;
    goto LAB_00621500;
  case 6:
  case 7:
    bVar7 = true;
    bVar4 = false;
    break;
  case 9:
    bVar5 = true;
    bVar7 = false;
    bVar4 = true;
    local_80[0] = **(byte **)(param_2 + 0x28);
    goto joined_r0x00621628;
  }
  bVar5 = false;
  local_80[0] = **(byte **)(param_2 + 0x28);
joined_r0x00621628:
  if ((byte)(local_80[0] - 0xe) < 0x69) {
LAB_006214b4:
    bVar14 = local_80[0];
    local_78 = 0;
    bVar6 = false;
    iVar9 = FUN_005c80c4(local_80);
    if (iVar9 == 2) {
LAB_006215f0:
      uVar12 = local_78 & 0xff;
      bVar15 = 0xa7;
    }
    else {
LAB_006214c4:
      if (iVar9 == 3) {
        uVar12 = local_78 & 0xff;
        bVar15 = 0xae;
      }
      else {
        uVar12 = local_78 & 0xff;
        bVar15 = 0xb0;
      }
    }
    uVar17 = (int)(uVar12 >> 4) + 1U & 0xf;
    local_80[(uVar12 >> 4) + 9] = bVar15;
    bVar15 = (byte)local_78 & 0xf | (byte)(uVar17 << 4);
    local_78._0_1_ = bVar15;
    if (bVar6) {
LAB_00621500:
      uVar13 = 0x14;
      puVar10 = auStack_1000 + (byte)uVar17;
      goto LAB_00621304;
    }
    if ((0x1c < (byte)(bVar14 + 0xa6)) && (5 < (byte)(bVar14 - 8))) goto LAB_006215a4;
    switch(bVar14) {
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
      bVar14 = 3;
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
      bVar14 = 4;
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
      bVar14 = 5;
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
      bVar14 = 6;
      break;
    case 0x3b:
      bVar14 = 7;
      break;
    default:
      bVar14 = 2;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar14 = 8;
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
      bVar14 = 9;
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
      bVar14 = 10;
    }
LAB_00621894:
    local_50 = (undefined1 *)CONCAT71(local_50._1_7_,bVar14);
    iVar9 = FUN_005c814c(&local_50);
    if (iVar9 == 0x10) {
      bVar14 = 0x4d;
    }
    else {
      bVar14 = 0x4e;
    }
    uVar1 = uVar17 + 1 & 0xf;
    bVar15 = (byte)uVar1;
    local_80[(ulong)(byte)uVar17 + 9] = bVar14;
    local_78 = CONCAT71(local_78._1_7_,(byte)local_78 & 0xf | (byte)(uVar1 << 4));
  }
  else {
    local_78._0_1_ = 0;
    local_78._1_7_ = 0;
    uVar17 = 0;
    if ((byte)(local_80[0] - 8) < 6) {
LAB_0062188c:
      local_78._0_1_ = 0;
      local_78._1_7_ = 0;
      uVar17 = 0;
      bVar14 = local_80[0];
      goto LAB_00621894;
    }
LAB_006215a4:
    uVar13 = 0xa4;
    if (!bVar5) {
LAB_006212f4:
      uVar13 = 0x8e;
    }
    puVar10 = auStack_1000 + (byte)uVar17;
LAB_00621304:
    puVar10[0xf89] = uVar13;
    uVar17 = uVar17 + 1 & 0xf;
    bVar15 = (byte)uVar17;
    local_78 = CONCAT71(local_78._1_7_,(byte)local_78 & 0xf | (byte)(uVar17 << 4));
  }
  lVar11 = *(long *)(plVar18[5] + 0x50);
  uVar17 = *(uint *)(lVar11 + 0x20);
  if (bVar4) {
    puVar16 = *(undefined8 **)(lVar11 + 0x18);
    if (0x40 < uVar17) {
      puVar16 = (undefined8 *)*puVar16;
    }
    if ((int)puVar16 == 1) {
      bVar14 = 10;
    }
    else {
      if ((int)puVar16 != 2) goto LAB_0062136c;
      bVar14 = 0x77;
    }
    local_80[(ulong)bVar15 + 9] = bVar14;
    local_78 = CONCAT71(local_78._1_7_,(byte)local_78 & 0xf | (bVar15 + 1) * '\x10');
    goto LAB_0062136c;
  }
  puVar16 = *(undefined8 **)(lVar11 + 0x18);
  if (bVar7) {
    if (0x40 < uVar17) {
      puVar16 = (undefined8 *)*puVar16;
    }
    uVar17 = (uint)puVar16 & 0xffff;
    if (((ulong)puVar16 >> 0x10 & 0xffff) == 0) {
      bVar14 = bVar15 + 1 & 0xf;
      local_80[(ulong)bVar15 + 9] = 0x52;
    }
    else if (((uint)((ulong)puVar16 >> 0x10) & 0xffff) == 1) {
      bVar14 = bVar15 + 1 & 0xf;
      local_80[(ulong)bVar15 + 9] = 0x51;
    }
    else {
      bVar14 = bVar15 + 1 & 0xf;
      local_80[(ulong)bVar15 + 9] = 0x7e;
    }
    bVar8 = bVar14 + 1 & 0xf;
    local_80[(ulong)bVar14 + 9] = 0x43;
    if (uVar17 != 1) goto LAB_006217a0;
LAB_00621854:
    uVar12 = (ulong)bVar8;
    bVar14 = 0x3f;
  }
  else {
    if (0x40 < uVar17) {
      puVar16 = (undefined8 *)*puVar16;
    }
    uVar17 = (uint)puVar16 & 0xffff;
    if (((uint)((ulong)puVar16 >> 0x10) & 0xffff) == 1) {
      bVar14 = 0x43;
    }
    else {
      bVar14 = 0x9b;
    }
    bVar8 = bVar15 + 1 & 0xf;
    local_80[(ulong)bVar15 + 9] = bVar14;
    if (uVar17 == 1) goto LAB_00621854;
LAB_006217a0:
    if (uVar17 == 3) {
      uVar12 = (ulong)bVar8;
      bVar14 = 0x4b;
    }
    else if (uVar17 == 0) {
      uVar12 = (ulong)bVar8;
      bVar14 = 0x3e;
    }
    else {
      uVar12 = (ulong)bVar8;
      bVar14 = 0x8f;
    }
  }
  local_78 = local_78 & 0xffffffffffffff0f;
  local_80[uVar12 + 9] = bVar14;
  local_78 = CONCAT71(local_78._1_7_,(byte)local_78 | (bVar8 + 1) * '\x10');
LAB_0062136c:
  uVar2 = *(ushort *)(param_2 + 0x38);
  local_44 = 4;
  uVar12 = 0;
  local_48 = 0;
  local_50 = local_40;
  if (4 < uVar2) {
    FUN_00ffe354(&local_50,local_40,uVar2,0x10);
    plVar18 = *(long **)(param_2 + 0x20);
    uVar12 = (ulong)local_48;
    if (local_44 <= local_48) {
      FUN_00ffe354(&local_50,local_40,0,0x10);
      uVar12 = (ulong)local_48;
    }
  }
  lVar11 = plVar18[1];
  *(long *)(local_50 + uVar12 * 0x10) = *plVar18;
  *(long *)((long)(local_50 + uVar12 * 0x10) + 8) = lVar11;
  local_70 = *(long *)(param_2 + 0x40);
  local_48 = local_48 + 1;
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  local_60 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),local_78,&local_70,6,0,1,0);
  if (local_44 <= local_48) {
    FUN_00ffe354(&local_50,local_40,0);
  }
  *(undefined1 (*) [16])(local_50 + (ulong)local_48 * 0x10) = local_60;
  local_48 = local_48 + 1;
  if (local_48 <= uVar2 && uVar2 != local_48) {
    uVar17 = local_48;
    do {
      puVar16 = (undefined8 *)(*(long *)(param_2 + 0x20) + (ulong)uVar17 * 0x28);
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0,0x10);
      }
      uVar19 = puVar16[1];
      uVar17 = uVar17 + 1;
      *(undefined8 *)(local_50 + (ulong)local_48 * 0x10) = *puVar16;
      *(undefined8 *)((long)(local_50 + (ulong)local_48 * 0x10) + 8) = uVar19;
      local_48 = local_48 + 1;
    } while (uVar17 < uVar2);
  }
  local_60._0_8_ = *(long *)(param_2 + 0x40);
  uVar19 = *(undefined8 *)(param_1 + 0x98);
  uVar3 = *(undefined2 *)(param_2 + 0x18);
  if (local_60._0_8_ != 0) {
    FUN_00ef4498(local_60,local_60._0_8_,2);
  }
  local_60._8_4_ = *(undefined4 *)(param_2 + 0x3c);
  uVar19 = FUN_007e1d48(uVar19,uVar3,local_60,**(undefined1 **)(param_2 + 0x28),0,local_50,local_48,
                        0);
  if (local_60._0_8_ != 0) {
    FUN_00ef1b74(local_60);
  }
  FUN_007ec4c4(*(undefined8 *)(param_1 + 0x98),param_2,uVar19);
  FUN_008309a0(uVar19);
  FUN_007db584(*(undefined8 *)(param_1 + 0x98),param_2);
  FUN_008333ec(param_1,uVar19,&DAT_011d30e0,0x3c0f0);
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return 1;
}


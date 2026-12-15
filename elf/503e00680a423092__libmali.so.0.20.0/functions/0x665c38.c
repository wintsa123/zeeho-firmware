// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00665c38
// address: 0x665c38
// body: available
// range: 0x665c38-0x6663bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00666018) */
/* WARNING: Removing unreachable block (ram,0x00666020) */
/* WARNING: Removing unreachable block (ram,0x00666038) */
/* WARNING: Removing unreachable block (ram,0x00666050) */
/* WARNING: Removing unreachable block (ram,0x00666054) */
/* WARNING: Removing unreachable block (ram,0x0066606c) */
/* WARNING: Removing unreachable block (ram,0x00665d70) */

bool FUN_00665c38(long param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  ulong uVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  short sVar13;
  short sVar14;
  long lVar15;
  byte *pbVar16;
  byte *pbVar17;
  ushort *puVar18;
  undefined8 uVar19;
  short sVar20;
  undefined2 local_d4;
  undefined2 local_d2;
  undefined8 local_d0;
  undefined2 local_c8 [8];
  undefined1 auStack_b8 [56];
  ushort *local_80;
  ushort local_78;
  uint local_74;
  int local_70;
  byte *local_48;
  uint local_40;
  uint local_3c;
  byte local_38 [56];
  
  uVar4 = **(ushort **)(param_1 + 0x18);
  if (0x671 < uVar4 - 0x141) {
    return false;
  }
  lVar15 = FUN_006ce218((uint)uVar4);
  sVar20 = *(short *)(lVar15 + 0x12);
  if (sVar20 == -1) {
    return false;
  }
  local_48 = local_38;
  puVar18 = *(ushort **)(param_1 + 0x18);
  local_3c = 7;
  local_40 = 0;
  FUN_006d54e8(auStack_b8,uVar4);
  local_78 = 0;
  local_74 = 5;
  local_80 = puVar18;
  if (puVar18[1] != 0) {
    bVar2 = (byte)puVar18[2];
    if (puVar18[1] != (ushort)bVar2) {
      local_78 = (ushort)bVar2;
      if (*puVar18 - 0x141 < 0x672) {
        local_70 = 9;
        local_78 = bVar2 + 1;
        if ((int)(puVar18[1] - 1) <= (int)(uint)local_78) {
          local_70 = 0xf;
          local_78 = puVar18[1] - 1;
          if (0x671 < *puVar18 - 0x141) {
            FUN_006d1fac(&local_80,0xf);
          }
        }
      }
      else {
        local_70 = 9;
        FUN_006d21d8(&local_80,9);
      }
      goto LAB_00665db4;
    }
  }
  local_70 = 0x10;
  local_74 = 7;
LAB_00665db4:
LAB_00665dd0:
  do {
    if (local_70 == 0x10) goto LAB_00665ec4;
LAB_00665dd8:
    FUN_006d33e0(local_c8,(int)sVar20,local_70);
    local_d0 = *(ulong *)(*(long *)(param_1 + 0x28) + (ulong)local_78 * 0x20 + 0x10);
    uVar6 = local_d0 >> 4;
    puVar1 = (undefined1 *)((long)&local_d0 + 1);
    while ((undefined1 *)((long)local_c8 + ((uVar6 & 0xf) - 7)) != puVar1) {
      uVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      sVar13 = FUN_006d52ac(local_c8,uVar3);
      if (sVar13 == 0x3de) goto LAB_00665e38;
    }
    if (local_3c <= local_40) {
      FUN_00ffe354(&local_48,local_38,0,8);
    }
    *(ulong *)(local_48 + (ulong)local_40 * 8) = local_d0;
    local_40 = local_40 + 1;
    if (1 < local_70 - 1U) {
      if (0xb < local_70 - 3U) goto LAB_00665eb4;
      if (0x671 < *local_80 - 0x141) {
        FUN_006d2644(&local_80);
        goto LAB_00665dd0;
      }
      if (local_74 == 6) {
        local_78 = local_78 + 1;
        if (local_80[1] - 1 != (uint)local_78 && (int)(uint)local_78 <= (int)(local_80[1] - 1)) {
          if (local_70 - 3U < 6) {
            local_70 = local_70 + 6;
          }
          else if (local_70 == 0xe) {
            local_70 = 0xf;
          }
          else {
            local_70 = local_70 + -5;
          }
          goto LAB_00665dd0;
        }
      }
      else {
        local_78 = local_78 + 2;
        if (local_80[1] - 1 != (uint)local_78 && (int)(uint)local_78 <= (int)(local_80[1] - 1)) {
          local_70 = local_70 + 1;
          if (local_70 == *(int *)(&DAT_01254894 + (ulong)local_74 * 8)) goto LAB_00665fbc;
          goto LAB_00665dd0;
        }
        if (((local_74 - 3 < 2) || (local_74 < 2)) || (local_74 == 2)) goto LAB_00665eb4;
      }
      local_70 = 0xf;
      uVar5 = local_80[1];
      if ((uVar5 == 0) || ((byte)local_80[2] == uVar5)) goto LAB_00665eb4;
      local_78 = uVar5 - 1;
      if (*local_80 - 0x141 < 0x672) goto LAB_0066610c;
      FUN_006d1fac(&local_80);
      goto LAB_00665dd0;
    }
    local_78 = local_78 + 1;
    if ((byte)local_80[2] != local_78) {
      if (local_74 == 6) {
        local_70 = local_70 + 1;
        goto LAB_00665dd0;
      }
      local_70 = local_70 + 1;
      if (local_70 != *(int *)(&DAT_01254894 + (ulong)local_74 * 8)) goto LAB_00665dd0;
LAB_00665fbc:
      local_70 = 0x10;
      goto LAB_00665ec4;
    }
    if (((local_74 - 3 < 2) || (local_74 < 2)) ||
       ((local_80[1] == 0 || (bVar2 = (byte)local_80[2], (ushort)bVar2 == local_80[1]))))
    goto LAB_00665eb4;
    local_78 = (ushort)bVar2;
    local_70 = 3;
    if (*local_80 - 0x141 < 0x672) break;
    FUN_006d21d8(&local_80);
  } while( true );
  local_78 = (ushort)bVar2;
  if ((int)(local_80[1] - 1) <= (int)(uint)bVar2) {
    if (local_74 == 2) {
LAB_00665eb4:
      local_74 = 7;
      local_70 = 0x10;
      goto LAB_00665ec4;
    }
    local_70 = 0xf;
    local_78 = local_80[1] - 1;
    if (0x671 < *local_80 - 0x141) {
      FUN_006d1fac(&local_80,0xf);
      goto LAB_00665dd0;
    }
LAB_0066610c:
    local_70 = 0xf;
  }
  goto LAB_00665dd8;
LAB_00665ec4:
  FUN_006d54e8(&local_80,uVar4);
  pbVar7 = local_48;
  bVar8 = uVar4 == 0x3b9;
  bVar9 = uVar4 != 0x174;
  if ((uVar4 != 0x37a && uVar4 != 0x2e8) && (bVar12 = true, !bVar8 && bVar9)) goto LAB_00665f10;
  if ((uVar4 == 0x37a) || (bVar8)) {
    uVar19 = 0x2f;
    sVar20 = 0x56;
  }
  else {
    uVar19 = 0x2b;
    sVar20 = 0xb4;
  }
  pbVar16 = local_48 + 8;
  sVar13 = FUN_006d74c4(local_48,uVar19);
  sVar14 = FUN_006d74c4(pbVar16,uVar19);
  bVar10 = sVar13 == 0;
  bVar11 = sVar14 == 0;
  if (((!bVar10) && (!bVar11)) && ((sVar14 != sVar20 || (sVar13 != sVar20)))) {
LAB_00665e38:
    bVar12 = false;
    goto LAB_00665e3c;
  }
  bVar12 = true;
  if ((!bVar8 && bVar9) && uVar4 != 0x15b) goto LAB_00665e3c;
  local_d4 = 0x72;
  pbVar17 = (byte *)FUN_005d2e80(pbVar7 + 1,pbVar7 + (ulong)(*pbVar7 >> 4) + 1,&local_d4,0);
  if (pbVar7 + (ulong)(*pbVar7 >> 4) + 1 == pbVar17) {
    local_d2 = 0x72;
    pbVar17 = (byte *)FUN_005d2e80(pbVar7 + 9,pbVar16 + (ulong)(pbVar7[8] >> 4) + 1,&local_d2,0);
    if (pbVar16 + (ulong)(pbVar7[8] >> 4) + 1 != pbVar17) {
      bVar12 = bVar11 || sVar13 == sVar20;
      if (!bVar11 && sVar13 != sVar20) goto LAB_00665e3c;
      goto LAB_00665f10;
    }
  }
  else {
    bVar12 = bVar10 || sVar14 == sVar20;
    if (!bVar10 && sVar14 != sVar20) goto LAB_00665e3c;
LAB_00665f10:
    if ((!bVar8 && bVar9) && uVar4 != 0x15b) goto LAB_00665e3c;
  }
  pbVar7 = local_48;
  local_d0 = CONCAT62(local_d0._2_6_,0x72);
  pbVar16 = (byte *)FUN_005d2e80(local_48 + 1,local_48 + (ulong)(*local_48 >> 4) + 1,&local_d0,0);
  if (pbVar7 + (ulong)(*pbVar7 >> 4) + 1 == pbVar16) {
    bVar12 = true;
  }
  else {
    local_c8[0] = 0x72;
    pbVar16 = (byte *)FUN_005d2e80(pbVar7 + 9,pbVar7 + (ulong)(pbVar7[8] >> 4) + 9,local_c8,0);
    bVar12 = pbVar7 + (ulong)(pbVar7[8] >> 4) + 9 == pbVar16;
  }
LAB_00665e3c:
  if (local_48 == local_38) {
    return bVar12;
  }
  free(local_48);
  return bVar12;
}


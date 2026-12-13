// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_006670f4
// address: 0x6670f4
// body: available
// range: 0x6670f4-0x667f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00667630) */
/* WARNING: Removing unreachable block (ram,0x00667d78) */
/* WARNING: Removing unreachable block (ram,0x00667d80) */
/* WARNING: Removing unreachable block (ram,0x00667f2c) */
/* WARNING: Removing unreachable block (ram,0x00667d98) */
/* WARNING: Removing unreachable block (ram,0x0066763c) */
/* WARNING: Removing unreachable block (ram,0x00667a58) */
/* WARNING: Removing unreachable block (ram,0x00667a64) */
/* WARNING: Removing unreachable block (ram,0x00667e38) */
/* WARNING: Removing unreachable block (ram,0x006676e0) */
/* WARNING: Removing unreachable block (ram,0x006676ec) */

char FUN_006670f4(undefined8 *param_1,undefined8 *param_2,long param_3,char param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort *puVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  char *pcVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  ushort uVar14;
  uint uVar15;
  ulong uVar16;
  code *pcVar17;
  ulong *puVar18;
  long lVar19;
  ushort *puVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  long lVar26;
  ulong uVar27;
  undefined8 uVar28;
  long local_1a0;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  long local_140;
  undefined8 uStack_138;
  uint local_130 [2];
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  
  puVar20 = *(ushort **)(param_3 + 0x18);
  local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
  local_c8 = CONCAT44(6,(uint)local_c8);
  uVar3 = (undefined4)(local_c0 >> 0x20);
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d0 = puVar20;
  if (puVar20[1] == 0) {
LAB_00667660:
    local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
    lVar19 = 0x1fffffffe0;
    local_c8 = CONCAT44(6,(uint)local_c8);
    uVar14 = puVar20[1];
    if (uVar14 == 0) goto LAB_00667684;
LAB_006671b0:
    bVar4 = (byte)puVar20[2];
    if (uVar14 == bVar4) goto LAB_00667684;
    local_c8 = CONCAT62(local_c8._2_6_,(ushort)bVar4);
    local_c0._0_4_ = 4;
    if (*puVar20 - 0x141 < 0x672) {
      local_c8 = CONCAT62(local_c8._2_6_,(short)(bVar4 + 2));
      if ((int)(puVar20[1] - 1) <= (int)(bVar4 + 2)) {
        local_c0._0_4_ = 0xf;
        local_c8 = CONCAT62(local_c8._2_6_,puVar20[1] - 1);
        if (*puVar20 - 0x141 < 0x672) goto LAB_00667684;
        local_d0 = puVar20;
        FUN_006d1fac(&local_d0);
        goto LAB_00667c48;
      }
LAB_006671f0:
      lVar26 = (local_c8 & 0xffff) << 5;
    }
    else {
      local_d0 = puVar20;
      FUN_006d21d8(&local_d0);
LAB_00667c48:
      lVar26 = 0x1fffffffe0;
      if ((int)local_c0 == 4) goto LAB_006671f0;
    }
    local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
    local_c8 = CONCAT44(6,(uint)local_c8);
    uVar14 = puVar20[1];
    if (uVar14 != 0) goto LAB_00667214;
LAB_006676a4:
    local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
    lVar24 = 0x1fffffffe0;
    local_c8 = CONCAT44(6,(uint)local_c8);
    uVar14 = puVar20[1];
    if (uVar14 == 0) goto LAB_006676c4;
LAB_00667278:
    bVar4 = (byte)puVar20[2];
    if (uVar14 == bVar4) goto LAB_006676c4;
    local_c8 = CONCAT62(local_c8._2_6_,(ushort)bVar4);
    local_c0._0_4_ = 10;
    if (*puVar20 - 0x141 < 0x672) {
      local_c8 = CONCAT62(local_c8._2_6_,(short)(bVar4 + 3));
      if ((int)(puVar20[1] - 1) <= (int)(bVar4 + 3)) {
        local_c0._0_4_ = 0xf;
        local_c8 = CONCAT62(local_c8._2_6_,puVar20[1] - 1);
        if (*puVar20 - 0x141 < 0x672) goto LAB_006676c4;
        local_d0 = puVar20;
        FUN_006d1fac(&local_d0);
        goto LAB_00667ce8;
      }
LAB_006672b8:
      lVar22 = (local_c8 & 0xffff) << 5;
    }
    else {
      local_d0 = puVar20;
      FUN_006d21d8(&local_d0);
LAB_00667ce8:
      lVar22 = 0x1fffffffe0;
      if ((int)local_c0 == 10) goto LAB_006672b8;
    }
  }
  else {
    bVar4 = (byte)puVar20[2];
    if (puVar20[1] == (ushort)bVar4) goto LAB_00667660;
    local_c8 = CONCAT62(local_c8._2_6_,(ushort)bVar4);
    local_c0 = CONCAT44(uVar3,3);
    if (*puVar20 - 0x141 < 0x672) {
      if ((int)(puVar20[1] - 1) <= (int)(uint)bVar4) {
        local_c0 = CONCAT44(uVar3,0xf);
        local_c8 = CONCAT62(local_c8._2_6_,puVar20[1] - 1);
        if (*puVar20 - 0x141 < 0x672) goto LAB_00667660;
        FUN_006d1fac(&local_d0);
        goto LAB_00667bf8;
      }
LAB_0066718c:
      lVar19 = (local_c8 & 0xffff) << 5;
    }
    else {
      FUN_006d21d8(&local_d0);
LAB_00667bf8:
      lVar19 = 0x1fffffffe0;
      if ((int)local_c0 == 3) goto LAB_0066718c;
    }
    local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
    local_c8 = CONCAT44(6,(uint)local_c8);
    uVar14 = puVar20[1];
    if (uVar14 != 0) goto LAB_006671b0;
LAB_00667684:
    local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
    lVar26 = 0x1fffffffe0;
    local_c8 = CONCAT44(6,(uint)local_c8);
    uVar14 = puVar20[1];
    if (uVar14 == 0) goto LAB_006676a4;
LAB_00667214:
    bVar4 = (byte)puVar20[2];
    if (uVar14 == bVar4) goto LAB_006676a4;
    local_c8 = CONCAT62(local_c8._2_6_,(ushort)bVar4);
    local_c0._0_4_ = 9;
    if (*puVar20 - 0x141 < 0x672) {
      local_c8 = CONCAT62(local_c8._2_6_,(short)(bVar4 + 1));
      if ((int)(puVar20[1] - 1) <= (int)(bVar4 + 1)) {
        local_c0._0_4_ = 0xf;
        local_c8 = CONCAT62(local_c8._2_6_,puVar20[1] - 1);
        if (*puVar20 - 0x141 < 0x672) goto LAB_006676a4;
        local_d0 = puVar20;
        FUN_006d1fac(&local_d0);
        goto LAB_00667c98;
      }
LAB_00667254:
      lVar24 = (local_c8 & 0xffff) << 5;
    }
    else {
      local_d0 = puVar20;
      FUN_006d21d8(&local_d0);
LAB_00667c98:
      lVar24 = 0x1fffffffe0;
      if ((int)local_c0 == 9) goto LAB_00667254;
    }
    local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
    local_c8 = CONCAT44(6,(uint)local_c8);
    uVar14 = puVar20[1];
    if (uVar14 != 0) goto LAB_00667278;
LAB_006676c4:
    lVar22 = 0x1fffffffe0;
  }
  local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
  lVar21 = 0x1fffffffe0;
  local_c0 = CONCAT44(local_c0._4_4_,1);
  local_c8 = CONCAT44(6,(uint)local_c8);
  uVar14 = puVar20[1];
  local_d0 = puVar20;
  if ((uVar14 != 0) && ((byte)puVar20[2] != uVar14)) {
    local_c8 = CONCAT62(local_c8._2_6_,uVar14 - 1);
    if (0x671 < *puVar20 - 0x141) {
      FUN_006d1fac(&local_d0,0xf);
      if ((int)local_c0 != 0xf) goto LAB_0066730c;
    }
    lVar21 = (local_c8 & 0xffff) << 5;
  }
LAB_0066730c:
  lVar10 = *(long *)(param_3 + 0x28);
  puVar13 = (undefined8 *)(lVar10 + lVar19);
  puVar2 = (undefined8 *)(lVar10 + lVar26);
  local_170 = *puVar13;
  uStack_168 = puVar13[1];
  local_160 = puVar13[2];
  uStack_158 = puVar13[3];
  local_150 = *puVar2;
  uStack_148 = puVar2[1];
  local_140 = puVar2[2];
  uStack_138 = puVar2[3];
  uVar23 = *(undefined8 *)(lVar10 + lVar24 + 0x10);
  uVar27 = *(ulong *)(lVar10 + lVar22 + 0x10);
  uVar25 = *(undefined8 *)(lVar10 + lVar21 + 0x10);
  if ((char)local_150 != (char)local_170) {
    return '\0';
  }
  if ((char)local_150 == '\0') {
    local_170._4_4_ = (int)((ulong)local_170 >> 0x20);
    local_150._4_4_ = (int)((ulong)local_150 >> 0x20);
    bVar6 = local_170._4_4_ != local_150._4_4_;
    if (bVar6) {
      return '\0';
    }
  }
  else {
    if ((char)local_150 == '\x01') {
      bVar6 = local_160 == local_140;
    }
    else {
      cVar7 = FUN_006cc658(&local_170,&local_150);
      if (cVar7 == '\0') {
        return '\0';
      }
      if ((char)local_170 == '\0') {
        uVar15 = 0;
        if ((char)local_150 == '\0') goto LAB_006673dc;
LAB_006673c8:
        uVar8 = (uint)local_150 >> 8 & 3;
      }
      else {
        uVar8 = 0;
        uVar15 = (uint)local_170 >> 8 & 3;
        if ((char)local_150 != '\0') goto LAB_006673c8;
      }
      bVar6 = uVar15 == uVar8;
    }
    if (!bVar6) {
      return '\0';
    }
  }
LAB_006673dc:
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_130[0] = (uint)**(ushort **)(param_3 + 0x18);
  local_130[1] = 0;
  memset(&local_f0,0,0x1c);
  local_f0 = 0;
  local_ec = 0;
  local_d8 = 0;
  local_128 = uVar23;
  local_120 = uVar27;
  local_f8 = uVar25;
  iVar9 = FUN_006d61a8(local_130,0);
  if (iVar9 != 1) {
    return '\0';
  }
  if (param_4 != '\0') {
    cVar7 = FUN_00665c38(param_3);
    if (cVar7 != '\0') {
      local_c8 = 0x400000000;
      local_d0 = (ushort *)&local_c0;
      FUN_006c33d0(param_3,2,0,&local_d0);
      if ((uint)local_c8 < 3) {
        FUN_006cde64(*param_1,param_3,0);
        if (local_d0 == (ushort *)&local_c0) {
          return cVar7;
        }
        free(local_d0);
        return cVar7;
      }
      if (local_d0 != (ushort *)&local_c0) {
        free(local_d0);
      }
    }
  }
  lVar19 = 0;
  pcVar17 = *(code **)(**(long **)(*(long *)(*(long *)(param_3 + 0x20) + 0x38) + 0x10) + 0x28);
  if (pcVar17 != (code *)&LAB_005bb2fc) {
    lVar19 = (*pcVar17)();
  }
  local_d0 = puVar20;
  local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
  local_c8 = CONCAT44(6,(uint)local_c8);
  local_c0 = CONCAT44(local_c0._4_4_,1);
  if (puVar20[1] == 0) {
LAB_00667a6c:
    lVar26 = 0x1fffffffe0;
  }
  else {
    if ((char)puVar20[2] == '\0') {
      local_c0 = CONCAT44(local_c0._4_4_,3);
      uVar14 = (ushort)(byte)puVar20[2];
      if (puVar20[1] == uVar14) goto LAB_00667a6c;
      local_c8 = CONCAT62(local_c8._2_6_,uVar14);
      if (*puVar20 - 0x141 < 0x672) {
        local_c8 = CONCAT62(local_c8._2_6_,uVar14);
        lVar26 = 0x1fffffffe0;
        if ((int)(uint)(byte)puVar20[2] < (int)(puVar20[1] - 1)) goto LAB_006674a0;
        local_c0 = CONCAT44(local_c0._4_4_,0xf);
        local_c0 = CONCAT44(local_c0._4_4_,0xf);
        local_c8 = CONCAT62(local_c8._2_6_,puVar20[1] - 1);
        if (*puVar20 - 0x141 < 0x672) goto LAB_00667a6c;
        FUN_006d1fac(&local_d0,0xf);
      }
      else {
        FUN_006d21d8(&local_d0);
      }
      lVar26 = 0x1fffffffe0;
      if ((int)local_c0 != 1) goto LAB_006674a0;
    }
    lVar26 = (local_c8 & 0xffff) << 5;
  }
LAB_006674a0:
  pcVar11 = (char *)((long)&local_180 + 1);
  pcVar1 = (char *)((long)local_130 + ((uVar27 >> 4 & 0xf) - 0x4f));
  local_178 = 0;
  lVar26 = *(long *)(param_3 + 0x28) + lVar26;
  if (pcVar1 != pcVar11) {
    uVar16 = 0;
    do {
      cVar7 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      if (cVar7 != '\x05') {
        if (cVar7 != '\0') {
          *(char *)((long)local_130 + (uVar16 - 0x47)) = cVar7;
        }
        uVar16 = (ulong)((uint)(cVar7 != '\0') + (int)uVar16 & 0xf);
      }
    } while (pcVar11 != pcVar1);
    local_178 = (ulong)(byte)((int)uVar16 << 4);
  }
  uVar3 = *(undefined4 *)(lVar26 + 4);
  puVar18 = (ulong *)param_2[3];
  local_180 = uVar27;
  if (puVar18 == (ulong *)0x0) {
    lVar24 = param_2[2];
    puVar12 = (ulong *)(lVar24 + 0x18);
LAB_00667aec:
    uVar25 = *(undefined8 *)(lVar24 + 0x38);
    puVar18 = (ulong *)FUN_00a510d4(uVar25,*(long *)(param_2[5] + 8) + 0x6280,param_2 + 4,0);
    FUN_00a240d8(lVar24 + 0x10,puVar18);
    uVar27 = *(ulong *)(lVar24 + 0x18) & 0xfffffffffffffff8;
    puVar18[1] = (ulong)puVar12;
    *puVar18 = *puVar18 & 7 | uVar27;
    *(ulong **)(uVar27 + 8) = puVar18;
    *(ulong *)(lVar24 + 0x18) = (ulong)puVar18 | *(ulong *)(lVar24 + 0x18) & 7;
    *param_2 = uVar25;
    param_2[1] = puVar18;
  }
  else {
    lVar24 = param_2[2];
    puVar12 = (ulong *)(lVar24 + 0x18);
    if (puVar18 == puVar12) goto LAB_00667aec;
    lVar22 = *(long *)(param_2[5] + 8) + 0x6280;
    if ((*(ushort *)((long)puVar18 + 0x36) >> 2 & 1) == 0) {
      uVar25 = *(undefined8 *)(lVar24 + 0x38);
      puVar12 = (ulong *)FUN_00a510d4(uVar25,lVar22,param_2 + 4,0);
      FUN_00a240d8(lVar24 + 0x10,puVar12);
      uVar27 = *puVar18;
      puVar12[1] = (ulong)puVar18;
      *puVar12 = *puVar12 & 7 | uVar27 & 0xfffffffffffffff8;
      *(ulong **)((uVar27 & 0xfffffffffffffff8) + 8) = puVar12;
      *puVar18 = (ulong)puVar12 | *puVar18 & 7;
    }
    else {
      uVar25 = *(undefined8 *)(lVar24 + 0x38);
      puVar12 = (ulong *)FUN_00a510d4(uVar25,lVar22,param_2 + 4,0);
      FUN_00a251c8(lVar24,puVar18,puVar12);
    }
    *param_2 = uVar25;
    param_2[1] = puVar12;
  }
  *(undefined4 *)(param_2 + 0xc) = 0x18a;
  FUN_006d1eec(&local_d0);
  local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
  param_2[6] = local_d0;
  local_c8 = CONCAT44(1,(uint)local_c8);
  if (local_d0[1] == 0) {
LAB_00667704:
    local_c8 = CONCAT44(7,(uint)local_c8);
    local_c0 = 0x10;
  }
  else {
    bVar4 = (byte)local_d0[2];
    if (local_d0[1] == (ushort)bVar4) goto LAB_00667704;
    local_c8 = CONCAT62(local_c8._2_6_,(ushort)bVar4);
    if (*local_d0 - 0x141 < 0x672) {
      local_c0 = CONCAT44(local_c0._4_4_,3);
      local_c8 = CONCAT62(local_c8._2_6_,(ushort)bVar4);
      if ((int)(local_d0[1] - 1) <= (int)(uint)bVar4) goto LAB_00667704;
    }
    else {
      local_c0 = CONCAT44(local_c0._4_4_,3);
      FUN_006d21d8(&local_d0);
    }
  }
  *(int *)(param_2 + 0xb) = (int)local_c0;
  param_2[9] = local_d0;
  param_2[10] = local_c8;
  *(undefined1 *)((long)param_2 + 100) = 0;
  local_d0 = (ushort *)CONCAT44(uVar3,0x1000000);
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  FUN_00a5f49c(param_2[1],*param_2,&local_d0);
  puVar13 = (undefined8 *)FUN_006665ac(param_2,&local_150);
  local_d0 = (ushort *)puVar13[6];
  local_c8._0_4_ = (uint)local_c8 & 0xffff0000;
  local_c8 = CONCAT44(6,(uint)local_c8);
  local_c0 = CONCAT44(local_c0._4_4_,1);
  uVar14 = local_d0[1];
  if ((uVar14 != 0) && ((byte)local_d0[2] != uVar14)) {
    local_c8 = CONCAT62(local_c8._2_6_,uVar14 - 1);
    if (0x671 < *local_d0 - 0x141) {
      FUN_006d1fac(&local_d0,0xf);
      if ((int)local_c0 != 0xf) goto LAB_00667800;
    }
    puVar5 = local_d0;
    local_d0 = (ushort *)CONCAT71(local_d0._1_7_,1);
    local_c8 = 0;
    local_c0 = 0;
    local_d0._4_4_ = SUB84(puVar5,4);
    local_d0 = (ushort *)(CONCAT44(local_d0._4_4_,(undefined4)local_d0) & 0xfffffffffff000ff);
    FUN_00a5f49c(puVar13[1],*puVar13,&local_d0);
  }
LAB_00667800:
  *(undefined1 *)((long)puVar13 + 100) = 1;
  puVar12 = *(ulong **)(*(long *)(puVar13[0xd] + 8) + 8);
  puVar18 = (ulong *)(*(long *)(*(long *)(puVar13[0xd] + 8) + 0x20) + 0x18);
  if ((puVar18 != puVar12) && (puVar12 != (ulong *)0x0)) {
    puVar18 = puVar12;
  }
  lVar24 = *(long *)(param_3 + 0x20);
  uVar28 = *(undefined8 *)(lVar24 + 0x38);
  local_1a0 = 0x1fffffffe0;
  puVar12 = (ulong *)FUN_00a510d4(uVar28,*(long *)(lVar19 + 8) +
                                         (ulong)**(ushort **)(param_3 + 0x18) * 0x40,param_3 + 0x48,
                                  0);
  FUN_00a240d8(lVar24 + 0x10,puVar12);
  uVar27 = *puVar18;
  puVar12[1] = (ulong)puVar18;
  *puVar12 = *puVar12 & 7 | uVar27 & 0xfffffffffffffff8;
  *(ulong **)((uVar27 & 0xfffffffffffffff8) + 8) = puVar12;
  *puVar18 = (ulong)puVar12 | *puVar18 & 7;
  local_c8 = 0;
  local_d0 = (ushort *)CONCAT44(*(undefined4 *)(lVar26 + 4),0x1000000);
  local_c0 = 0;
  local_b8 = 0;
  FUN_00a5f49c(puVar12,uVar28,&local_d0);
  FUN_00a5f49c(puVar12,uVar28,&local_170);
  uVar25 = local_d0;
  local_d0 = (ushort *)CONCAT71(local_d0._1_7_,1);
  local_c8 = 0;
  local_d0._4_4_ = SUB84(uVar25,4);
  local_d0 = (ushort *)(CONCAT44(local_d0._4_4_,(undefined4)local_d0) & 0xfffffffffff000ff);
  local_c0 = uVar23;
  FUN_00a5f49c(puVar12,uVar28,&local_d0);
  local_d0 = (ushort *)CONCAT44(*(undefined4 *)(lVar26 + 4),0x4000000);
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  FUN_00a5f49c(puVar12,uVar28,&local_d0);
  uVar23 = local_d0;
  local_d0 = (ushort *)CONCAT71(local_d0._1_7_,1);
  local_c8 = 0;
  local_c0 = local_178;
  local_d0._4_4_ = SUB84(uVar23,4);
  local_d0 = (ushort *)(CONCAT44(local_d0._4_4_,(undefined4)local_d0) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar28,&local_d0);
  local_c8 = CONCAT44(6,(uint)local_c8);
  local_c0 = CONCAT44(local_c0._4_4_,1);
  uVar14 = puVar20[1];
  local_d0 = puVar20;
  if ((uVar14 != 0) && ((byte)puVar20[2] != uVar14)) {
    local_c8 = CONCAT62((int6)(local_c8 >> 0x10),uVar14 - 1);
    if (0x671 < *puVar20 - 0x141) {
      FUN_006d1fac(&local_d0,0xf);
      if ((int)local_c0 != 0xf) goto LAB_00667a04;
    }
    local_1a0 = (local_c8 & 0xffff) << 5;
  }
LAB_00667a04:
  puVar20 = local_d0;
  local_c0 = *(undefined8 *)(*(long *)(param_3 + 0x28) + local_1a0 + 0x10);
  local_d0 = (ushort *)CONCAT71(local_d0._1_7_,1);
  local_c8 = 0;
  local_d0._4_4_ = SUB84(puVar20,4);
  local_d0 = (ushort *)(CONCAT44(local_d0._4_4_,(undefined4)local_d0) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar28,&local_d0);
  FUN_00a5a018(param_3);
  return '\x01';
}


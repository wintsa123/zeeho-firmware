// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0068ca70
// address: 0x68ca70
// body: available
// range: 0x68ca70-0x68d6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068ca70(long param_1,ulong *param_2,uint param_3,int param_4,uint param_5)

{
  byte bVar1;
  undefined6 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ushort *puVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  long lVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  size_t __size;
  undefined8 *__ptr;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long local_b8;
  uint local_ac;
  undefined **local_90;
  long local_70;
  undefined4 local_68;
  ulong local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  
  if (param_4 == 2) {
    local_70 = 0x1d900;
    local_68 = 0x764;
    local_90 = &PTR_PTR_0139cf60;
  }
  else if (param_4 == 3) {
    local_70 = 0x16880;
    local_68 = 0x5a2;
    local_90 = &PTR_PTR_0139cf30;
  }
  else if (param_4 == 1) {
    local_70 = 0x1a940;
    local_68 = 0x6a5;
    local_90 = &PTR_PTR_0139ce40;
  }
  else {
    local_70 = 0x1dc40;
    local_68 = 0x771;
    local_90 = &PTR_PTR_0139d0b0;
  }
  puVar10 = (ushort *)param_2[3];
  local_30 = CONCAT44(6,(undefined4)local_30);
  uVar2 = (undefined6)(local_30 >> 0x10);
  local_30 = local_30 & 0xffffffffffff0000;
  uVar20 = param_2[4];
  local_28 = CONCAT44(local_28._4_4_,1);
  local_38 = puVar10;
  if (puVar10[1] == 0) {
LAB_0068d340:
    lVar11 = 0x1fffffffe0;
  }
  else {
    bVar1 = (byte)puVar10[2];
    if (puVar10[1] == (ushort)bVar1) goto LAB_0068d340;
    local_30 = CONCAT62(uVar2,(ushort)bVar1);
    local_28 = CONCAT44(local_28._4_4_,3);
    if (*puVar10 - 0x141 < 0x672) {
      if ((int)(puVar10[1] - 1) <= (int)(uint)bVar1) {
        local_28 = CONCAT44(local_28._4_4_,0xf);
        local_30 = CONCAT62(uVar2,puVar10[1] - 1);
        if (*puVar10 - 0x141 < 0x672) goto LAB_0068d340;
        FUN_006d1fac(&local_38);
        goto LAB_0068d65c;
      }
LAB_0068cb4c:
      lVar11 = (local_30 & 0xffff) << 5;
    }
    else {
      FUN_006d21d8(&local_38);
LAB_0068d65c:
      if ((int)local_28 == 3) goto LAB_0068cb4c;
      lVar11 = 0x1fffffffe0;
    }
  }
  local_60 = param_2[9];
  uVar17 = *(uint *)(param_2[5] + lVar11 + 4);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  if (local_90 !=
      (undefined **)
      (*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) + ((ulong)uVar17 & 0x7fffffff) * 0x10)
      & 0xfffffffffffffff8)) {
    local_ac = FUN_00a828cc(*(long *)(param_1 + 0x70),local_90,"",0);
    if (local_90 == &PTR_PTR_0139ce40) {
      uVar19 = *(undefined8 *)(uVar20 + 0x38);
      puVar12 = (ulong *)FUN_00a510d4(uVar19,*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x3c0,
                                      &local_60,0);
      FUN_00a240d8(uVar20 + 0x10,puVar12);
      uVar15 = *param_2;
      puVar12[1] = (ulong)param_2;
      *puVar12 = *puVar12 & 7 | uVar15 & 0xfffffffffffffff8;
      *(ulong **)((uVar15 & 0xfffffffffffffff8) + 8) = puVar12;
      local_30 = 0;
      *param_2 = (ulong)puVar12 | *param_2 & 7;
      local_28 = 0;
      local_38 = (ushort *)CONCAT44(local_ac,0x1000000);
      local_20 = 0;
      FUN_00a5f49c(puVar12,uVar19,&local_38);
      uVar9 = 6;
      if (param_3 < 3) {
        uVar9 = (&DAT_01213a70)[param_3] & 0xfff;
      }
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_38 = (ushort *)CONCAT44(uVar17,uVar9 << 8);
      FUN_00a5f49c(puVar12,uVar19,&local_38);
      uVar17 = local_ac;
    }
    else {
      uVar19 = *(undefined8 *)(uVar20 + 0x38);
      lVar11 = uVar20 + 0x10;
      puVar12 = (ulong *)FUN_00a510d4(uVar19,*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x240,
                                      &local_60,0);
      FUN_00a240d8(lVar11,puVar12);
      uVar15 = *param_2;
      puVar12[1] = (ulong)param_2;
      *puVar12 = *puVar12 & 7 | uVar15 & 0xfffffffffffffff8;
      *(ulong **)((uVar15 & 0xfffffffffffffff8) + 8) = puVar12;
      local_30 = 0;
      *param_2 = (ulong)puVar12 | *param_2 & 7;
      local_28 = 0;
      local_38 = (ushort *)CONCAT44(local_ac,0x1000000);
      local_20 = 0;
      FUN_00a5f49c(puVar12,uVar19,&local_38);
      if (param_4 == 0) {
        uVar17 = local_ac;
      }
      else {
        lVar16 = 0;
        while( true ) {
          uVar8 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
          uVar19 = *(undefined8 *)(uVar20 + 0x38);
          puVar12 = (ulong *)FUN_00a510d4(uVar19,*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x3c0,
                                          &local_60,0);
          FUN_00a240d8(lVar11,puVar12);
          uVar15 = *param_2;
          puVar12[1] = (ulong)param_2;
          *puVar12 = *puVar12 & 7 | uVar15 & 0xfffffffffffffff8;
          *(ulong **)((uVar15 & 0xfffffffffffffff8) + 8) = puVar12;
          local_30 = 0;
          *param_2 = (ulong)puVar12 | *param_2 & 7;
          local_28 = 0;
          local_38 = (ushort *)CONCAT44(uVar8,0x1000000);
          local_20 = 0;
          FUN_00a5f49c(puVar12,uVar19,&local_38);
          uVar14 = 6;
          uVar9 = param_3 + (uint)lVar16;
          if (uVar9 < 3) {
            uVar14 = (&DAT_01213a70)[uVar9] & 0xfff;
          }
          local_30 = 0;
          local_38 = (ushort *)CONCAT44(uVar17,uVar14 << 8);
          local_28 = 0;
          local_20 = 0;
          FUN_00a5f49c(puVar12,uVar19,&local_38);
          uVar9 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),local_90,"",0);
          uVar19 = *(undefined8 *)(uVar20 + 0x38);
          puVar12 = (ulong *)FUN_00a510d4(uVar19,*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x200,
                                          &local_60,0);
          FUN_00a240d8(lVar11,puVar12);
          uVar15 = *param_2;
          puVar12[1] = (ulong)param_2;
          *puVar12 = *puVar12 & 7 | uVar15 & 0xfffffffffffffff8;
          *(ulong **)((uVar15 & 0xfffffffffffffff8) + 8) = puVar12;
          local_30 = 0;
          *param_2 = (ulong)puVar12 | *param_2 & 7;
          local_28 = 0;
          local_20 = 0;
          local_38 = (ushort *)CONCAT44(uVar9,0x1000000);
          FUN_00a5f49c(puVar12,uVar19,&local_38);
          local_30 = 0;
          local_28 = 0;
          local_38 = (ushort *)((ulong)local_ac << 0x20);
          local_20 = 0;
          FUN_00a5f49c(puVar12,uVar19,&local_38);
          local_30 = 0;
          local_28 = 0;
          local_38 = (ushort *)((ulong)uVar8 << 0x20);
          local_20 = 0;
          FUN_00a5f49c(puVar12,uVar19,&local_38);
          lVar6 = (long)local_38;
          local_28 = 6;
          if ((uint)lVar16 < 3) {
            local_28 = (ulong)(uint)(&DAT_01213a70)[lVar16];
          }
          local_38 = (ushort *)CONCAT71(local_38._1_7_,1);
          local_30 = 0;
          lVar16 = lVar16 + 1;
          local_38._4_4_ = SUB84(lVar6,4);
          local_38 = (ushort *)(CONCAT44(local_38._4_4_,(undefined4)local_38) & 0xfffffffffff000ff);
          FUN_00a5f49c(puVar12,uVar19,&local_38);
          if (lVar16 == (ulong)(param_4 - 1) + 1) break;
          local_ac = uVar9;
        }
        uVar17 = uVar9;
      }
    }
  }
  local_b8 = uVar20 + 0x10;
  FUN_006d54e8(&local_38,local_68);
  uVar19 = *(undefined8 *)(uVar20 + 0x38);
  puVar12 = (ulong *)FUN_00a510d4(uVar19,*(long *)(*(long *)(param_1 + 0x80) + 8) + local_70,
                                  &local_60,0);
  FUN_00a240d8(local_b8,puVar12);
  uVar20 = *param_2;
  puVar12[1] = (ulong)param_2;
  *puVar12 = *puVar12 & 7 | uVar20 & 0xfffffffffffffff8;
  *(ulong **)((uVar20 & 0xfffffffffffffff8) + 8) = puVar12;
  local_50 = 0;
  *param_2 = (ulong)puVar12 | *param_2 & 7;
  local_48 = 0;
  local_40 = 0;
  local_58 = (ushort *)((ulong)uVar17 << 0x20);
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  lVar11 = (long)local_58;
  local_58 = (ushort *)CONCAT71(local_58._1_7_,1);
  local_50 = 0;
  local_48 = 0;
  local_58._4_4_ = SUB84(lVar11,4);
  local_58 = (ushort *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  local_50._0_4_ = (uint)local_50 & 0xffff0000;
  local_50 = CONCAT44(6,(uint)local_50);
  local_48 = CONCAT44(local_48._4_4_,1);
  local_58 = puVar10;
  if ((puVar10[1] == 0) || (bVar1 = (byte)puVar10[2], puVar10[1] == (ushort)bVar1)) {
LAB_0068d338:
    lVar11 = 0x1fffffffe0;
  }
  else {
    local_50 = CONCAT62(local_50._2_6_,(ushort)bVar1);
    local_48 = CONCAT44(local_48._4_4_,4);
    if (*puVar10 - 0x141 < 0x672) {
      local_50 = CONCAT62(local_50._2_6_,(short)(bVar1 + 2));
      if ((int)(puVar10[1] - 1) <= (int)(bVar1 + 2)) {
        local_48 = CONCAT44(local_48._4_4_,0xf);
        local_50 = CONCAT62(local_50._2_6_,puVar10[1] - 1);
        if (*puVar10 - 0x141 < 0x672) goto LAB_0068d338;
        FUN_006d1fac(&local_58);
        goto LAB_0068d330;
      }
    }
    else {
      FUN_006d21d8(&local_58);
LAB_0068d330:
      if ((int)local_48 != 4) goto LAB_0068d338;
    }
    lVar11 = (local_50 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar12,uVar19,param_2[5] + lVar11);
  puVar5 = local_58;
  local_50 = 0;
  local_58 = (ushort *)CONCAT71(local_58._1_7_,1);
  local_48 = 0;
  local_58._4_4_ = SUB84(puVar5,4);
  local_58 = (ushort *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  local_50._0_4_ = (uint)local_50 & 0xffff0000;
  local_50 = CONCAT44(6,(uint)local_50);
  local_48 = CONCAT44(local_48._4_4_,1);
  local_58 = puVar10;
  if (puVar10[1] == 0) {
LAB_0068d2f8:
    lVar11 = 0x1fffffffe0;
  }
  else {
    bVar1 = (byte)puVar10[2];
    if (puVar10[1] == (ushort)bVar1) goto LAB_0068d2f8;
    local_50 = CONCAT62(local_50._2_6_,(ushort)bVar1);
    local_48 = CONCAT44(local_48._4_4_,5);
    if (*puVar10 - 0x141 < 0x672) {
      local_50 = CONCAT62(local_50._2_6_,(short)(bVar1 + 4));
      if ((int)(puVar10[1] - 1) <= (int)(bVar1 + 4)) {
        local_48 = CONCAT44(local_48._4_4_,0xf);
        local_50 = CONCAT62(local_50._2_6_,puVar10[1] - 1);
        if (*puVar10 - 0x141 < 0x672) goto LAB_0068d2f8;
        FUN_006d1fac(&local_58);
        goto LAB_0068d2f0;
      }
    }
    else {
      FUN_006d21d8(&local_58);
LAB_0068d2f0:
      if ((int)local_48 != 5) goto LAB_0068d2f8;
    }
    lVar11 = (local_50 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar12,uVar19,param_2[5] + lVar11);
  puVar10 = local_58;
  local_58 = (ushort *)CONCAT71(local_58._1_7_,1);
  local_50 = 0;
  local_48 = 0;
  local_58._4_4_ = SUB84(puVar10,4);
  local_58 = (ushort *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  uVar20 = (ulong)local_58;
  local_58 = (ushort *)CONCAT71(local_58._1_7_,1);
  local_50 = 0;
  local_58._4_4_ = SUB84(uVar20,4);
  local_58 = (ushort *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  local_48 = (ulong)param_5;
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  uVar20 = (ulong)local_58;
  local_58 = (ushort *)CONCAT71(local_58._1_7_,1);
  local_50 = 0;
  local_48 = 0;
  local_58._4_4_ = SUB84(uVar20,4);
  local_58 = (ushort *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  uVar20 = (ulong)local_58;
  local_58 = (ushort *)CONCAT71(local_58._1_7_,1);
  local_50 = 0;
  local_48 = 0;
  local_58._4_4_ = SUB84(uVar20,4);
  local_58 = (ushort *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  uVar20 = (ulong)local_58;
  local_58 = (ushort *)CONCAT71(local_58._1_7_,1);
  local_50 = 0;
  local_48 = 0;
  local_58._4_4_ = SUB84(uVar20,4);
  local_58 = (ushort *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  uVar20 = (ulong)local_58;
  local_58 = (ushort *)CONCAT71(local_58._1_7_,1);
  local_50 = 0;
  local_48 = 0;
  local_58._4_4_ = SUB84(uVar20,4);
  local_58 = (ushort *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar12,uVar19,&local_58);
  local_58 = (ushort *)param_2[8];
  if (((ulong)local_58 & 0xfffffffffffffff8) == 0) {
LAB_0068d290:
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x68d29c);
    (*pcVar7)();
  }
  if (((ulong)local_58 & 7) == 0) {
    if (((ulong)local_58 & 7) == 0) {
      uVar20 = (ulong)local_58 & 0xfffffffffffffff8;
      param_2[8] = uVar20;
    }
    else {
      uVar20 = 0;
      param_2[8] = 0;
    }
  }
  else {
    if ((((uint)local_58 & 7) != 3) || (((ulong)local_58 & 0xfffffffffffffff8) == 0))
    goto LAB_0068d290;
    uVar20 = *(ulong *)(((ulong)local_58 & 0xfffffffffffffff8) + 8);
  }
  if (*(long *)(uVar20 + 0x28) != 0) {
    uVar17 = *(uint *)(param_1 + 0xb0);
    if (uVar17 < *(uint *)(param_1 + 0xb4)) {
      puVar13 = *(undefined8 **)(param_1 + 0xa8);
      lVar11 = (ulong)uVar17 << 4;
    }
    else {
      uVar20 = (ulong)*(uint *)(param_1 + 0xb4) + 2;
      uVar15 = uVar20 | uVar20 >> 1;
      uVar15 = uVar15 | uVar15 >> 2;
      uVar15 = uVar15 | uVar15 >> 4;
      uVar15 = uVar15 | uVar15 >> 8;
      local_58 = (ushort *)((uVar15 | uVar15 >> 0x10 | uVar20 >> 0x20) + 1);
      if (local_58 < 0x100000000) {
        __size = (long)local_58 * 0x10;
        uVar18 = SUB84(local_58,0);
      }
      else {
        uVar18 = 0xffffffff;
        __size = 0xffffffff0;
        local_58 = (ushort *)0xffffffff;
      }
      puVar13 = malloc(__size);
      if (puVar13 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar17 = *(uint *)(param_1 + 0xb0);
      }
      __ptr = *(undefined8 **)(param_1 + 0xa8);
      lVar11 = (ulong)uVar17 * 0x10;
      puVar4 = puVar13;
      for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar17 * 2; puVar3 = puVar3 + 2) {
        if (puVar4 != (undefined8 *)0x0) {
          uVar19 = puVar3[1];
          *puVar4 = *puVar3;
          puVar4[1] = uVar19;
        }
        puVar4 = puVar4 + 2;
      }
      if (__ptr != (undefined8 *)(param_1 + 0xb8)) {
        free(__ptr);
        uVar17 = *(uint *)(param_1 + 0xb0);
        lVar11 = (ulong)uVar17 << 4;
      }
      *(undefined8 **)(param_1 + 0xa8) = puVar13;
      *(undefined4 *)(param_1 + 0xb4) = uVar18;
    }
    if ((long)puVar13 + lVar11 != 0) {
      *(ulong **)((long)puVar13 + lVar11) = puVar12;
      *(ulong *)((long)puVar13 + lVar11 + 8) = (ulong)param_5;
      uVar17 = *(uint *)(param_1 + 0xb0);
    }
    *(uint *)(param_1 + 0xb0) = uVar17 + 1;
  }
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  return;
}


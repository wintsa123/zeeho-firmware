// 功能：功能未能确认；可见对 SUB84、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0068d9b8
// address: 0x68d9b8
// body: available
// range: 0x68d9b8-0x68f0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0068d9b8(long param_1,ulong *param_2)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  undefined6 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ushort *puVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  int *piVar16;
  size_t sVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  ulong *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint uVar27;
  undefined4 uVar28;
  uint uVar29;
  ushort *puVar30;
  long local_100;
  uint local_f4;
  long local_e8;
  uint local_e0;
  byte local_dc;
  long local_d8;
  ulong local_98;
  undefined8 local_90;
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  int *local_70;
  uint local_68;
  undefined4 local_64;
  int local_60 [24];
  
  local_70 = (int *)param_2[8];
  if (((ulong)local_70 & 0xfffffffffffffff8) != 0) {
    if (((ulong)local_70 & 7) == 0) {
      if (((ulong)local_70 & 7) == 0) {
        puVar24 = (ulong *)((ulong)local_70 & 0xfffffffffffffff8);
        param_2[8] = (ulong)puVar24;
      }
      else {
        puVar24 = (ulong *)0x0;
        param_2[8] = 0;
      }
    }
    else {
      if ((((uint)local_70 & 7) != 3) || (((ulong)local_70 & 0xfffffffffffffff8) == 0))
      goto LAB_0068d9f0;
      puVar24 = *(ulong **)(((ulong)local_70 & 0xfffffffffffffff8) + 8);
    }
    if ((((uint)*puVar24 >> 2 & 1) != 0) || (uVar20 = *puVar24 & 0xfffffffffffffff8, uVar20 == 0)) {
      return 0;
    }
    iVar10 = FUN_0068d6d4(param_1,uVar20);
    uVar1 = iVar10 + (int)puVar24[1];
    uVar20 = puVar24[3];
    if (*(char *)(param_1 + 0x98) == '\0') {
      local_70 = (int *)param_2[8];
      if (((ulong)local_70 & 0xfffffffffffffff8) == 0) goto LAB_0068d9f0;
      if (((ulong)local_70 & 7) == 0) {
        if (((ulong)local_70 & 7) == 0) {
          uVar14 = (ulong)local_70 & 0xfffffffffffffff8;
          param_2[8] = uVar14;
        }
        else {
          uVar14 = 0;
          param_2[8] = 0;
        }
      }
      else {
        if ((((uint)local_70 & 7) != 3) || (((ulong)local_70 & 0xfffffffffffffff8) == 0))
        goto LAB_0068d9f0;
        uVar14 = *(ulong *)(((ulong)local_70 & 0xfffffffffffffff8) + 8);
      }
      lVar22 = *(long *)(uVar14 + 0x28);
      if (lVar22 != 0) {
        *(undefined1 *)(param_1 + 0x98) = 1;
        *(undefined8 *)(param_1 + 0xa0) =
             *(undefined8 *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8 + 8);
      }
    }
    local_70 = (int *)param_2[8];
    if (((ulong)local_70 & 0xfffffffffffffff8) != 0) {
      if (((ulong)local_70 & 7) == 0) {
        if (((ulong)local_70 & 7) == 0) {
          uVar14 = (ulong)local_70 & 0xfffffffffffffff8;
          param_2[8] = uVar14;
        }
        else {
          uVar14 = 0;
          param_2[8] = 0;
        }
      }
      else {
        if ((((uint)local_70 & 7) != 3) || (((ulong)local_70 & 0xfffffffffffffff8) == 0))
        goto LAB_0068d9f0;
        uVar14 = *(ulong *)(((ulong)local_70 & 0xfffffffffffffff8) + 8);
      }
      if (*(long *)(uVar14 + 0x28) != 0) {
        uVar23 = *(uint *)(param_1 + 0xb0);
        if (uVar23 < *(uint *)(param_1 + 0xb4)) {
          puVar15 = *(undefined8 **)(param_1 + 0xa8);
          lVar22 = (ulong)uVar23 << 4;
        }
        else {
          uVar14 = (ulong)*(uint *)(param_1 + 0xb4) + 2;
          uVar19 = uVar14 | uVar14 >> 1;
          uVar19 = uVar19 | uVar19 >> 2;
          uVar19 = uVar19 | uVar19 >> 4;
          uVar19 = uVar19 | uVar19 >> 8;
          local_70 = (int *)((uVar19 | uVar19 >> 0x10 | uVar14 >> 0x20) + 1);
          if (local_70 < (int *)0x100000000) {
            sVar17 = (long)local_70 * 0x10;
            uVar28 = SUB84(local_70,0);
          }
          else {
            uVar28 = 0xffffffff;
            sVar17 = 0xffffffff0;
            local_70 = (int *)0xffffffff;
          }
          puVar15 = malloc(sVar17);
          if (puVar15 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar23 = *(uint *)(param_1 + 0xb0);
          }
          puVar18 = *(undefined8 **)(param_1 + 0xa8);
          lVar22 = (ulong)uVar23 * 0x10;
          puVar7 = puVar15;
          for (puVar6 = puVar18; puVar6 != puVar18 + (ulong)uVar23 * 2; puVar6 = puVar6 + 2) {
            if (puVar7 != (undefined8 *)0x0) {
              uVar25 = puVar6[1];
              *puVar7 = *puVar6;
              puVar7[1] = uVar25;
            }
            puVar7 = puVar7 + 2;
          }
          if (puVar18 != (undefined8 *)(param_1 + 0xb8)) {
            free(puVar18);
            uVar23 = *(uint *)(param_1 + 0xb0);
            lVar22 = (ulong)uVar23 << 4;
          }
          *(undefined8 **)(param_1 + 0xa8) = puVar15;
          *(undefined4 *)(param_1 + 0xb4) = uVar28;
        }
        if ((long)puVar15 + lVar22 != 0) {
          *(ulong **)((long)puVar15 + lVar22) = param_2;
          *(ulong *)((long)puVar15 + lVar22 + 8) = (ulong)uVar1;
          uVar23 = *(uint *)(param_1 + 0xb0);
        }
        *(uint *)(param_1 + 0xb0) = uVar23 + 1;
      }
      local_70 = local_60;
      local_68 = 0;
      local_64 = 8;
      FUN_00727820(*(undefined8 *)(param_1 + 0x90),uVar1,uVar20,&local_70);
      piVar2 = local_70 + (ulong)local_68 * 3;
      if (local_70 == piVar2) {
        uVar25 = 0;
      }
      else {
        uVar25 = 0;
        piVar16 = local_70;
        do {
          uVar23 = piVar16[1];
          if (uVar1 != uVar23) {
            uVar4 = *piVar16 - uVar1;
            uVar29 = uVar4;
            if (uVar4 < uVar4 + piVar16[2]) {
              do {
                uVar27 = 0;
                uVar25 = *(undefined8 *)(param_1 + 0x70);
                iVar10 = FUN_006cdc04(*(undefined2 *)param_2[3]);
                if (iVar10 != 2) {
                  local_90 = (ushort *)param_2[3];
                  local_88._0_4_ = (uint)local_88 & 0xffff0000;
                  local_88 = CONCAT44(6,(uint)local_88);
                  local_80 = CONCAT44(local_80._4_4_,1);
                  if ((local_90[1] == 0) ||
                     (bVar3 = (byte)local_90[2], local_90[1] == (ushort)bVar3)) {
LAB_0068e4bc:
                    lVar22 = 0x1fffffffe0;
                  }
                  else {
                    local_88 = CONCAT62(local_88._2_6_,(ushort)bVar3);
                    local_80 = CONCAT44(local_80._4_4_,6);
                    if (*local_90 - 0x141 < 0x672) {
                      local_88 = CONCAT62(local_88._2_6_,(short)(bVar3 + 6));
                      if ((int)(local_90[1] - 1) <= (int)(bVar3 + 6)) {
                        local_80 = CONCAT44(local_80._4_4_,0xf);
                        local_88 = CONCAT62(local_88._2_6_,local_90[1] - 1);
                        if (*local_90 - 0x141 < 0x672) goto LAB_0068e4bc;
                        FUN_006d1fac(&local_90);
                        goto LAB_0068ee1c;
                      }
                    }
                    else {
                      FUN_006d21d8(&local_90);
LAB_0068ee1c:
                      if ((int)local_80 != 6) {
                        lVar22 = 0x1fffffffe0;
                        goto LAB_0068dc1c;
                      }
                    }
                    lVar22 = (local_88 & 0xffff) << 5;
                  }
LAB_0068dc1c:
                  lVar22 = FUN_00a80f10(uVar25,*(undefined4 *)(param_2[5] + lVar22 + 4));
                  uVar27 = *(uint *)(*(long *)(lVar22 + 0x28) + 0x30);
                }
                if (uVar1 == uVar27) {
                  local_f4 = uVar23;
                }
                else {
                  local_f4 = uVar23 - (uVar1 - uVar27);
                }
                if ((uVar29 == 0) ||
                   (uVar27 = (uVar29 & 0xaaaaaaaa) >> 1 | (uVar29 & 0x55555555) << 1,
                   uVar27 = (uVar27 & 0xcccccccc) >> 2 | (uVar27 & 0x33333333) << 2,
                   uVar27 = (uVar27 & 0xf0f0f0f0) >> 4 | (uVar27 & 0xf0f0f0f) << 4,
                   uVar27 = (uVar27 & 0xff00ff00) >> 8 | (uVar27 & 0xff00ff) << 8,
                   uVar27 = 1 << (ulong)((uint)LZCOUNT(uVar27 >> 0x10 | uVar27 << 0x10) & 0x1f),
                   3 < uVar27)) {
                  uVar27 = uVar29 >> 2;
                  iVar10 = piVar16[2];
                  uVar12 = (uVar4 + iVar10) - uVar29;
                  uVar13 = uVar12 >> 2;
                  if (uVar13 == 0) {
                    if (uVar12 == 1) {
                      lVar22 = 0x12f80;
                    }
                    else {
                      lVar22 = 0x17d40;
                      if (uVar12 != 2) {
                        lVar22 = 0x15700;
                      }
                    }
                    local_98 = param_2[9];
                    uVar20 = param_2[4];
                    if (local_98 != 0) {
                      FUN_00ef4498(&local_98,local_98,2);
                    }
                    local_88 = CONCAT44(6,(uint)local_88);
                    puVar30 = (ushort *)param_2[3];
                    uVar5 = (undefined6)(local_88 >> 0x10);
                    local_88 = local_88 & 0xffffffffffff0000;
                    local_80 = CONCAT44(local_80._4_4_,1);
                    local_90 = puVar30;
                    if (puVar30[1] == 0) {
LAB_0068eb8c:
                      lVar21 = 0x1fffffffe0;
                    }
                    else {
                      bVar3 = (byte)puVar30[2];
                      if (puVar30[1] == (ushort)bVar3) goto LAB_0068eb8c;
                      local_88 = CONCAT62(uVar5,(ushort)bVar3);
                      local_80 = CONCAT44(local_80._4_4_,3);
                      if (*puVar30 - 0x141 < 0x672) {
                        if ((int)(puVar30[1] - 1) <= (int)(uint)bVar3) {
                          local_80 = CONCAT44(local_80._4_4_,0xf);
                          local_88 = CONCAT62(uVar5,puVar30[1] - 1);
                          if (*puVar30 - 0x141 < 0x672) goto LAB_0068eb8c;
                          FUN_006d1fac(&local_90);
                          goto LAB_0068ef38;
                        }
LAB_0068e600:
                        lVar21 = (local_88 & 0xffff) << 5;
                      }
                      else {
                        FUN_006d21d8(&local_90);
LAB_0068ef38:
                        if ((int)local_80 == 3) goto LAB_0068e600;
                        lVar21 = 0x1fffffffe0;
                      }
                    }
                    local_e0 = *(uint *)(param_2[5] + lVar21 + 4);
                    if ((undefined **)
                        (*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                   ((ulong)local_e0 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) !=
                        &PTR_PTR_0139ce40) {
                      uVar13 = FUN_00a828cc(*(long *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
                      uVar25 = *(undefined8 *)(uVar20 + 0x38);
                      puVar24 = (ulong *)FUN_00a510d4(uVar25,*(long *)(*(long *)(param_1 + 0x80) + 8
                                                                      ) + 0x3c0,&local_98,0);
                      FUN_00a240d8(uVar20 + 0x10,puVar24);
                      uVar14 = *param_2;
                      puVar24[1] = (ulong)param_2;
                      *puVar24 = *puVar24 & 7 | uVar14 & 0xfffffffffffffff8;
                      *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar24;
                      local_88 = 0;
                      *param_2 = (ulong)puVar24 | *param_2 & 7;
                      local_80 = 0;
                      local_90 = (ushort *)CONCAT44(uVar13,0x1000000);
                      local_78 = 0;
                      FUN_00a5f49c(puVar24,uVar25,&local_90);
                      uVar29 = 6;
                      if (uVar27 < 3) {
                        uVar29 = (&DAT_01213a70)[uVar27] & 0xfff;
                      }
                      local_88 = 0;
                      local_80 = 0;
                      local_78 = 0;
                      local_90 = (ushort *)CONCAT44(local_e0,uVar29 << 8);
                      FUN_00a5f49c(puVar24,uVar25,&local_90);
                      local_e0 = uVar13;
                    }
                    local_100 = uVar20 + 0x10;
                    uVar25 = *(undefined8 *)(uVar20 + 0x38);
                    puVar24 = (ulong *)FUN_00a510d4(uVar25,*(long *)(*(long *)(param_1 + 0x80) + 8)
                                                           + lVar22,&local_98,0);
                    FUN_00a240d8(local_100,puVar24);
                    uVar20 = *param_2;
                    puVar24[1] = (ulong)param_2;
                    *puVar24 = *puVar24 & 7 | uVar20 & 0xfffffffffffffff8;
                    *(ulong **)((uVar20 & 0xfffffffffffffff8) + 8) = puVar24;
                    *param_2 = (ulong)puVar24 | *param_2 & 7;
                    local_88 = 0;
                    local_80 = 0;
                    local_78 = 0;
                    local_90 = (ushort *)((ulong)local_e0 << 0x20);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    lVar22 = (long)local_90;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_88 = 0;
                    local_80 = 0;
                    local_90._4_4_ = SUB84(lVar22,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    local_88._0_4_ = (uint)local_88 & 0xffff0000;
                    local_88 = CONCAT44(6,(uint)local_88);
                    local_80 = CONCAT44(local_80._4_4_,1);
                    if ((puVar30[1] == 0) || (bVar3 = (byte)puVar30[2], puVar30[1] == (ushort)bVar3)
                       ) {
LAB_0068eb60:
                      lVar22 = 0x1fffffffe0;
                      local_90 = puVar30;
                    }
                    else {
                      local_88 = CONCAT62(local_88._2_6_,(ushort)bVar3);
                      local_80 = CONCAT44(local_80._4_4_,4);
                      if (*puVar30 - 0x141 < 0x672) {
                        local_88 = CONCAT62(local_88._2_6_,(short)(bVar3 + 2));
                        local_90 = puVar30;
                        if ((int)(puVar30[1] - 1) <= (int)(bVar3 + 2)) {
                          local_80 = CONCAT44(local_80._4_4_,0xf);
                          local_88 = CONCAT62(local_88._2_6_,puVar30[1] - 1);
                          if (*puVar30 - 0x141 < 0x672) goto LAB_0068eb60;
                          FUN_006d1fac(&local_90);
                          goto LAB_0068ef14;
                        }
                      }
                      else {
                        local_90 = puVar30;
                        FUN_006d21d8(&local_90);
LAB_0068ef14:
                        if ((int)local_80 != 4) {
                          lVar22 = 0x1fffffffe0;
                          goto LAB_0068e8ac;
                        }
                      }
                      lVar22 = (local_88 & 0xffff) << 5;
                    }
LAB_0068e8ac:
                    FUN_00a5f49c(puVar24,uVar25,param_2[5] + lVar22);
                    puVar8 = local_90;
                    local_88 = 0;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_80 = 0;
                    local_90._4_4_ = SUB84(puVar8,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    local_88 = CONCAT44(6,(uint)local_88);
                    uVar5 = (undefined6)(local_88 >> 0x10);
                    local_88 = local_88 & 0xffffffffffff0000;
                    local_80 = CONCAT44(local_80._4_4_,1);
                    if ((puVar30[1] == 0) || (bVar3 = (byte)puVar30[2], puVar30[1] == (ushort)bVar3)
                       ) {
LAB_0068eb34:
                      lVar22 = 0x1fffffffe0;
                      local_90 = puVar30;
                    }
                    else {
                      local_88 = CONCAT62(uVar5,(ushort)bVar3);
                      local_80 = CONCAT44(local_80._4_4_,5);
                      if (*puVar30 - 0x141 < 0x672) {
                        local_88 = CONCAT62(uVar5,(short)(bVar3 + 4));
                        local_90 = puVar30;
                        if ((int)(puVar30[1] - 1) <= (int)(bVar3 + 4)) {
                          local_80 = CONCAT44(local_80._4_4_,0xf);
                          local_88 = CONCAT62(uVar5,puVar30[1] - 1);
                          if (*puVar30 - 0x141 < 0x672) goto LAB_0068eb34;
                          FUN_006d1fac(&local_90);
                          goto LAB_0068ef54;
                        }
                      }
                      else {
                        local_90 = puVar30;
                        FUN_006d21d8(&local_90);
LAB_0068ef54:
                        if ((int)local_80 != 5) {
                          lVar22 = 0x1fffffffe0;
                          goto LAB_0068e958;
                        }
                      }
                      lVar22 = (local_88 & 0xffff) << 5;
                    }
LAB_0068e958:
                    FUN_00a5f49c(puVar24,uVar25,param_2[5] + lVar22);
                    puVar30 = local_90;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_88 = 0;
                    local_80 = 0;
                    local_90._4_4_ = SUB84(puVar30,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    uVar20 = (ulong)local_90;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_88 = 0;
                    local_90._4_4_ = SUB84(uVar20,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    local_80 = (ulong)local_f4;
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    uVar20 = (ulong)local_90;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_88 = 0;
                    local_80 = 0;
                    local_90._4_4_ = SUB84(uVar20,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    uVar20 = (ulong)local_90;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_88 = 0;
                    local_80 = 0;
                    local_90._4_4_ = SUB84(uVar20,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    uVar20 = (ulong)local_90;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_88 = 0;
                    local_80 = 0;
                    local_90._4_4_ = SUB84(uVar20,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    uVar20 = (ulong)local_90;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_88 = 0;
                    local_80 = 0;
                    local_90._4_4_ = SUB84(uVar20,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    local_90 = (ushort *)param_2[8];
                    if (((ulong)local_90 & 0xfffffffffffffff8) == 0) goto LAB_0068d9f0;
                    if (((ulong)local_90 & 7) == 0) {
                      if (((ulong)local_90 & 7) == 0) {
                        uVar20 = (ulong)local_90 & 0xfffffffffffffff8;
                        param_2[8] = uVar20;
                      }
                      else {
                        uVar20 = 0;
                        param_2[8] = 0;
                      }
                    }
                    else {
                      if ((((uint)local_90 & 7) != 3) ||
                         (((ulong)local_90 & 0xfffffffffffffff8) == 0)) goto LAB_0068d9f0;
                      uVar20 = *(ulong *)(((ulong)local_90 & 0xfffffffffffffff8) + 8);
                    }
                    if (*(long *)(uVar20 + 0x28) != 0) {
                      uVar29 = *(uint *)(param_1 + 0xb0);
                      if (uVar29 < *(uint *)(param_1 + 0xb4)) {
                        puVar15 = *(undefined8 **)(param_1 + 0xa8);
                        lVar22 = (ulong)uVar29 << 4;
                      }
                      else {
                        local_90 = (ushort *)0xffffffff;
                        uVar20 = (ulong)*(uint *)(param_1 + 0xb4) + 2;
                        uVar14 = uVar20 | uVar20 >> 1;
                        uVar14 = uVar14 | uVar14 >> 2;
                        uVar14 = uVar14 | uVar14 >> 4;
                        uVar14 = uVar14 | uVar14 >> 8;
                        puVar30 = (ushort *)((uVar14 | uVar14 >> 0x10 | uVar20 >> 0x20) + 1);
                        if (puVar30 < (ushort *)0x100000000) {
                          sVar17 = (long)puVar30 * 0x10;
                          uVar28 = SUB84(puVar30,0);
                          local_90 = puVar30;
                        }
                        else {
                          uVar28 = 0xffffffff;
                          sVar17 = 0xffffffff0;
                        }
                        puVar15 = malloc(sVar17);
                        if (puVar15 == (undefined8 *)0x0) {
                          FUN_00fec3b8("Allocation failed",1);
                          uVar29 = *(uint *)(param_1 + 0xb0);
                        }
                        puVar18 = *(undefined8 **)(param_1 + 0xa8);
                        lVar22 = (ulong)uVar29 * 0x10;
                        puVar7 = puVar15;
                        for (puVar6 = puVar18; puVar6 != puVar18 + (ulong)uVar29 * 2;
                            puVar6 = puVar6 + 2) {
                          if (puVar7 != (undefined8 *)0x0) {
                            uVar25 = puVar6[1];
                            *puVar7 = *puVar6;
                            puVar7[1] = uVar25;
                          }
                          puVar7 = puVar7 + 2;
                        }
                        if (puVar18 != (undefined8 *)(param_1 + 0xb8)) {
                          free(puVar18);
                          uVar29 = *(uint *)(param_1 + 0xb0);
                          lVar22 = (ulong)uVar29 << 4;
                        }
                        *(undefined8 **)(param_1 + 0xa8) = puVar15;
                        *(undefined4 *)(param_1 + 0xb4) = uVar28;
                      }
                      if ((long)puVar15 + lVar22 != 0) {
                        *(ulong **)((long)puVar15 + lVar22) = puVar24;
                        *(ulong *)((long)puVar15 + lVar22 + 8) = (ulong)local_f4;
                        uVar29 = *(uint *)(param_1 + 0xb0);
                      }
                      *(uint *)(param_1 + 0xb0) = uVar29 + 1;
                    }
                    if (local_98 != 0) {
                      FUN_00ef1b74(&local_98);
                    }
                    uVar23 = uVar23 + uVar12;
                    uVar29 = uVar4 + iVar10;
                  }
                  else {
                    FUN_0068ca70(param_1,param_2,uVar27,uVar13,local_f4);
                    uVar23 = uVar23 + uVar13 * 4;
                    uVar29 = uVar29 + uVar13 * 4;
                  }
                }
                else {
                  iVar10 = uVar29 - (uVar29 & 0xfffffffc);
                  if ((uint)piVar16[2] < uVar27) {
                    uVar27 = piVar16[2];
                  }
                  if (uVar27 == 1) {
                    local_d8 = 0x12f80;
                  }
                  else {
                    local_d8 = 0x17d40;
                    if (uVar27 != 2) {
                      local_d8 = 0x15700;
                    }
                  }
                  local_98 = param_2[9];
                  uVar20 = param_2[4];
                  if (local_98 != 0) {
                    FUN_00ef4498(&local_98,local_98,2);
                  }
                  local_88 = CONCAT44(6,(uint)local_88);
                  puVar30 = (ushort *)param_2[3];
                  uVar5 = (undefined6)(local_88 >> 0x10);
                  local_88 = local_88 & 0xffffffffffff0000;
                  local_80 = CONCAT44(local_80._4_4_,1);
                  local_90 = puVar30;
                  if (puVar30[1] == 0) {
LAB_0068e4e8:
                    lVar22 = 0x1fffffffe0;
                  }
                  else {
                    bVar3 = (byte)puVar30[2];
                    if (puVar30[1] == (ushort)bVar3) goto LAB_0068e4e8;
                    local_88 = CONCAT62(uVar5,(ushort)bVar3);
                    local_80 = CONCAT44(local_80._4_4_,3);
                    if (*puVar30 - 0x141 < 0x672) {
                      if ((int)(puVar30[1] - 1) <= (int)(uint)bVar3) {
                        local_80 = CONCAT44(local_80._4_4_,0xf);
                        local_88 = CONCAT62(uVar5,puVar30[1] - 1);
                        if (*puVar30 - 0x141 < 0x672) goto LAB_0068e4e8;
                        FUN_006d1fac(&local_90);
                        goto LAB_0068ee48;
                      }
LAB_0068dd40:
                      lVar22 = (local_88 & 0xffff) << 5;
                    }
                    else {
                      FUN_006d21d8(&local_90);
LAB_0068ee48:
                      if ((int)local_80 == 3) goto LAB_0068dd40;
                      lVar22 = 0x1fffffffe0;
                    }
                  }
                  uVar13 = *(uint *)(param_2[5] + lVar22 + 4);
                  if ((undefined **)
                      (*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                 ((ulong)uVar13 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) !=
                      &PTR_PTR_0139ce40) {
                    uVar11 = FUN_00a828cc(*(long *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
                    uVar25 = *(undefined8 *)(uVar20 + 0x38);
                    puVar24 = (ulong *)FUN_00a510d4(uVar25,*(long *)(*(long *)(param_1 + 0x80) + 8)
                                                           + 0x3c0,&local_98,0);
                    FUN_00a240d8(uVar20 + 0x10,puVar24);
                    uVar14 = *param_2;
                    puVar24[1] = (ulong)param_2;
                    *puVar24 = *puVar24 & 7 | uVar14 & 0xfffffffffffffff8;
                    *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar24;
                    local_88 = 0;
                    *param_2 = (ulong)puVar24 | *param_2 & 7;
                    local_80 = 0;
                    local_78 = 0;
                    local_90 = (ushort *)CONCAT44(uVar11,0x1000000);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    uVar12 = 6;
                    if (uVar29 >> 2 < 3) {
                      uVar12 = (&DAT_01213a70)[uVar29 >> 2] & 0xfff;
                    }
                    local_88 = 0;
                    local_80 = 0;
                    local_78 = 0;
                    local_90 = (ushort *)CONCAT44(uVar13,uVar12 << 8);
                    FUN_00a5f49c(puVar24,uVar25,&local_90);
                    uVar13 = uVar11;
                  }
                  local_e8 = uVar20 + 0x10;
                  uVar12 = uVar13;
                  if (uVar29 != (uVar29 & 0xfffffffc)) {
                    if (uVar27 == 1) {
                      if (iVar10 == 1) {
                        lVar22 = 0x9d80;
                        local_dc = 0x23;
                      }
                      else {
                        lVar22 = 0x9d80;
                        local_dc = 0x2a;
                        if (iVar10 != 2) {
                          local_dc = 0x34;
                        }
                      }
                    }
                    else {
                      lVar22 = 0xdb00;
                      local_dc = 0x5b;
                    }
                    uVar12 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
                    uVar26 = *(undefined8 *)(uVar20 + 0x38);
                    puVar24 = (ulong *)FUN_00a510d4(uVar26,*(long *)(*(long *)(param_1 + 0x80) + 8)
                                                           + lVar22,&local_98,0);
                    FUN_00a240d8(local_e8,puVar24);
                    uVar14 = *param_2;
                    puVar24[1] = (ulong)param_2;
                    *puVar24 = *puVar24 & 7 | uVar14 & 0xfffffffffffffff8;
                    *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar24;
                    local_88 = 0;
                    *param_2 = (ulong)puVar24 | *param_2 & 7;
                    local_80 = 0;
                    local_78 = 0;
                    local_90 = (ushort *)CONCAT44(uVar12,0x1000000);
                    FUN_00a5f49c(puVar24,uVar26,&local_90);
                    local_88 = 0;
                    local_80 = 0;
                    local_90 = (ushort *)((ulong)uVar13 << 0x20);
                    local_78 = 0;
                    FUN_00a5f49c(puVar24,uVar26,&local_90);
                    local_90._1_7_ = (uint7)local_dc;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,0x10);
                    local_88 = 0;
                    local_80 = (ulong)local_90;
                    local_90 = (ushort *)0x1;
                    FUN_00a5f49c(puVar24,uVar26,&local_90);
                    uVar25 = local_90;
                    local_88 = 0;
                    local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                    local_80 = 0;
                    local_90._4_4_ = SUB84(uVar25,4);
                    local_90 = (ushort *)
                               (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                    FUN_00a5f49c(puVar24,uVar26,&local_90);
                  }
                  uVar25 = *(undefined8 *)(uVar20 + 0x38);
                  puVar24 = (ulong *)FUN_00a510d4(uVar25,*(long *)(*(long *)(param_1 + 0x80) + 8) +
                                                         local_d8,&local_98,0);
                  FUN_00a240d8(local_e8,puVar24);
                  uVar20 = *param_2;
                  puVar24[1] = (ulong)param_2;
                  *puVar24 = *puVar24 & 7 | uVar20 & 0xfffffffffffffff8;
                  *(ulong **)((uVar20 & 0xfffffffffffffff8) + 8) = puVar24;
                  local_88 = 0;
                  *param_2 = (ulong)puVar24 | *param_2 & 7;
                  local_80 = 0;
                  local_78 = 0;
                  local_90 = (ushort *)((ulong)uVar12 << 0x20);
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  lVar22 = (long)local_90;
                  local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                  local_88 = 0;
                  local_80 = 0;
                  local_90._4_4_ = SUB84(lVar22,4);
                  local_90 = (ushort *)
                             (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  local_88._0_4_ = (uint)local_88 & 0xffff0000;
                  local_88 = CONCAT44(6,(uint)local_88);
                  local_80 = CONCAT44(local_80._4_4_,1);
                  if ((puVar30[1] == 0) || (bVar3 = (byte)puVar30[2], puVar30[1] == (ushort)bVar3))
                  {
LAB_0068e540:
                    lVar22 = 0x1fffffffe0;
                    local_90 = puVar30;
                  }
                  else {
                    local_88 = CONCAT62(local_88._2_6_,(ushort)bVar3);
                    local_80 = CONCAT44(local_80._4_4_,4);
                    if (*puVar30 - 0x141 < 0x672) {
                      local_88 = CONCAT62(local_88._2_6_,(short)(bVar3 + 2));
                      local_90 = puVar30;
                      if ((int)(puVar30[1] - 1) <= (int)(bVar3 + 2)) {
                        local_80 = CONCAT44(local_80._4_4_,0xf);
                        local_88 = CONCAT62(local_88._2_6_,puVar30[1] - 1);
                        if (*puVar30 - 0x141 < 0x672) goto LAB_0068e540;
                        FUN_006d1fac(&local_90);
                        goto LAB_0068ee80;
                      }
                    }
                    else {
                      local_90 = puVar30;
                      FUN_006d21d8(&local_90);
LAB_0068ee80:
                      if ((int)local_80 != 4) {
                        lVar22 = 0x1fffffffe0;
                        goto LAB_0068e184;
                      }
                    }
                    lVar22 = (local_88 & 0xffff) << 5;
                  }
LAB_0068e184:
                  FUN_00a5f49c(puVar24,uVar25,param_2[5] + lVar22);
                  puVar8 = local_90;
                  local_88 = 0;
                  local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                  local_80 = 0;
                  local_90._4_4_ = SUB84(puVar8,4);
                  local_90 = (ushort *)
                             (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  local_88 = CONCAT44(6,(uint)local_88);
                  uVar5 = (undefined6)(local_88 >> 0x10);
                  local_88 = local_88 & 0xffffffffffff0000;
                  local_80 = CONCAT44(local_80._4_4_,1);
                  if ((puVar30[1] == 0) || (bVar3 = (byte)puVar30[2], puVar30[1] == (ushort)bVar3))
                  {
LAB_0068e514:
                    lVar22 = 0x1fffffffe0;
                    local_90 = puVar30;
                  }
                  else {
                    local_88 = CONCAT62(uVar5,(ushort)bVar3);
                    local_80 = CONCAT44(local_80._4_4_,5);
                    if (*puVar30 - 0x141 < 0x672) {
                      local_88 = CONCAT62(uVar5,(short)(bVar3 + 4));
                      local_90 = puVar30;
                      if ((int)(puVar30[1] - 1) <= (int)(bVar3 + 4)) {
                        local_80 = CONCAT44(local_80._4_4_,0xf);
                        local_88 = CONCAT62(uVar5,puVar30[1] - 1);
                        if (*puVar30 - 0x141 < 0x672) goto LAB_0068e514;
                        FUN_006d1fac(&local_90);
                        goto LAB_0068ee64;
                      }
                    }
                    else {
                      local_90 = puVar30;
                      FUN_006d21d8(&local_90);
LAB_0068ee64:
                      if ((int)local_80 != 5) {
                        lVar22 = 0x1fffffffe0;
                        goto LAB_0068e230;
                      }
                    }
                    lVar22 = (local_88 & 0xffff) << 5;
                  }
LAB_0068e230:
                  FUN_00a5f49c(puVar24,uVar25,param_2[5] + lVar22);
                  puVar30 = local_90;
                  local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                  local_88 = 0;
                  local_80 = 0;
                  local_90._4_4_ = SUB84(puVar30,4);
                  local_90 = (ushort *)
                             (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  uVar20 = (ulong)local_90;
                  local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                  local_88 = 0;
                  local_90._4_4_ = SUB84(uVar20,4);
                  local_90 = (ushort *)
                             (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                  local_80 = (ulong)local_f4;
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  uVar20 = (ulong)local_90;
                  local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                  local_88 = 0;
                  local_80 = 0;
                  local_90._4_4_ = SUB84(uVar20,4);
                  local_90 = (ushort *)
                             (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  uVar20 = (ulong)local_90;
                  local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                  local_88 = 0;
                  local_80 = 0;
                  local_90._4_4_ = SUB84(uVar20,4);
                  local_90 = (ushort *)
                             (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  uVar20 = (ulong)local_90;
                  local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                  local_88 = 0;
                  local_80 = 0;
                  local_90._4_4_ = SUB84(uVar20,4);
                  local_90 = (ushort *)
                             (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  uVar20 = (ulong)local_90;
                  local_90 = (ushort *)CONCAT71(local_90._1_7_,1);
                  local_88 = 0;
                  local_80 = 0;
                  local_90._4_4_ = SUB84(uVar20,4);
                  local_90 = (ushort *)
                             (CONCAT44(local_90._4_4_,(undefined4)local_90) & 0xfffffffffff000ff);
                  FUN_00a5f49c(puVar24,uVar25,&local_90);
                  local_90 = (ushort *)param_2[8];
                  if (((ulong)local_90 & 0xfffffffffffffff8) == 0) goto LAB_0068d9f0;
                  if (((ulong)local_90 & 7) == 0) {
                    if (((ulong)local_90 & 7) == 0) {
                      uVar20 = (ulong)local_90 & 0xfffffffffffffff8;
                      param_2[8] = uVar20;
                    }
                    else {
                      uVar20 = 0;
                      param_2[8] = 0;
                    }
                  }
                  else {
                    if ((((uint)local_90 & 7) != 3) || (((ulong)local_90 & 0xfffffffffffffff8) == 0)
                       ) goto LAB_0068d9f0;
                    uVar20 = *(ulong *)(((ulong)local_90 & 0xfffffffffffffff8) + 8);
                  }
                  if (*(long *)(uVar20 + 0x28) != 0) {
                    uVar13 = *(uint *)(param_1 + 0xb0);
                    if (uVar13 < *(uint *)(param_1 + 0xb4)) {
                      puVar15 = *(undefined8 **)(param_1 + 0xa8);
                      lVar22 = (ulong)uVar13 << 4;
                    }
                    else {
                      local_90 = (ushort *)0xffffffff;
                      uVar20 = (ulong)*(uint *)(param_1 + 0xb4) + 2;
                      uVar14 = uVar20 | uVar20 >> 1;
                      uVar14 = uVar14 | uVar14 >> 2;
                      uVar14 = uVar14 | uVar14 >> 4;
                      uVar14 = uVar14 | uVar14 >> 8;
                      puVar30 = (ushort *)((uVar14 | uVar14 >> 0x10 | uVar20 >> 0x20) + 1);
                      if (puVar30 < (ushort *)0x100000000) {
                        sVar17 = (long)puVar30 * 0x10;
                        uVar28 = SUB84(puVar30,0);
                        local_90 = puVar30;
                      }
                      else {
                        uVar28 = 0xffffffff;
                        sVar17 = 0xffffffff0;
                      }
                      puVar15 = malloc(sVar17);
                      if (puVar15 == (undefined8 *)0x0) {
                        FUN_00fec3b8("Allocation failed",1);
                        uVar13 = *(uint *)(param_1 + 0xb0);
                      }
                      puVar18 = *(undefined8 **)(param_1 + 0xa8);
                      lVar22 = (ulong)uVar13 * 0x10;
                      puVar7 = puVar15;
                      for (puVar6 = puVar18; puVar6 != puVar18 + (ulong)uVar13 * 2;
                          puVar6 = puVar6 + 2) {
                        if (puVar7 != (undefined8 *)0x0) {
                          uVar25 = puVar6[1];
                          *puVar7 = *puVar6;
                          puVar7[1] = uVar25;
                        }
                        puVar7 = puVar7 + 2;
                      }
                      if (puVar18 != (undefined8 *)(param_1 + 0xb8)) {
                        free(puVar18);
                        uVar13 = *(uint *)(param_1 + 0xb0);
                        lVar22 = (ulong)uVar13 << 4;
                      }
                      *(undefined8 **)(param_1 + 0xa8) = puVar15;
                      *(undefined4 *)(param_1 + 0xb4) = uVar28;
                    }
                    if ((long)puVar15 + lVar22 != 0) {
                      *(ulong **)((long)puVar15 + lVar22) = puVar24;
                      *(ulong *)((long)puVar15 + lVar22 + 8) = (ulong)local_f4;
                      uVar13 = *(uint *)(param_1 + 0xb0);
                    }
                    *(uint *)(param_1 + 0xb0) = uVar13 + 1;
                  }
                  if (local_98 != 0) {
                    FUN_00ef1b74(&local_98);
                  }
                  uVar23 = uVar23 + uVar27;
                  uVar29 = uVar29 + uVar27;
                }
              } while (uVar29 < uVar4 + piVar16[2]);
            }
            uVar25 = 1;
          }
          piVar16 = piVar16 + 3;
        } while (piVar16 != piVar2);
      }
      if (local_70 != local_60) {
        free(local_70);
      }
      return uVar25;
    }
  }
LAB_0068d9f0:
                    /* WARNING: Does not return */
  pcVar9 = (code *)SoftwareBreakpoint(1000,0x68d9fc);
  (*pcVar9)();
}


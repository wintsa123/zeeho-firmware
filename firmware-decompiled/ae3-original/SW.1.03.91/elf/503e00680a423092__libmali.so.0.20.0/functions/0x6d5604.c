// 功能：功能未能确认；可见对 operator_delete、operator_new 的调用。
// rea decompile_all
// name: FUN_006d5604
// address: 0x6d5604
// body: available
// range: 0x6d5604-0x6d5d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d5718) */
/* WARNING: Removing unreachable block (ram,0x006d5728) */
/* WARNING: Removing unreachable block (ram,0x006d5740) */
/* WARNING: Removing unreachable block (ram,0x006d5d20) */
/* WARNING: Removing unreachable block (ram,0x006d5d24) */
/* WARNING: Removing unreachable block (ram,0x006d5d3c) */

void FUN_006d5604(undefined4 *param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  byte bVar3;
  long lVar4;
  undefined1 *puVar5;
  bool bVar6;
  ulong *puVar7;
  void **ppvVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ushort *puVar14;
  long lVar15;
  ulong uVar16;
  void *pvVar17;
  ulong uVar18;
  void *pvVar19;
  void *pvVar20;
  ushort auStack_1e0 [128];
  undefined8 local_80;
  ushort **local_78;
  undefined8 local_70;
  int local_64;
  undefined8 local_60;
  byte local_58;
  byte bStack_57;
  byte bStack_56;
  byte bStack_55;
  byte bStack_54;
  byte bStack_53;
  byte bStack_52;
  byte bStack_51;
  void *local_50 [2];
  int local_40;
  undefined1 local_3c;
  ushort *local_38;
  ushort local_30;
  uint local_2c;
  int local_28;
  undefined1 *local_20;
  uint local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  FUN_006d1eec(&local_58,*param_1);
  local_30 = 0;
  local_38 = (ushort *)
             CONCAT17(bStack_51,
                      CONCAT16(bStack_52,
                               CONCAT15(bStack_53,
                                        CONCAT14(bStack_54,
                                                 CONCAT13(bStack_55,
                                                          CONCAT12(bStack_56,
                                                                   CONCAT11(bStack_57,local_58))))))
                     );
  local_2c = 5;
  local_28 = 9;
  if (local_38[1] != 0) {
    bVar3 = (byte)local_38[2];
    if (local_38[1] != (ushort)bVar3) {
      local_30 = (ushort)bVar3;
      local_28 = 9;
      if (0x671 < *local_38 - 0x141) {
        local_28 = 9;
        FUN_006d21d8(&local_38);
        goto LAB_006d5768;
      }
      local_28 = 9;
      local_30 = bVar3 + 1;
      if ((int)(uint)(ushort)(bVar3 + 1) < (int)(local_38[1] - 1)) goto LAB_006d5768;
      FUN_005bcd74(&local_2c);
      if (local_28 == 0xf) {
        local_30 = local_38[1] - 1;
        if (*local_38 - 0x141 < 0x672) {
        }
        else {
          FUN_006d1fac(&local_38);
        }
        goto LAB_006d5768;
      }
    }
  }
  local_28 = 0x10;
  local_2c = 7;
LAB_006d5768:
  local_80 = &local_20;
  local_78 = &local_38;
  local_70 = &local_2c;
  pvVar17 = (void *)0x0;
LAB_006d5790:
  iVar11 = local_28;
  if (local_28 == 0x10) {
LAB_006d5a8c:
    if (pvVar17 != (void *)0x0) {
      operator_delete(pvVar17);
    }
    return;
  }
LAB_006d5798:
  uVar16 = (ulong)(iVar11 - 9);
  if (param_1[uVar16 + 0x10] != param_2) {
    if (pvVar17 == (void *)0x0) {
      uVar2 = *param_1;
      local_64 = iVar11;
      pvVar17 = operator_new(0x38);
      FUN_006d54e8(pvVar17,uVar2);
      iVar11 = local_64;
    }
    local_3c = 1;
    local_50[1] = pvVar17;
    local_60 = *(ulong *)(param_1 + uVar16 * 2 + 2);
    local_40 = iVar11;
    local_50[0] = (void *)0x0;
    lVar4 = (local_60 >> 4 & 0xf) - 0x5f;
    local_20 = local_10;
    lVar12 = -(long)((long)&local_60 + 1U);
    uVar18 = (long)local_50 + lVar12 + lVar4 + 0x50;
    local_18 = 0;
    local_14 = 7;
    if (uVar18 < 8) {
      uVar13 = 0;
      lVar15 = 0;
    }
    else {
      FUN_00ffe354(local_80,local_10,uVar18,2);
      uVar13 = (ulong)local_18;
      lVar15 = uVar13 * 2;
    }
    puVar5 = local_20;
    puVar1 = (ushort *)(local_20 + lVar15);
    if (0 < (long)uVar18) {
      if (((undefined1 *)((long)&local_60 + 1U) < local_20 + lVar15 + uVar18 * 2 &&
           puVar1 < (ushort *)((long)auStack_1e0 + lVar12 + lVar4 + 0x181)) || (uVar18 < 0x1b)) {
        uVar13 = 0;
        do {
          puVar1[uVar13] = (ushort)*(byte *)((long)local_50 + (uVar13 - 0xf));
          uVar13 = uVar13 + 1;
        } while (uVar18 != uVar13);
      }
      else {
        *puVar1 = (ushort)local_60._1_1_;
        lVar12 = uVar18 - 0xf;
        puVar1[1] = (ushort)local_60._2_1_;
        uVar13 = (uVar18 - 0x1f >> 4) + 1;
        puVar14 = puVar1 + 0xf;
        puVar1[2] = (ushort)local_60._3_1_;
        puVar1[3] = (ushort)local_60._4_1_;
        puVar1[4] = (ushort)local_60._5_1_;
        puVar1[5] = (ushort)local_60._6_1_;
        puVar1[6] = (ushort)local_60._7_1_;
        puVar1[7] = (ushort)local_58;
        puVar1[8] = (ushort)bStack_57;
        puVar1[9] = (ushort)bStack_56;
        puVar1[10] = (ushort)bStack_55;
        puVar1[0xb] = (ushort)bStack_54;
        puVar1[0xc] = (ushort)bStack_53;
        puVar1[0xd] = (ushort)bStack_52;
        puVar1[0xe] = (ushort)bStack_51;
        if (uVar18 - 0x10 < 0xf) {
          ppvVar8 = local_50;
        }
        else {
          uVar9 = 0;
          puVar7 = (ulong *)(puVar5 + lVar15 + 0x1e);
          ppvVar8 = local_50;
          do {
            pvVar20 = ppvVar8[1];
            pvVar19 = *ppvVar8;
            uVar9 = uVar9 + 1;
            puVar7[1] = (ulong)CONCAT16((char)((ulong)pvVar19 >> 0x38),
                                        (uint6)CONCAT14((char)((ulong)pvVar19 >> 0x30),
                                                        (uint)CONCAT12((char)((ulong)pvVar19 >> 0x28
                                                                             ),(ushort)(byte)((ulong
                                                  )pvVar19 >> 0x20))));
            *puVar7 = (ulong)CONCAT16((char)((ulong)pvVar19 >> 0x18),
                                      (uint6)CONCAT14((char)((ulong)pvVar19 >> 0x10),
                                                      (uint)CONCAT12((char)((ulong)pvVar19 >> 8),
                                                                     (ushort)(byte)pvVar19)));
            puVar7[3] = (ulong)CONCAT16((char)((ulong)pvVar20 >> 0x38),
                                        (uint6)CONCAT14((char)((ulong)pvVar20 >> 0x30),
                                                        (uint)CONCAT12((char)((ulong)pvVar20 >> 0x28
                                                                             ),(ushort)(byte)((ulong
                                                  )pvVar20 >> 0x20))));
            puVar7[2] = (ulong)CONCAT16((char)((ulong)pvVar20 >> 0x18),
                                        (uint6)CONCAT14((char)((ulong)pvVar20 >> 0x10),
                                                        (uint)(CONCAT12((char)((ulong)pvVar20 >> 8),
                                                                        (short)pvVar20) & 0xff00ff))
                                       );
            puVar7 = puVar7 + 4;
            ppvVar8 = ppvVar8 + 2;
          } while (uVar9 < uVar13);
          bVar6 = uVar13 * 0x10 == lVar12;
          ppvVar8 = local_50 + uVar13 * 2;
          puVar14 = puVar14 + uVar13 * 0x10;
          lVar12 = lVar12 + uVar13 * -0x10;
          if (bVar6) goto LAB_006d5a20;
        }
        *puVar14 = (ushort)*(byte *)ppvVar8;
        if (((((((0 < lVar12 + -1) &&
                (puVar14[1] = (ushort)*(byte *)((long)ppvVar8 + 1), lVar12 != 2)) &&
               (puVar14[2] = (ushort)*(byte *)((long)ppvVar8 + 2), lVar12 != 3)) &&
              ((puVar14[3] = (ushort)*(byte *)((long)ppvVar8 + 3), lVar12 != 4 &&
               (puVar14[4] = (ushort)*(byte *)((long)ppvVar8 + 4), lVar12 != 5)))) &&
             ((puVar14[5] = (ushort)*(byte *)((long)ppvVar8 + 5), lVar12 != 6 &&
              ((puVar14[6] = (ushort)*(byte *)((long)ppvVar8 + 6), lVar12 != 7 &&
               (puVar14[7] = (ushort)*(byte *)((long)ppvVar8 + 7), lVar12 != 8)))))) &&
            (puVar14[8] = (ushort)*(byte *)(ppvVar8 + 1), lVar12 != 9)) &&
           ((((puVar14[9] = (ushort)*(byte *)((long)ppvVar8 + 9), lVar12 != 10 &&
              (puVar14[10] = (ushort)*(byte *)((long)ppvVar8 + 10), lVar12 != 0xb)) &&
             (puVar14[0xb] = (ushort)*(byte *)((long)ppvVar8 + 0xb), lVar12 != 0xc)) &&
            ((puVar14[0xc] = (ushort)*(byte *)((long)ppvVar8 + 0xc), lVar12 != 0xd &&
             (puVar14[0xd] = (ushort)*(byte *)((long)ppvVar8 + 0xd), lVar12 != 0xe)))))) {
          puVar14[0xe] = (ushort)*(byte *)((long)ppvVar8 + 0xe);
        }
      }
LAB_006d5a20:
      uVar13 = (ulong)local_18;
    }
    local_18 = (uint)(uVar13 + uVar18);
    FUN_006d4ec4(local_50 + 1,local_20,uVar13 + uVar18 & 0xffffffff,local_50,1);
    if (local_20 != local_10) {
      free(local_20);
    }
    *(void **)(param_1 + uVar16 * 2 + 2) = local_50[0];
    param_1[uVar16 + 0x10] = param_2;
    iVar11 = local_28;
  }
  if (iVar11 - 1U < 2) {
    local_30 = local_30 + 1;
    if ((byte)local_38[2] != local_30) {
      if (local_2c == 6) {
        local_28 = iVar11 + 1;
        goto LAB_006d5790;
      }
      local_28 = iVar11 + 1;
      if (iVar11 + 1 != *(int *)(&DAT_01254894 + (ulong)local_2c * 8)) goto LAB_006d5790;
      local_28 = 0x10;
      goto LAB_006d5a8c;
    }
    if (((local_2c - 3 < 2) || (local_2c < 2)) ||
       ((local_38[1] == 0 || (bVar3 = (byte)local_38[2], (ushort)bVar3 == local_38[1]))))
    goto LAB_006d5a7c;
    local_30 = (ushort)bVar3;
    local_28 = 3;
    if (*local_38 - 0x141 < 0x672) goto code_r0x006d5c48;
    FUN_006d21d8(local_78);
  }
  else {
    if (0xb < iVar11 - 3U) goto LAB_006d5a7c;
    if (0x671 < *local_38 - 0x141) {
      FUN_006d2644(local_78);
      goto LAB_006d5790;
    }
    if (local_2c == 6) {
      local_30 = local_30 + 1;
      if ((int)(uint)local_30 < (int)(local_38[1] - 1)) {
        if (iVar11 - 3U < 6) {
          local_28 = iVar11 + 6;
        }
        else if (iVar11 == 0xe) {
          local_28 = 0xf;
        }
        else {
          local_28 = iVar11 + -5;
        }
        goto LAB_006d5790;
      }
LAB_006d5cf4:
      local_28 = 0xf;
      uVar10 = 0xf;
    }
    else {
      local_30 = local_30 + 2;
      if ((int)(uint)local_30 < (int)(local_38[1] - 1)) {
        local_28 = iVar11 + 1;
        if (iVar11 + 1 != *(int *)(&DAT_01254894 + (ulong)local_2c * 8)) goto LAB_006d5790;
        local_28 = 0x10;
        goto LAB_006d5a8c;
      }
      if (4 < local_2c) goto LAB_006d5cf4;
      local_28 = 0x10;
      uVar10 = 0x10;
    }
    FUN_005d06a8(local_78,uVar10);
  }
  goto LAB_006d5790;
code_r0x006d5c48:
  local_30 = (ushort)bVar3;
  iVar11 = 3;
  if ((int)(local_38[1] - 1) <= (int)(uint)bVar3) {
    FUN_005bcd74(local_70);
    iVar11 = local_28;
    if (local_28 != 0xf) {
LAB_006d5a7c:
      local_2c = 7;
      local_28 = 0x10;
      goto LAB_006d5a8c;
    }
    local_30 = local_38[1] - 1;
    if (0x671 < *local_38 - 0x141) {
      FUN_006d1fac(local_78,0xf);
      goto LAB_006d5790;
    }
    local_28 = 0xf;
  }
  goto LAB_006d5798;
}


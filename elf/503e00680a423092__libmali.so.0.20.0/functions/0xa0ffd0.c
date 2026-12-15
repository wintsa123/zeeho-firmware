// 功能：功能未能确认；可见对 qsort、realloc 的调用。
// rea decompile_all
// name: FUN_00a0ffd0
// address: 0xa0ffd0
// body: available
// range: 0xa0ffd0-0xa1100f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00a0ffd0(long *param_1,ulong param_2,ulong param_3,ulong param_4,undefined8 param_5,
            undefined8 param_6,long param_7)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined4 *puVar11;
  void *pvVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  ulong *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  undefined8 uVar24;
  uint *puVar25;
  uint *puVar26;
  ulong *puVar27;
  int iVar28;
  ulong uVar29;
  undefined4 *puVar30;
  ulong *puVar31;
  ulong uVar32;
  ulong *puVar33;
  undefined1 auVar34 [12];
  ulong local_260;
  undefined8 local_240;
  ulong uStack_238;
  undefined4 *local_230;
  undefined8 local_218;
  ulong local_210;
  undefined4 *local_208;
  uint *local_200;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0 [16];
  ulong local_1b0;
  ulong local_1a8;
  ulong local_1a0;
  ulong local_198;
  undefined1 *local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 auStack_180 [384];
  
  uVar16 = *(uint *)(param_3 + 0x30);
  uVar8 = 1;
  puVar30 = (undefined4 *)0x0;
  uVar29 = 0;
  uVar9 = 0;
  bVar5 = true;
  local_1f4 = 0x10;
  local_1f8 = 1;
  local_1f0[0] = uVar16;
  local_260 = param_4;
  local_200 = local_1f0;
  do {
    lVar10 = *(long *)(*(long *)(*param_1 + 0x60) + (ulong)local_200[uVar29] * 8);
    puVar19 = *(ulong **)(lVar10 + 0x40);
    puVar27 = *(ulong **)(lVar10 + 0x48);
    uVar9 = uVar9 | puVar19 == puVar27;
    iVar28 = (int)uVar29;
    if (puVar19 == puVar27) {
      if (iVar28 + 1U == uVar8) break;
    }
    else {
      do {
        while( true ) {
          uVar29 = *puVar19;
          uVar8 = *(uint *)(uVar29 + 0x30);
          if ((1L << (uVar8 & 0x3f) & *(ulong *)(param_1[5] + (ulong)(uVar8 >> 6) * 8)) == 0) break;
          puVar11 = *(undefined4 **)(param_1[0xb] + (ulong)uVar8 * 0x10);
          if (puVar11 != (undefined4 *)0x0) {
            if ((puVar11 == puVar30) || (puVar30 == (undefined4 *)0x0)) goto LAB_00a10164;
            bVar5 = false;
            puVar30 = puVar11;
          }
LAB_00a100a8:
          puVar19 = puVar19 + 1;
          if (puVar27 == puVar19) goto LAB_00a10174;
        }
        lVar10 = (ulong)uVar8 * 0x10;
        auVar34 = FUN_00a008e4(param_2,param_6,param_7,
                               *(undefined8 *)(*(long *)(param_1[2] + 0x108) + lVar10),
                               *(undefined8 *)(*(long *)(param_1[2] + 0x108) + lVar10 + 8));
        puVar11 = auVar34._0_8_;
        uVar8 = *(uint *)(uVar29 + 0x30) >> 6;
        uVar14 = auVar34._8_4_ & 0xff;
        puVar3 = &DAT_013e99e0;
        if (uVar14 == 0) {
          puVar3 = puVar11;
        }
        uVar9 = uVar9 | uVar14;
        *(ulong *)(param_1[5] + (ulong)uVar8 * 8) =
             *(ulong *)(param_1[5] + (ulong)uVar8 * 8) | 1L << (*(uint *)(uVar29 + 0x30) & 0x3f);
        lVar17 = param_1[0xb];
        lVar10 = (ulong)*(uint *)(uVar29 + 0x30) * 0x10;
        *(undefined4 **)(lVar17 + lVar10) = puVar3;
        *(undefined8 *)(lVar17 + lVar10 + 8) = 0;
        if (puVar11 == (undefined4 *)0x0) {
          if ((auVar34._8_4_ & 0xff) == 0) {
            if (uVar29 == param_3) {
              local_260 = 0;
            }
            else {
              local_1b0 = CONCAT44(local_1b0._4_4_,*(undefined4 *)(uVar29 + 0x30));
              if (local_1f4 <= local_1f8) {
                FUN_00ffe354(&local_200,local_1f0,0,4);
              }
              local_200[local_1f8] = (uint)local_1b0;
              local_1f8 = local_1f8 + 1;
            }
          }
          goto LAB_00a100a8;
        }
        if ((puVar30 != puVar11) && (puVar30 != (undefined4 *)0x0)) {
          bVar5 = false;
        }
LAB_00a10164:
        puVar19 = puVar19 + 1;
        puVar30 = puVar11;
      } while (puVar27 != puVar19);
LAB_00a10174:
      uVar8 = local_1f8;
      if (iVar28 + 1U == local_1f8) break;
    }
    uVar29 = (ulong)(iVar28 + 1);
  } while( true );
  *(undefined4 *)(param_1 + 0x11) = 0;
  if (puVar30 == (undefined4 *)0x0) {
    uVar9 = 1;
  }
  else {
    uVar9 = uVar9 | puVar30 == &DAT_013e99e0;
  }
  if ((uVar9 == 0) || (param_7 == 0)) {
    if (4 < uVar8) goto LAB_00a10560;
LAB_00a103a8:
    if (bVar5) {
      local_190 = auStack_180;
      puVar1 = local_200 + local_1f8;
      local_1a8 = 0;
      local_188 = 0;
      local_184 = 0x10;
      local_1b0 = param_2;
      if (local_200 != puVar1) {
        puVar25 = local_200;
        if ((local_260 & 0xfffffffffffffff8) == 0) {
          do {
            puVar26 = puVar25 + 1;
            lVar10 = (ulong)*puVar25 * 0x10;
            lVar20 = param_1[0xb];
            local_240 = *(undefined8 *)(*(long *)(param_1[2] + 0x108) + lVar10);
            lVar17 = (ulong)*(uint *)(*(long *)(*(long *)(*param_1 + 0x60) + (ulong)*puVar25 * 8) +
                                     0x30) * 0x10;
            uStack_238 = *(ulong *)(*(long *)(param_1[2] + 0x108) + lVar10 + 8);
            *(undefined4 **)(lVar20 + lVar17) = puVar30;
            *(undefined8 *)(lVar20 + lVar17 + 8) = 0;
            local_230 = puVar30;
            local_218 = local_240;
            local_210 = uStack_238;
            local_208 = puVar30;
            FUN_009fd0b8(&local_1b0,&local_240);
            puVar25 = puVar26;
          } while (puVar1 != puVar26);
        }
        else {
          do {
            uVar9 = *puVar25;
            lVar10 = (ulong)uVar9 * 0x10;
            local_240 = *(undefined8 *)(*(long *)(param_1[2] + 0x108) + lVar10);
            uStack_238 = *(ulong *)(*(long *)(param_1[2] + 0x108) + lVar10 + 8);
            if (uVar16 == uVar9) {
              uStack_238 = local_260;
            }
            else {
              lVar17 = param_1[0xb];
              lVar10 = (ulong)*(uint *)(*(long *)(*(long *)(*param_1 + 0x60) + (ulong)uVar9 * 8) +
                                       0x30) * 0x10;
              *(undefined4 **)(lVar17 + lVar10) = puVar30;
              *(undefined8 *)(lVar17 + lVar10 + 8) = 0;
            }
            puVar25 = puVar25 + 1;
            local_230 = puVar30;
            local_218 = local_240;
            local_210 = uStack_238;
            local_208 = puVar30;
            FUN_009fd0b8(&local_1b0,&local_240);
          } while (puVar1 != puVar25);
        }
      }
      FUN_009fa6b0(&local_1b0);
      if (local_190 != auStack_180) {
        free(local_190);
      }
      uVar24 = 1;
      goto LAB_00a10518;
    }
  }
  else if (4 < uVar8) {
    bVar5 = false;
LAB_00a10560:
    qsort(local_200,(ulong)uVar8,4,FUN_0098e104);
    goto LAB_00a103a8;
  }
  uVar16 = *(uint *)(param_1 + 10);
  puVar19 = (ulong *)param_1[8];
  uVar9 = (uint)param_2;
  if (uVar16 == 0) {
LAB_00a10630:
    uVar8 = uVar16 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 10) = uVar8;
    puVar13 = operator_new((ulong)uVar8 * 0x38);
    param_1[8] = (long)puVar13;
    if (puVar19 == (ulong *)0x0) {
      uVar16 = *(uint *)(param_1 + 10);
      *(undefined4 *)(param_1 + 9) = 0;
      *(undefined4 *)((long)param_1 + 0x4c) = 0;
      puVar2 = puVar13 + (ulong)uVar16 * 7;
      if (puVar13 != puVar2) {
        do {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
          puVar13 = puVar13 + 7;
        } while (puVar2 != puVar13);
        goto LAB_00a10794;
      }
      iVar28 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 9) = 0;
      *(undefined4 *)((long)param_1 + 0x4c) = 0;
      puVar2 = puVar13 + (ulong)*(uint *)(param_1 + 10) * 7;
      for (; puVar13 != puVar2; puVar13 = puVar13 + 7) {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 0xfffffffffffffff8;
        }
      }
      puVar27 = puVar19 + 4;
      uVar24 = uRam0000000000000000;
      for (puVar33 = puVar19; puVar33 != puVar19 + (ulong)uVar16 * 7; puVar33 = puVar33 + 7) {
        uRam0000000000000000 = *puVar33;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar10 = param_1[8];
          if ((int)param_1[10] == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xa10a7c);
            (*pcVar6)();
          }
          uVar14 = (int)param_1[10] - 1;
          uVar8 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9)
                  & uVar14;
          puVar31 = (ulong *)(lVar10 + (ulong)uVar8 * 0x38);
          uVar29 = *(ulong *)(lVar10 + (ulong)uVar8 * 0x38);
          if ((uRam0000000000000000 == uVar29) || (uVar29 == 0xfffffffffffffff8)) {
LAB_00a10710:
            puVar23 = puVar31;
          }
          else {
            iVar28 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
                puVar23 = puVar31;
              }
              uVar8 = uVar8 + iVar28;
              iVar28 = iVar28 + 1;
              uVar8 = uVar8 & uVar14;
              puVar31 = (ulong *)(lVar10 + (ulong)uVar8 * 0x38);
              uVar29 = *(ulong *)(lVar10 + (ulong)uVar8 * 0x38);
              if (uRam0000000000000000 == uVar29) goto LAB_00a10710;
            } while (uVar29 != 0xfffffffffffffff8);
            if (puVar23 == (ulong *)0x0) goto LAB_00a10710;
          }
          *puVar23 = uRam0000000000000000;
          uRam0000000000000000 = uVar24;
          uVar29 = puVar27[-2];
          puVar23[1] = puVar27[-3];
          puVar23[2] = uVar29;
          *(int *)(puVar23 + 3) = (int)puVar33[3];
          puVar33[1] = 0;
          puVar33[2] = 0;
          *(undefined4 *)(puVar33 + 3) = 0;
          uVar29 = puVar27[1];
          puVar23[4] = *puVar27;
          puVar23[5] = uVar29;
          *(int *)(puVar23 + 6) = (int)puVar33[6];
          *puVar27 = 0;
          puVar33[5] = 0;
          *(undefined4 *)(puVar33 + 6) = 0;
          *(int *)(param_1 + 9) = (int)param_1[9] + 1;
          free((void *)*puVar27);
          free((void *)puVar33[1]);
          uVar24 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar24;
        puVar27 = puVar27 + 7;
        uVar24 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar24;
      operator_delete(puVar19);
LAB_00a10794:
      puVar13 = (undefined8 *)param_1[8];
      uVar16 = *(uint *)(param_1 + 10);
      iVar28 = (int)param_1[9] + 1;
    }
    if (uVar16 == 0) {
LAB_00a108cc:
      *(int *)(param_1 + 9) = iVar28;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xa108dc);
      (*pcVar6)();
    }
    uVar9 = uVar16 - 1 & (uVar9 >> 4 ^ uVar9 >> 9);
    puVar19 = puVar13 + (ulong)uVar9 * 7;
    uVar29 = puVar13[(ulong)uVar9 * 7];
    if ((param_2 != uVar29) && (uVar29 != 0xfffffffffffffff8)) {
      iVar18 = 1;
      puVar31 = (ulong *)0x0;
      do {
        if ((puVar31 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
          puVar31 = puVar19;
        }
        uVar9 = uVar9 + iVar18;
        iVar18 = iVar18 + 1;
        uVar9 = uVar9 & uVar16 - 1;
        puVar19 = puVar13 + (ulong)uVar9 * 7;
        uVar29 = puVar13[(ulong)uVar9 * 7];
        if (param_2 == uVar29) goto LAB_00a107d0;
      } while (uVar29 != 0xfffffffffffffff8);
      if (puVar31 != (ulong *)0x0) goto LAB_00a107d4;
    }
LAB_00a107d0:
    puVar31 = puVar19;
LAB_00a107d4:
    *(int *)(param_1 + 9) = iVar28;
    if (*puVar31 != 0xfffffffffffffff8) {
      *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + -1;
    }
    puVar33 = puVar31 + 4;
    puVar31[2] = 0;
    *puVar31 = param_2;
    puVar27 = puVar31 + 1;
    puVar31[1] = 0;
    *(undefined4 *)(puVar31 + 3) = 0;
    puVar31[4] = 0;
    puVar31[5] = 0;
    *(undefined4 *)(puVar31 + 6) = 0;
    uVar32 = puVar31[2];
    uVar15 = *(long *)(*param_1 + 0x68) - *(long *)(*param_1 + 0x60) >> 3;
    uVar29 = uVar15 & 0xffffffff;
    uVar16 = (uint)uVar15;
    if (uVar32 * 0x40 < (uVar15 & 0xffffffff)) {
      uVar22 = (ulong)(uVar16 + 0x3f >> 6);
      uVar21 = uVar32 * 2;
      if (uVar32 * 2 < uVar22) {
        uVar21 = uVar22;
      }
      pvVar12 = realloc((void *)puVar31[1],uVar21 << 3);
      if (pvVar12 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      puVar31[1] = (ulong)pvVar12;
      puVar31[2] = uVar21;
      uVar9 = (uint)puVar31[3];
      uVar8 = uVar9 + 0x3f >> 6;
      uVar22 = (ulong)uVar8;
      if ((uVar22 < uVar21) && (uVar21 - uVar22 != 0)) {
        memset((void *)((long)pvVar12 + uVar22 * 8),0,(uVar21 - uVar22) * 8);
        uVar9 = (uint)puVar31[3];
        pvVar12 = (void *)puVar31[1];
      }
      if ((uVar9 & 0x3f) != 0) {
        uVar8 = uVar8 - 1;
        *(ulong *)((long)pvVar12 + (ulong)uVar8 * 8) =
             *(ulong *)((long)pvVar12 + (ulong)uVar8 * 8) &
             (-1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
        pvVar12 = (void *)puVar31[1];
      }
      lVar10 = puVar31[2] - (uVar32 & 0xffffffff);
      if (lVar10 != 0) {
        memset((void *)((long)pvVar12 + (uVar32 & 0xffffffff) * 8),0,lVar10 * 8);
      }
    }
    uVar9 = (uint)puVar31[3];
    if (uVar9 < uVar16) {
      uVar8 = uVar9 + 0x3f >> 6;
      uVar32 = (ulong)uVar8;
      if (uVar32 < puVar31[2]) {
        lVar10 = puVar31[2] - uVar32;
        if (lVar10 != 0) {
          memset((void *)(puVar31[1] + uVar32 * 8),0,lVar10 * 8);
          uVar9 = (uint)puVar31[3];
        }
      }
      if ((uVar9 & 0x3f) != 0) {
        uVar8 = uVar8 - 1;
        *(ulong *)(puVar31[1] + (ulong)uVar8 * 8) =
             *(ulong *)(puVar31[1] + (ulong)uVar8 * 8) &
             (-1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
        uVar9 = (uint)puVar31[3];
      }
    }
    *(uint *)(puVar31 + 3) = uVar16;
    if (uVar16 < uVar9) {
      uVar9 = uVar16 + 0x3f >> 6;
      uVar32 = (ulong)uVar9;
      uVar21 = uVar15 & 0xffffffff;
      if (uVar32 < puVar31[2]) {
        lVar10 = puVar31[2] - uVar32;
        if (lVar10 != 0) {
          memset((void *)(puVar31[1] + uVar32 * 8),0,lVar10 * 8);
          uVar21 = (ulong)(uint)puVar31[3];
        }
      }
      if ((uVar21 & 0x3f) != 0) {
        uVar9 = uVar9 - 1;
        *(ulong *)(puVar31[1] + (ulong)uVar9 * 8) =
             *(ulong *)(puVar31[1] + (ulong)uVar9 * 8) &
             (-1L << ((uint)uVar21 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
    uVar32 = puVar31[5];
    if (uVar32 * 0x40 < (uVar15 & 0xffffffff)) {
      uVar21 = (ulong)(uVar16 + 0x3f >> 6);
      uVar15 = uVar32 * 2;
      if (uVar32 * 2 < uVar21) {
        uVar15 = uVar21;
      }
      pvVar12 = realloc((void *)puVar31[4],uVar15 << 3);
      if (pvVar12 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      puVar31[4] = (ulong)pvVar12;
      puVar31[5] = uVar15;
      uVar9 = (uint)puVar31[6];
      uVar8 = uVar9 + 0x3f >> 6;
      uVar21 = (ulong)uVar8;
      if ((uVar21 < uVar15) && (uVar15 - uVar21 != 0)) {
        memset((void *)((long)pvVar12 + uVar21 * 8),0,(uVar15 - uVar21) * 8);
        uVar9 = (uint)puVar31[6];
        pvVar12 = (void *)puVar31[4];
      }
      if ((uVar9 & 0x3f) != 0) {
        uVar8 = uVar8 - 1;
        *(ulong *)((long)pvVar12 + (ulong)uVar8 * 8) =
             *(ulong *)((long)pvVar12 + (ulong)uVar8 * 8) &
             (-1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
        pvVar12 = (void *)puVar31[4];
      }
      lVar10 = puVar31[5] - (uVar32 & 0xffffffff);
      if (lVar10 != 0) {
        memset((void *)((long)pvVar12 + (uVar32 & 0xffffffff) * 8),0,lVar10 * 8);
      }
    }
    uVar9 = (uint)puVar31[6];
    if (uVar9 < uVar16) {
      uVar8 = uVar9 + 0x3f >> 6;
      uVar15 = (ulong)uVar8;
      if (uVar15 < puVar31[5]) {
        lVar10 = puVar31[5] - uVar15;
        if (lVar10 != 0) {
          memset((void *)(puVar31[4] + uVar15 * 8),0,lVar10 * 8);
          uVar9 = (uint)puVar31[6];
        }
      }
      if ((uVar9 & 0x3f) != 0) {
        uVar8 = uVar8 - 1;
        *(ulong *)(puVar31[4] + (ulong)uVar8 * 8) =
             *(ulong *)(puVar31[4] + (ulong)uVar8 * 8) &
             (-1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
        uVar9 = (uint)puVar31[6];
      }
    }
    *(uint *)(puVar31 + 6) = uVar16;
    if (uVar16 < uVar9) {
      uVar16 = uVar16 + 0x3f >> 6;
      uVar15 = (ulong)uVar16;
      if (uVar15 < puVar31[5]) {
        lVar10 = puVar31[5] - uVar15;
        if (lVar10 != 0) {
          memset((void *)(puVar31[4] + uVar15 * 8),0,lVar10 * 8);
          uVar29 = (ulong)(uint)puVar31[6];
        }
      }
      if ((uVar29 & 0x3f) != 0) {
        uVar16 = uVar16 - 1;
        *(ulong *)(puVar31[4] + (ulong)uVar16 * 8) =
             *(ulong *)(puVar31[4] + (ulong)uVar16 * 8) &
             (-1L << ((uint)uVar29 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
  }
  else {
    uVar4 = uVar16 - 1;
    uVar14 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar9 >> 9;
    uVar8 = uVar14 & uVar4;
    puVar31 = puVar19 + (ulong)uVar8 * 7;
    uVar29 = puVar19[(ulong)uVar8 * 7];
    puVar27 = puVar31 + 1;
    puVar33 = puVar31 + 4;
    if (param_2 != uVar29) {
      if (uVar29 != 0xfffffffffffffff8) {
        iVar28 = 1;
        puVar27 = (ulong *)0x0;
        do {
          if ((puVar27 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
            puVar27 = puVar31;
          }
          uVar8 = uVar8 + iVar28;
          iVar28 = iVar28 + 1;
          uVar8 = uVar8 & uVar4;
          puVar31 = puVar19 + (ulong)uVar8 * 7;
          uVar29 = puVar19[(ulong)uVar8 * 7];
          if (param_2 == uVar29) {
            puVar27 = puVar31 + 1;
            puVar33 = puVar31 + 4;
            goto LAB_00a1025c;
          }
        } while (uVar29 != 0xfffffffffffffff8);
        if (puVar27 != (ulong *)0x0) {
          puVar31 = puVar27;
        }
      }
      iVar28 = (int)param_1[9] + 1;
      if (uVar16 * 3 <= (uint)(iVar28 * 4)) goto LAB_00a10630;
      if ((uVar16 - *(int *)((long)param_1 + 0x4c)) - iVar28 <= uVar16 >> 3) {
        uVar4 = uVar4 | uVar4 >> 1;
        uVar4 = uVar4 | uVar4 >> 2;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
        if (uVar9 < 0x40) {
          uVar9 = 0x40;
        }
        *(uint *)(param_1 + 10) = uVar9;
        puVar13 = operator_new((ulong)uVar9 * 0x38);
        param_1[8] = (long)puVar13;
        if (puVar19 == (ulong *)0x0) {
          uVar16 = *(uint *)(param_1 + 10);
          *(undefined4 *)(param_1 + 9) = 0;
          *(undefined4 *)((long)param_1 + 0x4c) = 0;
          puVar2 = puVar13 + (ulong)uVar16 * 7;
          if (puVar13 != puVar2) {
            do {
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0xfffffffffffffff8;
              }
              puVar13 = puVar13 + 7;
            } while (puVar2 != puVar13);
            goto LAB_00a10c28;
          }
          iVar28 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 9) = 0;
          *(undefined4 *)((long)param_1 + 0x4c) = 0;
          puVar2 = puVar13 + (ulong)*(uint *)(param_1 + 10) * 7;
          for (; puVar13 != puVar2; puVar13 = puVar13 + 7) {
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = 0xfffffffffffffff8;
            }
          }
          puVar27 = puVar19 + 4;
          uVar24 = uRam0000000000000000;
          for (puVar33 = puVar19; puVar33 != puVar19 + (ulong)uVar16 * 7; puVar33 = puVar33 + 7) {
            uRam0000000000000000 = *puVar33;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar10 = param_1[8];
              if ((int)param_1[10] == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xa10c70);
                (*pcVar6)();
              }
              uVar8 = (int)param_1[10] - 1;
              uVar9 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                      (uint)uRam0000000000000000 >> 9) & uVar8;
              puVar31 = (ulong *)(lVar10 + (ulong)uVar9 * 0x38);
              uVar29 = *(ulong *)(lVar10 + (ulong)uVar9 * 0x38);
              if ((uRam0000000000000000 == uVar29) || (uVar29 == 0xfffffffffffffff8)) {
LAB_00a10b9c:
                puVar23 = puVar31;
              }
              else {
                iVar28 = 1;
                puVar23 = (ulong *)0x0;
                do {
                  if ((puVar23 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
                    puVar23 = puVar31;
                  }
                  uVar9 = uVar9 + iVar28;
                  iVar28 = iVar28 + 1;
                  uVar9 = uVar9 & uVar8;
                  puVar31 = (ulong *)(lVar10 + (ulong)uVar9 * 0x38);
                  uVar29 = *(ulong *)(lVar10 + (ulong)uVar9 * 0x38);
                  if (uRam0000000000000000 == uVar29) goto LAB_00a10b9c;
                } while (uVar29 != 0xfffffffffffffff8);
                if (puVar23 == (ulong *)0x0) goto LAB_00a10b9c;
              }
              *puVar23 = uRam0000000000000000;
              uRam0000000000000000 = uVar24;
              uVar29 = puVar27[-2];
              puVar23[1] = puVar27[-3];
              puVar23[2] = uVar29;
              *(int *)(puVar23 + 3) = (int)puVar33[3];
              puVar33[1] = 0;
              puVar33[2] = 0;
              *(undefined4 *)(puVar33 + 3) = 0;
              uVar29 = puVar27[1];
              puVar23[4] = *puVar27;
              puVar23[5] = uVar29;
              *(int *)(puVar23 + 6) = (int)puVar33[6];
              *puVar27 = 0;
              puVar33[5] = 0;
              *(undefined4 *)(puVar33 + 6) = 0;
              *(int *)(param_1 + 9) = (int)param_1[9] + 1;
              free((void *)*puVar27);
              free((void *)puVar33[1]);
              uVar24 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar24;
            puVar27 = puVar27 + 7;
            uVar24 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar24;
          operator_delete(puVar19);
LAB_00a10c28:
          puVar13 = (undefined8 *)param_1[8];
          uVar16 = *(uint *)(param_1 + 10);
          iVar28 = (int)param_1[9] + 1;
        }
        if (uVar16 == 0) goto LAB_00a108cc;
        uVar14 = uVar16 - 1 & uVar14;
        puVar19 = puVar13 + (ulong)uVar14 * 7;
        uVar29 = puVar13[(ulong)uVar14 * 7];
        if ((param_2 == uVar29) || (uVar29 == 0xfffffffffffffff8)) {
LAB_00a10c5c:
          puVar31 = puVar19;
        }
        else {
          iVar18 = 1;
          puVar31 = (ulong *)0x0;
          do {
            if ((puVar31 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
              puVar31 = puVar19;
            }
            uVar14 = uVar14 + iVar18;
            iVar18 = iVar18 + 1;
            uVar14 = uVar14 & uVar16 - 1;
            puVar19 = puVar13 + (ulong)uVar14 * 7;
            uVar29 = puVar13[(ulong)uVar14 * 7];
            if (param_2 == uVar29) goto LAB_00a10c5c;
          } while (uVar29 != 0xfffffffffffffff8);
          if (puVar31 == (ulong *)0x0) {
            puVar31 = puVar19;
          }
        }
      }
      goto LAB_00a107d4;
    }
  }
LAB_00a1025c:
  uVar29 = (ulong)local_1f8;
  if (*(uint *)((long)param_1 + 0x8c) < uVar29) {
    FUN_00ffe354(param_1 + 0x10,param_1 + 0x12,uVar29,0x20);
    uVar29 = (ulong)local_1f8;
  }
  puVar1 = local_200 + uVar29;
  if (local_200 == puVar1) {
    uVar24 = 0;
  }
  else {
    puVar25 = local_200;
    do {
      while ((uVar29 = *(ulong *)(*(long *)(*param_1 + 0x60) + (ulong)*puVar25 * 8), param_7 != 0 &&
             (cVar7 = FUN_00a0f0f0(param_1,param_2,param_6,param_7,uVar29,puVar27,puVar33),
             cVar7 == '\0'))) {
        puVar25 = puVar25 + 1;
        if (puVar1 == puVar25) goto LAB_00a10398;
      }
      lVar10 = param_1[3];
      FUN_00a4d360(lVar10);
      lVar10 = *(long *)(lVar10 + 0x4a0);
      local_1a8 = 0;
      uVar16 = *(uint *)(lVar10 + 0x28);
      lVar10 = *(long *)(lVar10 + 0x18);
      if (uVar16 != 0) {
        uVar15 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) & uVar16 - 1);
        lVar17 = uVar15 * 0x10;
        if (uVar29 == *(ulong *)(lVar10 + lVar17)) {
LAB_00a102d4:
          if (lVar10 + lVar17 == lVar10 + (ulong)uVar16 * 0x10) {
LAB_00a10628:
            local_1a8 = 0;
          }
          else {
            local_1a8 = *(ulong *)(lVar10 + lVar17 + 8);
          }
        }
        else if (*(ulong *)(lVar10 + lVar17) != 0xfffffffffffffff8) {
          iVar28 = 1;
          do {
            uVar9 = (int)uVar15 + iVar28;
            iVar28 = iVar28 + 1;
            uVar15 = (ulong)(uVar9 & uVar16 - 1);
            lVar17 = uVar15 * 0x10;
            if (uVar29 == *(ulong *)(lVar10 + lVar17)) goto LAB_00a102d4;
          } while (*(ulong *)(lVar10 + lVar17) != 0xfffffffffffffff8);
          goto LAB_00a10628;
        }
      }
      uVar16 = *(uint *)(param_1 + 0x11);
      local_1a0 = 0;
      local_198 = 0;
      local_1b0 = param_2;
      if (*(uint *)((long)param_1 + 0x8c) <= uVar16) {
        FUN_00ffe354(param_1 + 0x10,param_1 + 0x12,0,0x20);
        uVar16 = *(uint *)(param_1 + 0x11);
      }
      puVar19 = (ulong *)(param_1[0x10] + (ulong)uVar16 * 0x20);
      *puVar19 = local_1b0;
      puVar19[1] = local_1a8;
      puVar19[2] = local_1a0;
      puVar19[3] = local_198;
      uVar16 = *(uint *)(param_1 + 0x11);
      *(int *)(param_1 + 0x11) = (int)((ulong)uVar16 + 1);
      if (param_3 == uVar29) {
        *(ulong *)(param_1[0x10] + (((ulong)uVar16 + 1) * 0x20 & 0x1fffffffe0) + -0x10) = local_260;
      }
      puVar25 = puVar25 + 1;
    } while (puVar1 != puVar25);
LAB_00a10398:
    uVar24 = 0;
  }
LAB_00a10518:
  if (local_200 != local_1f0) {
    free(local_200);
  }
  return uVar24;
}


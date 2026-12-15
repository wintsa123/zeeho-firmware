// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ce21e0
// address: 0xce21e0
// body: available
// range: 0xce21e0-0xce333b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00ce21e0(long *param_1,long param_2,undefined8 param_3,long *param_4,long param_5,char param_6,
            undefined8 param_7)

{
  long *plVar1;
  void *__src;
  uint uVar2;
  void *__dest;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  uint extraout_w1;
  long lVar16;
  undefined4 *puVar17;
  void *pvVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  ulong uVar22;
  undefined4 *puVar23;
  ulong uVar24;
  ulong *puVar25;
  long lVar26;
  void *pvVar27;
  ulong uVar28;
  ulong uVar29;
  ulong *puVar30;
  undefined8 uVar31;
  long lVar32;
  size_t __size;
  ulong *puVar33;
  long lVar34;
  long lVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  uint local_150;
  undefined8 *local_140;
  long *local_f8;
  ulong local_f0;
  undefined8 local_e8;
  ulong local_e0;
  undefined8 *local_d8;
  undefined1 auStack_d0 [8];
  undefined4 local_c8 [2];
  undefined4 *local_c0;
  undefined4 *local_b8;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [64];
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28;
  
  if (param_2 != 0) {
    plVar1 = param_1 + 7;
    uVar36 = *(ulong *)param_1[4];
    FUN_00e7d0b0(uVar36);
    puVar9 = (undefined8 *)FUN_00efe4a4();
    lVar35 = *(long *)(*(long *)param_1[4] + 0x30);
    while( true ) {
      lVar34 = lVar35;
      if (lVar34 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xce22c0);
        (*pcVar6)();
      }
      if (*(char *)(lVar34 + -8) != 'N') break;
      lVar32 = lVar34 + -0x18;
      lVar35 = *(long *)(lVar34 + 8);
      local_48 = 0;
      local_30 = 0;
      local_28 = 1;
      local_50 = puVar9;
      local_40 = param_3;
      local_38 = param_7;
      lVar10 = FUN_00da61d8(lVar32,&local_50,0);
      if (lVar10 == 0) {
        uVar37 = *(uint *)(lVar34 + -4) & 0xfffffff;
        if (uVar37 != 0) {
          lVar26 = 0;
          lVar10 = 0;
          uVar21 = 0;
          do {
            if ((*(byte *)(lVar34 + -1) >> 6 & 1) == 0) {
              uVar22 = (ulong)*(uint *)(lVar34 + -4) & 0xfffffff;
              lVar16 = *(long *)(lVar32 + lVar10 + uVar22 * -0x18);
              if ((lVar16 != 0) && (lVar16 == lVar32)) {
                lVar16 = lVar32 + uVar22 * -0x18;
                goto LAB_00ce2330;
              }
            }
            else {
              lVar16 = *(long *)(lVar34 + -0x20);
              if ((*(long *)(lVar16 + lVar10) != 0) && (lVar32 == *(long *)(lVar16 + lVar10))) {
LAB_00ce2330:
                iVar8 = FUN_00bd4868(plVar1,*(undefined8 *)
                                             (lVar16 + lVar26 +
                                             (ulong)*(uint *)(lVar34 + 0x20) * 0x18 + 8));
                if (iVar8 != 0) {
                  local_98 = 0;
                  local_94 = 8;
                  local_150 = *(uint *)(lVar34 + -4) & 0xfffffff;
                  local_a0 = auStack_90;
                  if ((*(uint *)(lVar34 + -4) & 0xfffffff) == 0) goto LAB_00ce2500;
                  lVar10 = 0;
                  lVar35 = 0;
                  uVar37 = 0;
                  goto LAB_00ce244c;
                }
              }
            }
            uVar21 = uVar21 + 1;
            lVar10 = lVar10 + 0x18;
            lVar26 = lVar26 + 8;
          } while (uVar37 != uVar21);
        }
      }
      else {
        FUN_00f11284(lVar32,lVar10);
        FUN_00ecdbac(lVar32);
      }
    }
  }
  return (undefined8 *)0x0;
LAB_00ce244c:
  do {
    if ((*(byte *)(lVar34 + -1) >> 6 & 1) == 0) {
      uVar22 = (ulong)*(uint *)(lVar34 + -4) & 0xfffffff;
      lVar26 = *(long *)(lVar32 + lVar10 + uVar22 * -0x18);
      if ((lVar26 != 0) && (lVar26 == lVar32)) {
        lVar26 = lVar32 + uVar22 * -0x18;
        goto LAB_00ce24b0;
      }
LAB_00ce2474:
      lVar26 = lVar32 + ((ulong)*(uint *)(lVar34 + -4) & 0xfffffff) * -0x18;
LAB_00ce23d8:
      puVar9 = *(undefined8 **)(lVar26 + lVar35 + (ulong)*(uint *)(lVar34 + 0x20) * 0x18 + 8);
      lVar26 = FUN_00e7d0bc(puVar9);
      if (*(char *)(lVar26 + 0x10) == '\x1c') {
        puVar9 = (undefined8 *)0x0;
        goto LAB_00ce29a4;
      }
      local_50 = puVar9;
      if (local_94 <= local_98) {
        FUN_00ffe354(&local_a0,auStack_90,0,8);
      }
      *(undefined8 **)(local_a0 + (ulong)local_98 * 8) = local_50;
      local_98 = local_98 + 1;
    }
    else {
      lVar26 = *(long *)(lVar34 + -0x20);
      if ((*(long *)(lVar26 + lVar10) == 0) || (*(long *)(lVar26 + lVar10) != lVar32))
      goto LAB_00ce23d8;
LAB_00ce24b0:
      iVar8 = FUN_00bd4868(plVar1,*(undefined8 *)
                                   (lVar26 + lVar35 + (ulong)*(uint *)(lVar34 + 0x20) * 0x18 + 8));
      if (iVar8 == 0) {
        if ((*(byte *)(lVar34 + -1) >> 6 & 1) == 0) goto LAB_00ce2474;
        lVar26 = *(long *)(lVar34 + -0x20);
        goto LAB_00ce23d8;
      }
    }
    uVar37 = uVar37 + 1;
    lVar35 = lVar35 + 8;
    lVar10 = lVar10 + 0x18;
  } while (local_150 != uVar37);
LAB_00ce2500:
  if (param_5 != 0) {
    FUN_00decf50(param_5,param_1);
  }
  uVar11 = FUN_00cb30c8(uVar36,local_a0,local_98,".outer",param_3,param_4,0,param_6);
  FUN_00ce0ac8(uVar11,&local_a0,param_1);
  param_4[0x10] = param_4[0x10] + 0x98;
  lVar34 = param_4[6];
  lVar35 = (lVar34 + 7U & 0xfffffffffffffff8) - lVar34;
  local_f8 = param_1;
  if ((ulong)(param_4[7] - lVar34) < lVar35 + 0x98U) {
    uVar37 = *(uint *)(param_4 + 9);
    __size = 0x40000000000;
    if (uVar37 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar37 >> 7) & 0x3f);
    }
    puVar12 = malloc(__size);
    if (puVar12 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar37 = *(uint *)(param_4 + 9);
    }
    local_50 = puVar12;
    if (*(uint *)((long)param_4 + 0x4c) <= uVar37) {
      FUN_00ffe354(param_4 + 8,param_4 + 10,0,8);
      uVar37 = *(uint *)(param_4 + 9);
    }
    puVar9 = (undefined8 *)((long)puVar12 + 7U & 0xfffffffffffffff8);
    *(undefined8 **)(param_4[8] + (ulong)uVar37 * 8) = local_50;
    *(int *)(param_4 + 9) = (int)param_4[9] + 1;
    param_4[7] = (long)puVar12 + __size;
    param_4[6] = (long)(puVar9 + 0x13);
    if (puVar9 == (undefined8 *)0x0) goto LAB_00ce2e58;
LAB_00ce25ec:
    puVar9[0x12] = 0;
    puVar9[10] = 0;
    puVar9[0xb] = 0;
    puVar9[0xc] = 0;
    puVar9[0xd] = 0;
    puVar9[0xe] = 0;
    puVar9[0xf] = 0;
    puVar9[0x10] = 0;
    puVar9[0x11] = 0;
    local_140 = puVar9 + 1;
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    puVar9[5] = 0;
    puVar9[6] = 0;
    puVar9[7] = puVar9 + 0xb;
    puVar9[8] = puVar9 + 0xb;
    *(undefined4 *)(puVar9 + 9) = 8;
    *(undefined4 *)((long)puVar9 + 0x4c) = 0;
    lVar35 = *param_1;
    if (lVar35 == 0) goto LAB_00ce2e68;
LAB_00ce2644:
    FUN_00db37c0(lVar35,param_1,puVar9);
    *param_1 = (long)puVar9;
    puVar12 = (undefined8 *)local_140[1];
    if (puVar12 == (undefined8 *)local_140[2]) goto LAB_00ce2f4c;
  }
  else {
    puVar9 = (undefined8 *)(lVar34 + lVar35);
    param_4[6] = (long)(puVar9 + 0x13);
    if (puVar9 != (undefined8 *)0x0) goto LAB_00ce25ec;
LAB_00ce2e58:
    local_140 = (undefined8 *)&DAT_00000008;
    lVar35 = *param_1;
    if (lVar35 != 0) goto LAB_00ce2644;
LAB_00ce2e68:
    puVar12 = (undefined8 *)param_4[3];
    puVar14 = (undefined8 *)param_4[4];
    lVar35 = (long)puVar14 - (long)puVar12;
    if (lVar35 >> 5 < 1) {
LAB_00ce2f08:
      lVar35 = lVar35 >> 3;
      if (lVar35 == 2) {
LAB_00ce3304:
        if (param_1 == (long *)*puVar12) goto LAB_00ce3324;
        puVar12 = puVar12 + 1;
LAB_00ce2f20:
        if (param_1 == (long *)*puVar12) {
          puVar14 = puVar12;
        }
      }
      else {
        if (lVar35 == 3) {
          if (param_1 == (long *)*puVar12) goto LAB_00ce3324;
          puVar12 = puVar12 + 1;
          goto LAB_00ce3304;
        }
        if (lVar35 == 1) goto LAB_00ce2f20;
      }
      *puVar14 = puVar9;
    }
    else if (param_1 == (long *)*puVar12) {
LAB_00ce3324:
      *puVar12 = puVar9;
    }
    else if (param_1 == (long *)puVar12[1]) {
      puVar12[1] = puVar9;
    }
    else if (param_1 == (long *)puVar12[2]) {
      puVar12[2] = puVar9;
    }
    else {
      if (param_1 != (long *)puVar12[3]) {
        puVar3 = puVar12 + (lVar35 >> 5) * 4;
        puVar20 = puVar12;
        while (puVar12 = puVar20 + 4, puVar12 != puVar3) {
          if (param_1 == (long *)*puVar12) goto LAB_00ce3324;
          if (param_1 == (long *)puVar20[5]) {
            puVar20[5] = puVar9;
            goto LAB_00ce2f30;
          }
          if (param_1 == (long *)puVar20[6]) {
            puVar20[6] = puVar9;
            goto LAB_00ce2f30;
          }
          if (param_1 == (long *)puVar20[7]) {
            puVar20[7] = puVar9;
            goto LAB_00ce2f30;
          }
          puVar20 = puVar12;
        }
        lVar35 = (long)puVar14 - (long)puVar12;
        goto LAB_00ce2f08;
      }
      puVar12[3] = puVar9;
    }
LAB_00ce2f30:
    *param_1 = (long)puVar9;
    puVar12 = (undefined8 *)local_140[1];
    if (puVar12 == (undefined8 *)local_140[2]) {
LAB_00ce2f4c:
      FUN_00cc6010(local_140,&local_f8);
      goto LAB_00ce2684;
    }
  }
  lVar35 = 0;
  if (puVar12 != (undefined8 *)0x0) {
    *puVar12 = param_1;
    lVar35 = local_140[1];
  }
  local_140[1] = lVar35 + 8;
LAB_00ce2684:
  puVar33 = (ulong *)param_1[4];
  puVar30 = (ulong *)param_1[5];
  if (puVar33 != puVar30) {
    do {
      puVar13 = (ulong *)puVar9[5];
      local_f0 = *puVar33;
      if (puVar13 == (ulong *)puVar9[6]) {
        FUN_0077236c(puVar9 + 4,&local_f0);
      }
      else {
        lVar35 = 0;
        if (puVar13 != (ulong *)0x0) {
          *puVar13 = local_f0;
          lVar35 = puVar9[5];
        }
        puVar9[5] = lVar35 + 8;
      }
      puVar13 = (ulong *)puVar9[7];
      if (puVar13 == (ulong *)puVar9[8]) {
        uVar37 = *(uint *)((long)puVar9 + 0x4c);
        puVar15 = puVar13 + uVar37;
        if (puVar13 == puVar15) {
LAB_00ce2f5c:
          if (*(uint *)(puVar9 + 9) <= uVar37) goto LAB_00ce26a4;
          *(uint *)((long)puVar9 + 0x4c) = uVar37 + 1;
          *puVar15 = local_f0;
          lVar35 = puVar9[7];
          puVar25 = (ulong *)(lVar35 + (ulong)(*(int *)((long)puVar9 + 0x4c) - 1) * 8);
          goto LAB_00ce26b0;
        }
        puVar25 = (ulong *)0x0;
        uVar22 = *puVar13;
        while (uVar22 != local_f0) {
          if (uVar22 == 0xfffffffffffffffe) {
            puVar25 = puVar13;
          }
          puVar13 = puVar13 + 1;
          if (puVar15 == puVar13) {
            if (puVar25 == (ulong *)0x0) goto LAB_00ce2f5c;
            *puVar25 = local_f0;
            *(int *)(puVar9 + 10) = *(int *)(puVar9 + 10) + -1;
            lVar35 = puVar9[7];
            goto LAB_00ce26b0;
          }
          uVar22 = *puVar13;
        }
      }
      else {
LAB_00ce26a4:
        puVar25 = (ulong *)FUN_00ffdf30(puVar9 + 7);
        lVar35 = puVar9[7];
LAB_00ce26b0:
        puVar13 = puVar25;
        if (puVar9[8] == lVar35) {
          puVar15 = (ulong *)(lVar35 + (ulong)*(uint *)((long)puVar9 + 0x4c) * 8);
        }
        else {
          puVar15 = (ulong *)(puVar9[8] + (ulong)*(uint *)(puVar9 + 9) * 8);
        }
      }
      if (puVar15 != puVar13) {
        uVar22 = *puVar13;
        while ((uVar22 + 2 < 2 && (puVar13 = puVar13 + 1, puVar13 != puVar15))) {
          uVar22 = *puVar13;
        }
      }
      puVar33 = puVar33 + 1;
    } while (puVar33 != puVar30);
    puVar33 = (ulong *)param_1[4];
  }
  if (uVar36 != *puVar33) {
    uVar37 = 0;
    do {
      uVar37 = uVar37 + 1;
    } while (uVar36 != puVar33[uVar37]);
    puVar33[uVar37] = *puVar33;
    *(ulong *)param_1[4] = uVar36;
  }
  local_c8[0] = 0;
  local_b8 = local_c8;
  local_c0 = (undefined4 *)0x0;
  local_a8 = 0;
  lVar35 = *(long *)(uVar36 + 8);
  local_b0 = local_b8;
  if (lVar35 == 0) {
    lVar35 = 0;
  }
  else {
    do {
      lVar34 = FUN_00f0b6b8(lVar35);
      if ((byte)(*(char *)(lVar34 + 0x10) - 0x19U) < 10) break;
      lVar35 = *(long *)(lVar35 + 8);
    } while (lVar35 != 0);
  }
  while (lVar35 != 0) {
    lVar34 = FUN_00f0b6b8(lVar35);
    uVar31 = *(undefined8 *)(lVar34 + 0x28);
    cVar7 = FUN_00eb6d5c(param_3,uVar36,uVar31);
    if (cVar7 != '\0') {
      local_48 = 0x800000000;
      uVar37 = 1;
      local_e8 = uVar31;
      local_50 = &local_40;
      local_40 = uVar31;
      do {
        while( true ) {
          local_e0 = local_50[(ulong)uVar37 - 1];
          local_48 = CONCAT44(local_48._4_4_,uVar37 - 1);
          FUN_00ce12c8(auStack_d0,&local_e0);
          if (((extraout_w1 & 0xff) == 0) || (uVar36 == local_e0)) break;
          lVar34 = *(long *)(local_e0 + 8);
          if (lVar34 != 0) {
            do {
              lVar10 = FUN_00f0b6b8(lVar34);
              if ((byte)(*(char *)(lVar10 + 0x10) - 0x19U) < 10) {
                uVar37 = (uint)local_48;
                goto joined_r0x00ce2a74;
              }
              lVar34 = *(long *)(lVar34 + 8);
            } while (lVar34 != 0);
          }
          lVar34 = 0;
          uVar37 = (uint)local_48;
joined_r0x00ce2a74:
          if (lVar34 != 0) {
            lVar10 = FUN_00f0b6b8(lVar34);
            local_d8 = *(undefined8 **)(lVar10 + 0x28);
            if (local_48._4_4_ <= uVar37) {
              FUN_00ffe354(&local_50,&local_40,0,8);
              uVar37 = (uint)local_48;
            }
            local_50[uVar37] = local_d8;
            uVar37 = (uint)local_48 + 1;
            local_48 = CONCAT44(local_48._4_4_,uVar37);
            do {
              lVar34 = *(long *)(lVar34 + 8);
              if (lVar34 == 0) break;
              lVar10 = FUN_00f0b6b8(lVar34);
            } while (9 < (byte)(*(char *)(lVar10 + 0x10) - 0x19U));
            goto joined_r0x00ce2a74;
          }
          if (uVar37 == 0) goto LAB_00ce2ad8;
        }
        uVar37 = (uint)local_48;
      } while ((uint)local_48 != 0);
LAB_00ce2ad8:
      if (local_50 != &local_40) {
        free(local_50);
      }
    }
    do {
      lVar35 = *(long *)(lVar35 + 8);
      if (lVar35 == 0) goto LAB_00ce285c;
      lVar34 = FUN_00f0b6b8(lVar35);
    } while (9 < (byte)(*(char *)(lVar34 + 0x10) - 0x19U));
  }
LAB_00ce285c:
  lVar34 = param_1[1];
  lVar35 = 0;
  pvVar27 = (void *)param_1[2];
  lVar10 = (long)pvVar27 - lVar34;
  while (lVar35 != lVar10 >> 3) {
    while( true ) {
      puVar12 = *(undefined8 **)(lVar34 + lVar35 * 8);
      __dest = (void *)(lVar34 + lVar35 * 8);
      if (local_c0 == (undefined4 *)0x0) break;
      puVar5 = local_c0;
      puVar23 = local_c8;
      do {
        while (puVar17 = puVar5, *(ulong *)(puVar17 + 8) < *(ulong *)puVar12[4]) {
          puVar5 = *(undefined4 **)(puVar17 + 6);
          if (*(undefined4 **)(puVar17 + 6) == (undefined4 *)0x0) goto LAB_00ce28ac;
        }
        puVar5 = *(undefined4 **)(puVar17 + 4);
        puVar23 = puVar17;
      } while (*(undefined4 **)(puVar17 + 4) != (undefined4 *)0x0);
LAB_00ce28ac:
      if ((puVar23 == local_c8) || (*(ulong *)puVar12[4] < *(ulong *)(puVar23 + 8))) break;
      lVar35 = lVar35 + 1;
      if (lVar35 == lVar10 >> 3) goto LAB_00ce28d0;
    }
    __src = (void *)((long)__dest + 8);
    pvVar18 = __src;
    if (__src != pvVar27) {
      pvVar18 = pvVar27;
      if ((long)pvVar27 - (long)__src >> 3 != 0) {
        memmove(__dest,__src,(long)pvVar27 - (long)__src);
        pvVar18 = (void *)param_1[2];
      }
    }
    param_1[2] = (long)pvVar18 + -8;
    *puVar12 = puVar9;
    puVar14 = (undefined8 *)local_140[1];
    local_d8 = puVar12;
    if (puVar14 == (undefined8 *)local_140[2]) {
      FUN_00cc6010(local_140,&local_d8);
      lVar34 = param_1[1];
      pvVar27 = (void *)param_1[2];
      lVar10 = (long)pvVar27 - lVar34;
    }
    else {
      lVar34 = 0;
      if (puVar14 != (undefined8 *)0x0) {
        *puVar14 = puVar12;
        lVar34 = local_140[1];
      }
      local_140[1] = lVar34 + 8;
      lVar34 = param_1[1];
      pvVar27 = (void *)param_1[2];
      lVar10 = (long)pvVar27 - lVar34;
    }
  }
LAB_00ce28d0:
  puVar33 = (ulong *)param_1[4];
  puVar30 = (ulong *)param_1[5];
  local_50 = &local_40;
  local_40 = uVar11;
  local_48 = 0x800000001;
  if ((long)puVar30 - (long)puVar33 >> 3 != 0) {
    uVar36 = 0;
    do {
      iVar8 = (int)uVar36;
      uVar36 = puVar33[uVar36];
      local_e0 = uVar36;
      if (local_c0 == (undefined4 *)0x0) {
LAB_00ce2be0:
        lVar35 = (long)puVar30 - (long)puVar33;
        if (0 < lVar35 >> 5) {
          if (uVar36 != *puVar33) {
            if (uVar36 == puVar33[1]) {
              puVar33 = puVar33 + 1;
            }
            else if (uVar36 == puVar33[2]) {
              puVar33 = puVar33 + 2;
            }
            else {
              if (uVar36 != puVar33[3]) {
                puVar13 = puVar33 + (lVar35 >> 5) * 4;
                puVar15 = puVar33;
                while (puVar33 = puVar15 + 4, puVar13 != puVar33) {
                  if (uVar36 == puVar15[4]) goto LAB_00ce2c90;
                  if (uVar36 == puVar15[5]) {
                    puVar33 = puVar15 + 5;
                    goto LAB_00ce2c90;
                  }
                  if (uVar36 == puVar15[6]) {
                    puVar33 = puVar15 + 6;
                    goto LAB_00ce2c90;
                  }
                  if (uVar36 == puVar15[7]) {
                    puVar33 = puVar15 + 7;
                    goto LAB_00ce2c90;
                  }
                  puVar15 = puVar33;
                }
                lVar35 = (long)puVar30 - (long)puVar33;
                puVar13 = puVar33;
                goto LAB_00ce2c74;
              }
              puVar33 = puVar33 + 3;
            }
          }
          goto LAB_00ce2c90;
        }
        puVar13 = puVar33;
LAB_00ce2c74:
        lVar35 = lVar35 >> 3;
        puVar33 = puVar13;
        if (lVar35 == 2) {
LAB_00ce2e28:
          if (uVar36 != *puVar33) {
            puVar13 = puVar33 + 1;
LAB_00ce2e38:
            puVar33 = puVar13;
            if (uVar36 != *puVar13) {
              puVar33 = puVar30;
            }
          }
        }
        else if (lVar35 == 3) {
          if (uVar36 != *puVar13) {
            puVar33 = puVar13 + 1;
            goto LAB_00ce2e28;
          }
        }
        else {
          puVar33 = puVar30;
          if (lVar35 == 1) goto LAB_00ce2e38;
        }
LAB_00ce2c90:
        puVar13 = puVar33 + 1;
        if ((puVar30 != puVar13) && ((long)puVar30 - (long)puVar13 >> 3 != 0)) {
          memmove(puVar33,puVar13,(long)puVar30 - (long)puVar13);
        }
        param_1[5] = param_1[5] + -8;
        puVar33 = (ulong *)param_1[7];
        if (puVar33 == (ulong *)param_1[8]) {
          puVar30 = puVar33 + *(uint *)((long)param_1 + 0x4c);
          if (puVar33 == puVar30) {
            puVar30 = puVar33;
          }
          else {
            do {
              if (uVar36 == *puVar33) goto LAB_00ce2cfc;
              puVar33 = puVar33 + 1;
            } while (puVar30 != puVar33);
            puVar33 = puVar30;
          }
        }
        else {
          puVar33 = (ulong *)FUN_00ffdd34(plVar1,uVar36);
          if (uVar36 == *puVar33) {
            if (param_1[7] == param_1[8]) {
              puVar30 = (ulong *)(param_1[7] + (ulong)*(uint *)((long)param_1 + 0x4c) * 8);
            }
            else {
              puVar30 = (ulong *)(param_1[8] + (ulong)*(uint *)(param_1 + 9) * 8);
            }
          }
          else if (param_1[7] == param_1[8]) {
            puVar33 = (ulong *)(param_1[7] + (ulong)*(uint *)((long)param_1 + 0x4c) * 8);
            puVar30 = puVar33;
          }
          else {
            puVar33 = (ulong *)(param_1[8] + (ulong)*(uint *)(param_1 + 9) * 8);
            puVar30 = puVar33;
          }
        }
LAB_00ce2cfc:
        if (puVar30 != puVar33) {
          *puVar33 = 0xfffffffffffffffe;
          *(int *)(param_1 + 10) = (int)param_1[10] + 1;
        }
        uVar37 = *(uint *)(param_4 + 2);
        lVar35 = *param_4;
        if (uVar37 != 0) {
          local_150 = (uint)(uVar36 >> 9);
          uVar38 = (uint)(uVar36 >> 4) & 0xfffffff;
          uVar4 = uVar37 - 1;
          uVar21 = local_150 & 0x7fffff ^ uVar38;
          uVar24 = (ulong)(uVar21 & uVar4);
          puVar33 = (ulong *)(lVar35 + uVar24 * 0x10);
          uVar22 = *(ulong *)(lVar35 + uVar24 * 0x10);
          puVar30 = puVar33;
          if (uVar36 != uVar22) {
            iVar19 = 1;
            uVar28 = uVar24;
            uVar29 = uVar22;
            do {
              if (uVar29 == 0xfffffffffffffff8) goto LAB_00ce2d5c;
              uVar2 = (int)uVar28 + iVar19;
              iVar19 = iVar19 + 1;
              uVar28 = (ulong)(uVar2 & uVar4);
              puVar30 = (ulong *)(lVar35 + uVar28 * 0x10);
              uVar29 = *(ulong *)(lVar35 + uVar28 * 0x10);
            } while (uVar36 != uVar29);
          }
          if (param_1 == (long *)puVar30[1]) {
            if (uVar36 != uVar22) {
              if (uVar22 == 0xfffffffffffffff8) {
LAB_00ce30e8:
                puVar30 = puVar33;
              }
              else {
                iVar19 = 1;
                puVar30 = (ulong *)0x0;
                do {
                  if ((puVar30 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                    puVar30 = puVar33;
                  }
                  uVar2 = (int)uVar24 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar24 = (ulong)(uVar4 & uVar2);
                  puVar33 = (ulong *)(lVar35 + uVar24 * 0x10);
                  uVar22 = *(ulong *)(lVar35 + uVar24 * 0x10);
                  if (uVar36 == uVar22) goto LAB_00ce3018;
                } while (uVar22 != 0xfffffffffffffff8);
                if (puVar30 == (ulong *)0x0) goto LAB_00ce30e8;
              }
              iVar19 = (int)param_4[1] + 1;
              if ((uint)(iVar19 * 4) < uVar37 * 3) {
                puVar33 = puVar30;
                if ((uVar37 - *(int *)((long)param_4 + 0xc)) - iVar19 <= uVar37 >> 3) {
                  FUN_00ce2044(param_4);
                  lVar35 = *param_4;
                  if ((int)param_4[2] == 0) goto LAB_00ce3268;
                  uVar37 = (int)param_4[2] - 1;
                  uVar22 = (ulong)(uVar21 & uVar37);
                  puVar30 = (ulong *)(lVar35 + uVar22 * 0x10);
                  uVar24 = *(ulong *)(lVar35 + uVar22 * 0x10);
                  if ((uVar36 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                    iVar19 = 1;
                    puVar33 = (ulong *)0x0;
                    do {
                      if ((puVar33 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                        puVar33 = puVar30;
                      }
                      uVar21 = (int)uVar22 + iVar19;
                      iVar19 = iVar19 + 1;
                      uVar22 = (ulong)(uVar21 & uVar37);
                      puVar30 = (ulong *)(lVar35 + uVar22 * 0x10);
                      uVar24 = *(ulong *)(lVar35 + uVar22 * 0x10);
                      if (uVar36 == uVar24) goto LAB_00ce317c;
                    } while (uVar24 != 0xfffffffffffffff8);
                    goto LAB_00ce320c;
                  }
                  goto LAB_00ce317c;
                }
              }
              else {
                local_150 = local_150 & 0x7fffff;
                FUN_00ce2044(param_4,uVar37 * 2);
                lVar35 = *param_4;
                if ((int)param_4[2] == 0) {
LAB_00ce3268:
                  *(int *)(param_4 + 1) = (int)param_4[1] + 1;
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0xce3280);
                  (*pcVar6)();
                }
                uVar37 = (int)param_4[2] - 1;
                uVar22 = (ulong)((local_150 ^ uVar38) & uVar37);
                puVar30 = (ulong *)(lVar35 + uVar22 * 0x10);
                uVar24 = *(ulong *)(lVar35 + uVar22 * 0x10);
                if ((uVar36 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                  iVar19 = 1;
                  puVar33 = (ulong *)0x0;
                  do {
                    if ((puVar33 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar33 = puVar30;
                    }
                    uVar21 = (int)uVar22 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar22 = (ulong)(uVar21 & uVar37);
                    puVar30 = (ulong *)(lVar35 + uVar22 * 0x10);
                    uVar24 = *(ulong *)(lVar35 + uVar22 * 0x10);
                    if (uVar36 == uVar24) goto LAB_00ce317c;
                  } while (uVar24 != 0xfffffffffffffff8);
LAB_00ce320c:
                  if (puVar33 != (ulong *)0x0) {
                    iVar19 = (int)param_4[1] + 1;
                    goto LAB_00ce311c;
                  }
                }
LAB_00ce317c:
                iVar19 = (int)param_4[1] + 1;
                puVar33 = puVar30;
              }
LAB_00ce311c:
              *(int *)(param_4 + 1) = iVar19;
              if (*puVar33 != 0xfffffffffffffff8) {
                *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + -1;
              }
              *puVar33 = uVar36;
              puVar33[1] = 0;
            }
LAB_00ce3018:
            puVar33[1] = (ulong)puVar9;
            if (local_48._4_4_ <= (uint)local_48) {
              FUN_00ffe354(&local_50,&local_40,0,8);
            }
            local_50[(uint)local_48] = local_e0;
            local_48 = CONCAT44(local_48._4_4_,(uint)local_48 + 1);
          }
        }
LAB_00ce2d5c:
        puVar33 = (ulong *)param_1[4];
        iVar8 = iVar8 + -1;
        puVar30 = (ulong *)param_1[5];
      }
      else {
        puVar5 = local_c0;
        puVar23 = local_c8;
        do {
          while (puVar17 = puVar5, *(ulong *)(puVar17 + 8) < uVar36) {
            puVar5 = *(undefined4 **)(puVar17 + 6);
            if (*(undefined4 **)(puVar17 + 6) == (undefined4 *)0x0) goto LAB_00ce293c;
          }
          puVar5 = *(undefined4 **)(puVar17 + 4);
          puVar23 = puVar17;
        } while (*(undefined4 **)(puVar17 + 4) != (undefined4 *)0x0);
LAB_00ce293c:
        if ((puVar23 == local_c8) || (uVar36 < *(ulong *)(puVar23 + 8))) goto LAB_00ce2be0;
      }
      uVar36 = (ulong)(iVar8 + 1);
    } while (uVar36 != (long)puVar30 - (long)puVar33 >> 3);
  }
  FUN_00ce4708(param_1,param_3,param_4,param_6);
  if (param_6 != '\0') {
    FUN_00cce568(param_1,param_3,param_4,param_5);
  }
  if (local_50 != &local_40) {
    free(local_50);
  }
  FUN_00ce13f8(auStack_d0,local_c0);
LAB_00ce29a4:
  if (local_a0 == auStack_90) {
    return puVar9;
  }
  free(local_a0);
  return puVar9;
}


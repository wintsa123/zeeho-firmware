// 功能：功能未能确认；可见对 NEON_shl 的调用。
// rea decompile_all
// name: FUN_009fbd1c
// address: 0x9fbd1c
// body: available
// range: 0x9fbd1c-0x9fcd0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fbd1c(long *param_1,long *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  uint *puVar7;
  undefined8 *puVar8;
  code *pcVar9;
  bool bVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int *piVar19;
  ulong *puVar20;
  long lVar21;
  long lVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  ulong *puVar26;
  size_t __size;
  long lVar27;
  uint uVar28;
  uint *puVar29;
  undefined8 *puVar30;
  uint uVar31;
  void *pvVar32;
  ulong uVar33;
  long lVar34;
  long *plVar35;
  undefined8 *puVar36;
  long lVar37;
  int **local_e0;
  undefined1 *local_b0;
  uint local_a8;
  uint local_a4;
  undefined1 auStack_a0 [32];
  uint *local_80;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70 [8];
  int *local_50;
  uint local_48;
  uint local_44;
  int local_40 [8];
  undefined4 local_20;
  
  uVar24 = *(uint *)(param_2 + 0xe);
  if ((int)uVar24 < 0) {
    puVar29 = *(uint **)(*(long *)(param_4 + 0x18) + ((ulong)uVar24 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    puVar29 = *(uint **)(*(long *)(param_4 + 0xf8) + (ulong)uVar24 * 8);
  }
joined_r0x009fbd54:
  puVar7 = puVar29;
  if (puVar7 == (uint *)0x0) goto LAB_009fbebc;
  puVar12 = *(ulong **)(puVar7 + 2);
  puVar29 = *(uint **)(puVar7 + 6);
  if (*(short *)puVar12[3] == 0xc) goto LAB_009fc518;
  uVar5 = *(ushort *)((long)puVar12 + 0x36);
  puVar20 = puVar12;
  uVar6 = uVar5;
  while ((uVar6 >> 2 & 1) != 0) {
    puVar20 = (ulong *)(*puVar20 & 0xfffffffffffffff8);
    uVar6 = *(ushort *)((long)puVar20 + 0x36);
  }
  while ((uVar5 >> 3 & 1) != 0) {
    puVar12 = (ulong *)puVar12[1];
    uVar5 = *(ushort *)((long)puVar12 + 0x36);
  }
  while (((ulong *)puVar12[1] != puVar20 && ((ushort)(*(short *)puVar20[3] - 0xcU) < 2))) {
    puVar20 = (ulong *)puVar20[1];
  }
  uVar24 = *(uint *)(*(long *)(*param_1 + 0x98) + 0x100);
  lVar22 = *(long *)(*(long *)(*param_1 + 0x98) + 0xf0);
  if (uVar24 == 0) {
LAB_009fc504:
    lVar37 = lVar22 + (ulong)uVar24 * 0x10;
  }
  else {
    uVar13 = (ulong)(((uint)((ulong)puVar20 >> 4) & 0xfffffff ^ (uint)puVar20 >> 9) & uVar24 - 1);
    lVar37 = lVar22 + uVar13 * 0x10;
    puVar12 = *(ulong **)(lVar22 + uVar13 * 0x10);
    if (puVar12 != puVar20) {
      if (puVar12 != (ulong *)&DAT_fffffffffffffff8) {
        iVar25 = 1;
        do {
          uVar28 = (int)uVar13 + iVar25;
          iVar25 = iVar25 + 1;
          uVar13 = (ulong)(uVar28 & uVar24 - 1);
          lVar37 = lVar22 + uVar13 * 0x10;
          puVar12 = *(ulong **)(lVar22 + uVar13 * 0x10);
          if (puVar12 == puVar20) goto LAB_009fbe04;
        } while (puVar12 != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_009fc504;
    }
  }
LAB_009fbe04:
  uVar13 = *(ulong *)(lVar37 + 8) & 0xfffffffffffffff8;
  puVar20 = (ulong *)FUN_009f8ac0(param_2,uVar13);
  puVar12 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
  if (puVar20 == puVar12) {
    bVar4 = *(byte *)((long)puVar7 + 3);
    if ((bVar4 & 0x30) == 0) {
      puVar23 = (uint *)0x0;
      puVar16 = (uint *)0x0;
LAB_009fbe8c:
      if (((bVar4 & 1) != 0) && ((*puVar7 >> 8 & 0xfff) == 0)) goto LAB_009fc078;
      puVar16 = puVar23;
      goto LAB_009fbea0;
    }
    goto joined_r0x009fbd54;
  }
  uVar24 = *(uint *)((*puVar20 & 0xfffffffffffffff8) + 0x18);
  if (*(uint *)(uVar13 + 0x18) < (uVar24 | (uint)(*puVar20 >> 1) & 3)) {
    puVar23 = (uint *)0x0;
LAB_009fbe70:
    puVar16 = (uint *)0x0;
    if (uVar24 <= *(uint *)(uVar13 + 0x18)) {
      puVar16 = (uint *)puVar20[2];
    }
  }
  else {
    puVar23 = (uint *)puVar20[2];
    puVar26 = puVar20;
    if (uVar13 != (puVar20[1] & 0xfffffffffffffff8)) {
LAB_009fbe64:
      if (uVar13 == *(ulong *)(puVar23 + 2)) {
        puVar23 = (uint *)0x0;
      }
      puVar20 = puVar26;
      goto LAB_009fbe70;
    }
    puVar26 = puVar20 + 3;
    if (puVar12 != puVar26) {
      uVar24 = *(uint *)((puVar20[3] & 0xfffffffffffffff8) + 0x18);
      goto LAB_009fbe64;
    }
    puVar16 = (uint *)0x0;
  }
  bVar4 = *(byte *)((long)puVar7 + 3);
  if ((bVar4 & 0x30) == 0) goto LAB_009fbe8c;
LAB_009fc078:
  if (puVar16 == puVar23) goto joined_r0x009fbd54;
  goto LAB_009fbea0;
LAB_009fc324:
  local_a8 = 0;
  FUN_00ffe354(&local_b0,auStack_a0,uVar24,4);
  goto joined_r0x009fbf5c;
LAB_009fc518:
  puVar20 = puVar12 + 4;
  puVar26 = *(ulong **)(*puVar20 + 0x20);
  lVar22 = *(long *)(*param_1 + 0x98);
  if (puVar12 != puVar26) {
    uVar24 = *(uint *)(lVar22 + 0x100);
    lVar37 = *(long *)(lVar22 + 0xf0);
    do {
      puVar12 = (ulong *)(*puVar12 & 0xfffffffffffffff8);
      if ((puVar12 == (ulong *)0x0) || (((uint)*puVar12 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar12 + 0x36) >> 2 & 1) != 0) {
          puVar12 = (ulong *)(*puVar12 & 0xfffffffffffffff8);
        }
      }
      if (uVar24 != 0) {
        uVar13 = (ulong)(((uint)((ulong)puVar12 >> 4) & 0xfffffff ^ (uint)puVar12 >> 9) & uVar24 - 1
                        );
        lVar34 = uVar13 * 0x10;
        if (puVar12 == *(ulong **)(lVar37 + lVar34)) {
LAB_009fc590:
          if (lVar37 + (ulong)uVar24 * 0x10 != lVar37 + lVar34) {
            uVar13 = *(ulong *)(lVar37 + lVar34 + 8);
            goto LAB_009fc5b0;
          }
        }
        else if (*(ulong **)(lVar37 + lVar34) != (ulong *)&DAT_fffffffffffffff8) {
          iVar25 = 1;
          do {
            uVar28 = (int)uVar13 + iVar25;
            iVar25 = iVar25 + 1;
            uVar13 = (ulong)(uVar28 & uVar24 - 1);
            lVar34 = uVar13 * 0x10;
            if (puVar12 == *(ulong **)(lVar37 + lVar34)) goto LAB_009fc590;
          } while (*(ulong **)(lVar37 + lVar34) != (ulong *)&DAT_fffffffffffffff8);
        }
      }
    } while (puVar26 != puVar12);
  }
  uVar13 = *(ulong *)(*(long *)(lVar22 + 0x108) + (ulong)*(uint *)(*puVar20 + 0x30) * 0x10);
LAB_009fc5b0:
  uVar13 = uVar13 & 0xfffffffffffffff8;
  puVar20 = (ulong *)FUN_009f8ac0(param_2,uVar13);
  puVar12 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
  if (puVar20 == puVar12) goto joined_r0x009fbd54;
  uVar24 = *(uint *)((*puVar20 & 0xfffffffffffffff8) + 0x18);
  if (*(uint *)(uVar13 + 0x18) < (uVar24 | (uint)(*puVar20 >> 1) & 3)) {
    uVar33 = 0;
LAB_009fc608:
    puVar16 = (uint *)0x0;
    if (uVar24 <= *(uint *)(uVar13 + 0x18)) {
      puVar16 = (uint *)puVar20[2];
      uVar33 = puVar20[1];
    }
  }
  else {
    uVar33 = puVar20[1];
    if (uVar13 != (uVar33 & 0xfffffffffffffff8)) goto LAB_009fc608;
    if (puVar12 != puVar20 + 3) {
      uVar24 = *(uint *)((puVar20[3] & 0xfffffffffffffff8) + 0x18);
      puVar20 = puVar20 + 3;
      goto LAB_009fc608;
    }
    puVar16 = (uint *)0x0;
  }
  if ((uVar33 >> 1 & 3) == 3) goto joined_r0x009fbd54;
LAB_009fbea0:
  if ((puVar16 != (uint *)0x0) && (iVar25 = *(int *)(param_1[1] + (ulong)*puVar16 * 4), iVar25 != 0)
     ) {
    FUN_00a78440(puVar7,*(undefined4 *)(*(long *)(param_3 + (ulong)(iVar25 - 1) * 8) + 0x70));
  }
  goto joined_r0x009fbd54;
LAB_009fbebc:
  puVar36 = (undefined8 *)param_2[0xd];
  if (puVar36 != (undefined8 *)0x0) {
    uVar28 = (int)param_1[7] - 1;
    local_48 = 0;
    uVar13 = (ulong)uVar28;
    local_44 = 8;
    local_50 = local_40;
    lVar37 = NEON_shl(uVar13,3);
    uVar24 = *(uint *)(puVar36 + 9);
    local_a4 = 8;
    lVar22 = *param_1;
    local_b0 = auStack_a0;
    if (8 < uVar24) goto LAB_009fc324;
LAB_009fbf54:
    local_a8 = 0;
joined_r0x009fbf5c:
    local_48 = 0;
    if (uVar28 != 0) {
      local_48 = 0;
      lVar34 = 0;
      if (local_44 < uVar13) {
        FUN_00ffe354(&local_50,local_40,uVar13,8);
        lVar34 = (ulong)local_48 << 3;
      }
      pvVar32 = (void *)((long)local_50 + lVar34);
      if (pvVar32 != (void *)((long)local_50 + lVar37)) {
        memset(pvVar32,0,(((long)local_50 + lVar37) - ((long)pvVar32 + 8) & 0xfffffffffffffff8U) + 8
              );
      }
      local_48 = uVar28;
    }
    if (uVar24 != 0) {
      lVar34 = 0;
      do {
        uVar33 = *(ulong *)(*(long *)(puVar36[8] + lVar34) + 8);
        if ((uVar33 & 0xfffffffffffffff8) == 0) {
          iVar25 = 0;
          if (local_a4 <= local_a8) {
LAB_009fc05c:
            FUN_00ffe354(&local_b0,auStack_a0,0,4);
          }
        }
        else {
          puVar12 = (ulong *)FUN_009f8ac0(param_2,uVar33);
          piVar19 = local_50;
          if ((puVar12 == (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) ||
             ((*(uint *)((uVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar33 >> 1) & 3) <
              (*(uint *)((*puVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar12 >> 1) & 3))) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0x9fc090);
            (*pcVar9)();
          }
          iVar25 = *(int *)(param_1[1] + (ulong)*(uint *)puVar12[2] * 4);
          if (iVar25 != 0) {
            uVar11 = iVar25 - 1;
            if (*(long *)(local_50 + (ulong)uVar11 * 2) == 0) {
              uVar3 = *(undefined4 *)(puVar36 + 0xe);
              lVar27 = *(long *)(param_3 + (ulong)uVar11 * 8);
              *(long *)(lVar22 + 0x100) = *(long *)(lVar22 + 0x100) + 0x78;
              lVar21 = *(long *)(lVar22 + 0xb0);
              lVar14 = (lVar21 + 0xfU & 0xfffffffffffffff0) - lVar21;
              if ((ulong)(*(long *)(lVar22 + 0xb8) - lVar21) < lVar14 + 0x78U) {
                uVar31 = *(uint *)(lVar22 + 200);
                __size = 0x40000000000;
                if (uVar31 >> 7 < 0x1e) {
                  __size = 0x1000L << ((ulong)(uVar31 >> 7) & 0x3f);
                }
                puVar29 = malloc(__size);
                if (puVar29 == (uint *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar31 = *(uint *)(lVar22 + 200);
                }
                local_80 = puVar29;
                if (*(uint *)(lVar22 + 0xcc) <= uVar31) {
                  FUN_00ffe354(lVar22 + 0xc0,lVar22 + 0xd0,0,8);
                  uVar31 = *(uint *)(lVar22 + 200);
                }
                plVar35 = (long *)((long)puVar29 + 0xfU & 0xfffffffffffffff0);
                *(uint **)(*(long *)(lVar22 + 0xc0) + (ulong)uVar31 * 8) = local_80;
                *(int *)(lVar22 + 200) = *(int *)(lVar22 + 200) + 1;
                *(size_t *)(lVar22 + 0xb8) = (long)puVar29 + __size;
                *(long **)(lVar22 + 0xb0) = plVar35 + 0xf;
              }
              else {
                plVar35 = (long *)(lVar21 + lVar14);
                *(long **)(lVar22 + 0xb0) = plVar35 + 0xf;
              }
              plVar35[0xd] = 0;
              *(undefined4 *)(plVar35 + 1) = 0;
              *(undefined4 *)((long)plVar35 + 0xc) = 2;
              *(undefined4 *)(plVar35 + 9) = 0;
              *(undefined4 *)((long)plVar35 + 0x4c) = 2;
              plVar35[0xc] = 0;
              *(undefined4 *)(plVar35 + 0xe) = uVar3;
              *plVar35 = (long)(plVar35 + 2);
              plVar35[8] = (long)(plVar35 + 10);
              plVar35[0xd] = *(long *)(lVar27 + 0x68);
              *(long **)(lVar27 + 0x68) = plVar35;
              *(long **)(piVar19 + (ulong)uVar11 * 2) = plVar35;
            }
          }
          if (local_a4 <= local_a8) goto LAB_009fc05c;
        }
        lVar34 = lVar34 + 8;
        *(int *)(local_b0 + (ulong)local_a8 * 4) = iVar25;
        local_a8 = local_a8 + 1;
      } while (lVar34 != ((ulong)(uVar24 - 1) + 1) * 8);
    }
    piVar19 = local_50;
    local_80 = local_70;
    local_78 = 0;
    local_74 = 8;
    if (local_a8 == 0) {
      puVar17 = (undefined8 *)*puVar36;
      puVar18 = puVar17 + (ulong)*(uint *)(puVar36 + 1) * 3;
      if (puVar17 != puVar18) goto LAB_009fc0cc;
LAB_009fc6cc:
      uVar24 = *(uint *)(puVar36 + 9);
      *(undefined4 *)(puVar36 + 1) = 0;
    }
    else {
      FUN_0050d3e0(&local_80,&local_b0);
      puVar17 = (undefined8 *)*puVar36;
      puVar18 = puVar17 + (ulong)*(uint *)(puVar36 + 1) * 3;
      if (puVar17 == puVar18) goto LAB_009fc6cc;
LAB_009fc0cc:
      uVar24 = local_80[*(uint *)puVar17[2]];
      puVar1 = puVar17;
      while (puVar8 = puVar1, uVar24 == 0) {
        puVar30 = puVar1 + 3;
        if (puVar18 == puVar30) goto LAB_009fc1cc;
        uVar24 = local_80[*(uint *)puVar1[5]];
        puVar1 = puVar30;
      }
      while( true ) {
        if (uVar24 == 0) {
          uVar2 = puVar8[1];
          *puVar1 = *puVar8;
          puVar1[1] = uVar2;
          puVar30 = puVar1 + 3;
          puVar1[2] = puVar8[2];
        }
        else {
          plVar35 = *(long **)(piVar19 + (ulong)(uVar24 - 1) * 2);
          uVar24 = *(uint *)(plVar35 + 1);
          if (*(uint *)((long)plVar35 + 0xc) <= uVar24) {
            FUN_00ffe354(plVar35,plVar35 + 2,0,0x18);
            uVar24 = *(uint *)(plVar35 + 1);
          }
          uVar2 = puVar8[1];
          puVar17 = (undefined8 *)(*plVar35 + (ulong)uVar24 * 0x18);
          *puVar17 = *puVar8;
          puVar17[1] = uVar2;
          puVar17[2] = puVar8[2];
          *(int *)(plVar35 + 1) = (int)plVar35[1] + 1;
          puVar30 = puVar1;
        }
        if (puVar18 == puVar8 + 3) break;
        uVar24 = local_80[*(uint *)puVar8[5]];
        puVar1 = puVar30;
        puVar8 = puVar8 + 3;
      }
      puVar17 = (undefined8 *)*puVar36;
      lVar34 = (long)puVar17 + ((ulong)*(uint *)(puVar36 + 1) * 0x18 - (long)puVar18);
      if (0 < (lVar34 >> 3) * -0x5555555555555555) {
        lVar14 = 0;
        do {
          puVar17 = (undefined8 *)((long)puVar18 + lVar14);
          puVar1 = (undefined8 *)((long)puVar30 + lVar14);
          lVar14 = lVar14 + 0x18;
          uVar2 = puVar17[1];
          *puVar1 = *puVar17;
          puVar1[1] = uVar2;
          puVar1[2] = puVar17[2];
        } while (lVar14 != lVar34);
        puVar17 = (undefined8 *)*puVar36;
        puVar30 = (undefined8 *)((long)puVar30 + lVar14);
      }
LAB_009fc1cc:
      uVar24 = *(uint *)(puVar36 + 9);
      *(int *)(puVar36 + 1) = (int)((long)puVar30 - (long)puVar17 >> 3) * -0x55555555;
    }
    if (uVar24 == 0) {
      uVar31 = 0;
      uVar33 = 0;
LAB_009fc2dc:
      uVar15 = (ulong)uVar24;
      bVar10 = uVar33 <= uVar15;
      if (uVar33 < uVar15) goto LAB_009fc2b0;
LAB_009fc2ec:
      if (!bVar10) {
        if (*(uint *)((long)puVar36 + 0x4c) < uVar33) {
          FUN_00ffe354(puVar36 + 8,puVar36 + 10,uVar33,8);
          uVar15 = (ulong)*(uint *)(puVar36 + 9);
        }
        puVar18 = (undefined8 *)(puVar36[8] + uVar15 * 8);
        puVar17 = (undefined8 *)(puVar36[8] + uVar33 * 8);
        if (puVar18 == puVar17) goto LAB_009fc2b0;
        do {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0;
          }
          puVar18 = puVar18 + 1;
        } while (puVar17 != puVar18);
        *(uint *)(puVar36 + 9) = uVar31;
      }
    }
    else {
      uVar11 = *local_80;
      if (uVar11 == 0) {
        uVar31 = 0;
        puVar29 = local_80;
        do {
          puVar29 = puVar29 + 1;
          uVar31 = uVar31 + 1;
          if (uVar31 == uVar24) {
            uVar33 = (ulong)uVar31;
            goto LAB_009fc2dc;
          }
          uVar11 = *puVar29;
        } while (uVar11 == 0);
      }
      else {
        uVar31 = 0;
      }
      uVar33 = (ulong)uVar31;
      while( true ) {
        puVar29 = *(uint **)(puVar36[8] + uVar33 * 8);
        if (uVar11 == 0) {
          *puVar29 = uVar31;
          *(uint **)(puVar36[8] + (ulong)uVar31 * 8) = puVar29;
          uVar31 = uVar31 + 1;
        }
        else {
          *puVar29 = *(uint *)(*(long *)(piVar19 + (ulong)(uVar11 - 1) * 2) + 0x48);
          lVar34 = *(long *)(piVar19 + (ulong)(uVar11 - 1) * 2);
          uVar11 = *(uint *)(lVar34 + 0x48);
          if (*(uint *)(lVar34 + 0x4c) <= uVar11) {
            FUN_00ffe354(lVar34 + 0x40,lVar34 + 0x50,0,8);
            uVar11 = *(uint *)(lVar34 + 0x48);
          }
          *(uint **)(*(long *)(lVar34 + 0x40) + (ulong)uVar11 * 8) = puVar29;
          *(int *)(lVar34 + 0x48) = *(int *)(lVar34 + 0x48) + 1;
        }
        if (uVar24 == (int)uVar33 + 1U) break;
        uVar33 = (ulong)((int)uVar33 + 1);
        uVar11 = local_80[uVar33];
      }
      uVar33 = (ulong)uVar31;
      uVar15 = (ulong)*(uint *)(puVar36 + 9);
      bVar10 = uVar33 <= uVar15;
      if (!bVar10 || uVar15 == uVar33) goto LAB_009fc2ec;
LAB_009fc2b0:
      *(uint *)(puVar36 + 9) = uVar31;
    }
    if (local_80 != local_70) {
      free(local_80);
    }
    puVar36 = (undefined8 *)puVar36[0xd];
    if (puVar36 == (undefined8 *)0x0) {
      plVar35 = param_2 + 0xd;
      puVar36 = (undefined8 *)param_2[0xd];
      while (puVar36 != (undefined8 *)0x0) {
        if (*(int *)(puVar36 + 1) == 0) {
          do {
            pvVar32 = (void *)puVar36[0xc];
            puVar18 = (undefined8 *)puVar36[0xd];
            if (pvVar32 != (void *)0x0) {
              FUN_009fb3a8(pvVar32,*(undefined8 *)((long)pvVar32 + 0x10));
              operator_delete(pvVar32);
            }
            if ((undefined8 *)puVar36[8] != puVar36 + 10) {
              free((undefined8 *)puVar36[8]);
            }
            if ((undefined8 *)*puVar36 != puVar36 + 2) {
              free((undefined8 *)*puVar36);
            }
            puVar36 = puVar18;
          } while ((puVar18 != (undefined8 *)0x0) && (*(int *)(puVar18 + 1) == 0));
          *plVar35 = (long)puVar18;
        }
        else {
          plVar35 = puVar36 + 0xd;
          puVar36 = (undefined8 *)puVar36[0xd];
        }
      }
      if (local_50 != local_40) {
        free(local_50);
      }
      if (local_b0 != auStack_a0) {
        free(local_b0);
      }
      goto LAB_009fc7e8;
    }
    uVar24 = *(uint *)(puVar36 + 9);
    if (local_a4 < uVar24) goto LAB_009fc324;
    goto LAB_009fbf54;
  }
LAB_009fc7e8:
  local_e0 = &local_50;
  local_50 = local_40;
  local_48 = 0;
  local_44 = 8;
  if ((int)param_1[2] != 0) {
    FUN_0050d3e0(local_e0,param_1 + 1);
  }
  puVar18 = (undefined8 *)*param_2;
  local_20 = (undefined4)param_1[7];
  puVar36 = puVar18 + (ulong)*(uint *)(param_2 + 1) * 3;
  if (puVar18 == puVar36) {
    puVar17 = puVar18;
  }
  else {
    iVar25 = local_50[*(uint *)puVar18[2]];
    puVar1 = puVar18;
    while (iVar25 == 0) {
      puVar17 = puVar1 + 3;
      if (puVar36 == puVar17) goto LAB_009fc954;
      iVar25 = local_50[*(uint *)puVar1[5]];
      puVar1 = puVar17;
    }
    puVar18 = puVar1;
    while( true ) {
      if (iVar25 == 0) {
        uVar2 = puVar18[1];
        *puVar1 = *puVar18;
        puVar1[1] = uVar2;
        puVar1[2] = puVar18[2];
        puVar1 = puVar1 + 3;
      }
      else {
        plVar35 = *(long **)(param_3 + (ulong)(iVar25 - 1) * 8);
        uVar24 = *(uint *)(plVar35 + 1);
        if (*(uint *)((long)plVar35 + 0xc) <= uVar24) {
          FUN_00ffe354(plVar35,plVar35 + 2,0,0x18);
          uVar24 = *(uint *)(plVar35 + 1);
        }
        uVar2 = puVar18[1];
        puVar17 = (undefined8 *)(*plVar35 + (ulong)uVar24 * 0x18);
        *puVar17 = *puVar18;
        puVar17[1] = uVar2;
        puVar17[2] = puVar18[2];
        *(int *)(plVar35 + 1) = (int)plVar35[1] + 1;
      }
      if (puVar36 == puVar18 + 3) break;
      iVar25 = local_50[*(uint *)puVar18[5]];
      puVar18 = puVar18 + 3;
    }
    puVar18 = (undefined8 *)*param_2;
    lVar22 = (long)puVar18 + ((ulong)*(uint *)(param_2 + 1) * 0x18 - (long)puVar36);
    puVar17 = puVar1;
    if (0 < (lVar22 >> 3) * -0x5555555555555555) {
      lVar37 = 0;
      do {
        puVar18 = (undefined8 *)((long)puVar36 + lVar37);
        puVar17 = (undefined8 *)((long)puVar1 + lVar37);
        lVar37 = lVar37 + 0x18;
        uVar2 = puVar18[1];
        *puVar17 = *puVar18;
        puVar17[1] = uVar2;
        puVar17[2] = puVar18[2];
      } while (lVar37 != lVar22);
      puVar18 = (undefined8 *)*param_2;
      puVar17 = (undefined8 *)((long)puVar1 + lVar37);
    }
  }
LAB_009fc954:
  uVar24 = *(uint *)(param_2 + 9);
  *(int *)(param_2 + 1) = (int)((long)puVar17 - (long)puVar18 >> 3) * -0x55555555;
  if (uVar24 == 0) goto LAB_009fca30;
  iVar25 = *local_50;
  if (iVar25 == 0) {
    uVar13 = 1;
    piVar19 = local_50;
    if (uVar24 != 1) {
      do {
        piVar19 = piVar19 + 1;
        iVar25 = *piVar19;
        if (iVar25 != 0) goto LAB_009fc984;
        uVar28 = (int)uVar13 + 1;
        uVar13 = (ulong)uVar28;
      } while (uVar28 != uVar24);
    }
    uVar33 = (ulong)uVar24;
    uVar13 = (ulong)uVar24;
    bVar10 = true;
LAB_009fcc10:
    if (bVar10) goto LAB_009fca30;
    if (*(uint *)((long)param_2 + 0x4c) < uVar33) {
      FUN_00ffe354(param_2 + 8,param_2 + 10,uVar33,8);
      uVar13 = (ulong)*(uint *)(param_2 + 9);
    }
    puVar36 = (undefined8 *)(param_2[8] + uVar13 * 8);
    puVar18 = (undefined8 *)(param_2[8] + uVar33 * 8);
    if (puVar36 != puVar18) {
      do {
        if (puVar36 != (undefined8 *)0x0) {
          *puVar36 = 0;
        }
        puVar36 = puVar36 + 1;
      } while (puVar18 != puVar36);
      *(uint *)(param_2 + 9) = uVar24;
      goto LAB_009fca30;
    }
  }
  else {
    uVar13 = 0;
LAB_009fc984:
    uVar33 = uVar13;
    while( true ) {
      uVar28 = (uint)uVar13;
      local_80 = *(uint **)(param_2[8] + uVar33 * 8);
      if (iVar25 == 0) {
        *local_80 = uVar28;
        *(uint **)(param_2[8] + uVar13 * 8) = local_80;
        uVar28 = uVar28 + 1;
        uVar13 = (ulong)uVar28;
      }
      else {
        *local_80 = *(uint *)(*(long *)(param_3 + (ulong)(iVar25 - 1U) * 8) + 0x48);
        lVar22 = *(long *)(param_3 + (ulong)(iVar25 - 1U) * 8);
        uVar11 = *(uint *)(lVar22 + 0x48);
        if (*(uint *)(lVar22 + 0x4c) <= uVar11) {
          FUN_00ffe354(lVar22 + 0x40,lVar22 + 0x50,0,8);
          uVar11 = *(uint *)(lVar22 + 0x48);
        }
        *(uint **)(*(long *)(lVar22 + 0x40) + (ulong)uVar11 * 8) = local_80;
        *(int *)(lVar22 + 0x48) = *(int *)(lVar22 + 0x48) + 1;
      }
      if (uVar24 == (int)uVar33 + 1U) break;
      uVar33 = (ulong)((int)uVar33 + 1);
      iVar25 = local_50[uVar33];
    }
    uVar33 = (ulong)uVar28;
    uVar13 = (ulong)*(uint *)(param_2 + 9);
    bVar10 = uVar33 == uVar13;
    uVar24 = uVar28;
    if (uVar13 <= uVar33) goto LAB_009fcc10;
  }
  *(uint *)(param_2 + 9) = uVar24;
LAB_009fca30:
  if (local_50 != local_40) {
    free(local_50);
  }
  return;
}


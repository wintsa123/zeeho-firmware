// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_0069b39c
// address: 0x69b39c
// body: available
// range: 0x69b39c-0x69ca4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0069c8fc) */
/* WARNING: Removing unreachable block (ram,0x0069c9a8) */
/* WARNING: Removing unreachable block (ram,0x0069c908) */
/* WARNING: Removing unreachable block (ram,0x0069bbb8) */
/* WARNING: Removing unreachable block (ram,0x0069bbc4) */
/* WARNING: Removing unreachable block (ram,0x0069c5a8) */
/* WARNING: Removing unreachable block (ram,0x0069c5cc) */
/* WARNING: Removing unreachable block (ram,0x0069c3fc) */
/* WARNING: Removing unreachable block (ram,0x0069c464) */
/* WARNING: Removing unreachable block (ram,0x0069c408) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_0069b39c(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  short sVar3;
  int iVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong *puVar18;
  ushort *puVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong uVar25;
  ulong uVar26;
  ulong *puVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  long lVar31;
  ushort *puVar32;
  long lVar33;
  uint uVar34;
  ushort *puVar35;
  long lVar36;
  int local_b0;
  int local_98;
  ushort *local_50;
  ushort local_48;
  undefined4 local_44;
  int local_40;
  undefined8 *local_38;
  uint local_30;
  uint local_2c;
  undefined8 local_28 [5];
  
  puVar13 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
    puVar22 = (undefined8 *)puVar13[1];
    if (puVar22 == (undefined8 *)puVar13[2]) goto LAB_0069b420;
    if ((undefined *)*puVar22 != &DAT_013eac10) {
      do {
        puVar22 = puVar22 + 2;
        if ((undefined8 *)puVar13[2] == puVar22) goto LAB_0069b420;
      } while ((undefined *)*puVar22 != &DAT_013eac10);
    }
    plVar14 = (long *)puVar22[1];
  }
  else {
    plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013eac10);
  }
  uVar15 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013eac10);
  *(undefined8 *)(param_1 + 0x70) = uVar15;
  puVar13 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
    puVar22 = (undefined8 *)puVar13[1];
    if (puVar22 == (undefined8 *)puVar13[2]) {
LAB_0069b420:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x69b42c);
      (*pcVar8)();
    }
    if ((undefined *)*puVar22 != &DAT_013eb090) {
      do {
        puVar22 = puVar22 + 2;
        if ((undefined8 *)puVar13[2] == puVar22) goto LAB_0069b420;
      } while ((undefined *)*puVar22 != &DAT_013eb090);
    }
    plVar14 = (long *)puVar22[1];
  }
  else {
    plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013eb090);
  }
  uVar15 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013eb090);
  *(undefined8 *)(param_1 + 0x78) = uVar15;
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 8);
  puVar32 = *(ushort **)(param_2 + 0x148);
  if ((ushort *)(param_2 + 0x140) == puVar32) {
    return 0;
  }
  bVar6 = 0;
  do {
    puVar13 = *(undefined8 **)(puVar32 + 0x2c);
    puVar22 = *(undefined8 **)(puVar32 + 0x30);
    local_30 = 0;
    local_2c = 5;
    local_38 = local_28;
    if (puVar13 != puVar22) {
      uVar34 = (uint)((ulong)puVar32 >> 9) & 0x7fffff;
      uVar29 = (uint)((ulong)puVar32 >> 4) & 0xfffffff;
LAB_0069b54c:
      do {
        puVar35 = (ushort *)*puVar13;
        local_50 = puVar35;
        if (puVar32 != puVar35) {
          lVar36 = *(long *)(param_1 + 0x70);
          FUN_00a4d360(lVar36);
          cVar9 = FUN_00a4c9a8(*(undefined8 *)(lVar36 + 0x4a0),puVar32,puVar35);
          if (cVar9 != '\0') {
            iVar10 = *(int *)(*(long *)(param_1 + 0x78) + 0x80);
            lVar36 = *(long *)(*(long *)(param_1 + 0x78) + 0x70);
            if (iVar10 != 0) {
              uVar11 = iVar10 - 1;
              uVar16 = (ulong)((uVar34 ^ uVar29) & uVar11);
              lVar31 = uVar16 * 0x10;
              if (puVar32 == *(ushort **)(lVar36 + lVar31)) {
LAB_0069b5ac:
                plVar14 = *(long **)(lVar36 + lVar31 + 8);
                if (plVar14 == (long *)0x0) {
LAB_0069c080:
                  uVar12 = 0;
                }
                else {
                  uVar12 = 1;
                  for (plVar14 = (long *)*plVar14; plVar14 != (long *)0x0;
                      plVar14 = (long *)*plVar14) {
                    uVar12 = uVar12 + 1;
                  }
                }
              }
              else {
                uVar12 = 0;
                if (*(ushort **)(lVar36 + lVar31) != (ushort *)&DAT_fffffffffffffff8) {
                  iVar10 = 1;
                  do {
                    uVar12 = (int)uVar16 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar16 = (ulong)(uVar12 & uVar11);
                    lVar31 = uVar16 * 0x10;
                    if (puVar32 == *(ushort **)(lVar36 + lVar31)) goto LAB_0069b5ac;
                  } while (*(ushort **)(lVar36 + lVar31) != (ushort *)&DAT_fffffffffffffff8);
                  goto LAB_0069c080;
                }
              }
              uVar16 = (ulong)(uVar11 & ((uint)((ulong)puVar35 >> 4) & 0xfffffff ^
                                        (uint)puVar35 >> 9));
              lVar31 = uVar16 * 0x10;
              if (puVar35 == *(ushort **)(lVar36 + lVar31)) {
LAB_0069b5ec:
                plVar14 = *(long **)(lVar36 + lVar31 + 8);
                if (plVar14 != (long *)0x0) {
                  uVar11 = 1;
                  for (plVar14 = (long *)*plVar14; plVar14 != (long *)0x0;
                      plVar14 = (long *)*plVar14) {
                    uVar11 = uVar11 + 1;
                  }
                  if (uVar12 < uVar11) goto LAB_0069b540;
                }
              }
              else if (*(ushort **)(lVar36 + lVar31) != (ushort *)&DAT_fffffffffffffff8) {
                iVar10 = 1;
                do {
                  uVar30 = (int)uVar16 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar16 = (ulong)(uVar30 & uVar11);
                  lVar31 = uVar16 * 0x10;
                  if (puVar35 == *(ushort **)(lVar36 + lVar31)) goto LAB_0069b5ec;
                } while (*(ushort **)(lVar36 + lVar31) != (ushort *)&DAT_fffffffffffffff8);
              }
            }
            if (local_2c <= local_30) {
              FUN_00ffe354(&local_38,local_28,0,8);
            }
            puVar13 = puVar13 + 1;
            local_38[local_30] = local_50;
            local_30 = local_30 + 1;
            if (puVar22 == puVar13) break;
            goto LAB_0069b54c;
          }
        }
LAB_0069b540:
        puVar13 = puVar13 + 1;
      } while (puVar22 != puVar13);
      if (local_30 != 0) {
        uVar15 = FUN_0069acdc(param_1,puVar32);
        puVar13 = local_38 + local_30;
        if (local_38 != puVar13) {
          uVar34 = uVar34 ^ uVar29;
          bVar7 = 0;
          puVar22 = local_38;
LAB_0069b6d4:
          puVar35 = (ushort *)*puVar22;
          uVar17 = FUN_0069acdc(param_1,puVar35);
          local_98 = (int)((ulong)uVar15 >> 0x20);
          iVar10 = local_98 * (int)uVar17 - (int)uVar15 * (int)((ulong)uVar17 >> 0x20);
          if (-1 < iVar10) {
            iVar28 = (int)uVar15 + (int)uVar17;
            if (iVar28 < 1) {
              iVar28 = 1;
            }
            iVar4 = 0;
            if (iVar28 != 0) {
              iVar4 = iVar10 / iVar28;
            }
            puVar18 = (ulong *)FUN_00a24180(puVar35);
            puVar23 = (ulong *)(*(ulong *)(puVar32 + 0xc) & 0xfffffffffffffff8);
            if (puVar23 == (ulong *)0x0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x69be4c);
              (*pcVar8)();
            }
            uVar16 = *puVar23;
            if ((((uint)uVar16 >> 2 & 1) == 0) &&
               ((*(ushort *)((long)puVar23 + 0x36) >> 2 & 1) != 0)) {
              while (puVar23 = (ulong *)(uVar16 & 0xfffffffffffffff8),
                    (*(ushort *)((long)puVar23 + 0x36) >> 2 & 1) != 0) {
                uVar16 = *puVar23;
              }
            }
            local_b0 = 0;
            do {
joined_r0x0069b774:
              do {
                do {
                  puVar24 = puVar23;
                  if (((ulong *)(puVar32 + 0xc) == puVar24) || (iVar4 <= local_b0)) {
                    uVar29 = *(uint *)(param_1 + 0xa0);
                    puVar18 = *(ulong **)(param_1 + 0x90);
                    uVar11 = (uint)puVar35;
                    if (uVar29 == 0) goto LAB_0069bea4;
                    uVar12 = uVar29 - 1;
                    uVar16 = (ulong)(uVar34 & uVar12);
                    puVar23 = puVar18 + uVar16 * 2;
                    puVar19 = (ushort *)puVar18[uVar16 * 2];
                    if (puVar32 == puVar19) goto LAB_0069b804;
                    if (puVar19 == (ushort *)&DAT_fffffffffffffff8) goto LAB_0069b88c;
                    iVar10 = 1;
                    puVar24 = (ulong *)0x0;
                    goto LAB_0069c878;
                  }
                  puVar23 = (ulong *)(*puVar24 & 0xfffffffffffffff8);
                  if (puVar23 == (ulong *)0x0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1000,0x69b884);
                    (*pcVar8)();
                  }
                  uVar16 = *puVar23;
                  if ((((uint)uVar16 >> 2 & 1) == 0) &&
                     ((*(ushort *)((long)puVar23 + 0x36) >> 2 & 1) != 0)) {
                    while (puVar23 = (ulong *)(uVar16 & 0xfffffffffffffff8),
                          (*(ushort *)((long)puVar23 + 0x36) >> 2 & 1) != 0) {
                      uVar16 = *puVar23;
                    }
                  }
                } while ((*(byte *)((long)puVar24 + 0x12) & 7) != 2);
                cVar9 = FUN_00a5bbc8(puVar24);
              } while (cVar9 != '\0');
              if (*(short *)puVar24[3] == 1) {
                if (((uint)*(undefined8 *)(puVar24[5] + 0x30) >> 3 & 1) != 0)
                goto joined_r0x0069b774;
              }
              if (((*(ushort *)((long)puVar24 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)((long)puVar24 + 0x36) & 4) != 0)) {
                uVar29 = (uint)(*(ulong *)((short *)puVar24[3] + 4) >> 0x11) & 1;
              }
              else {
                uVar29 = FUN_00a59d64(puVar24,0x20000,1);
                uVar29 = uVar29 & 0xff;
              }
              if (uVar29 != 0) goto joined_r0x0069b774;
              if (*(short *)puVar24[3] == 1) {
                if (((uint)*(undefined8 *)(puVar24[5] + 0x30) >> 4 & 1) != 0)
                goto joined_r0x0069b774;
              }
              if (((*(ushort *)((long)puVar24 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)((long)puVar24 + 0x36) & 4) != 0)) {
                if ((*(ulong *)((short *)puVar24[3] + 4) >> 0x12 & 1) != 0) goto joined_r0x0069b774;
              }
              else {
                cVar9 = FUN_00a59d64(puVar24,0x40000,1);
                if (cVar9 != '\0') goto joined_r0x0069b774;
              }
              if (*(short *)puVar24[3] == 1) {
                if (((uint)*(undefined8 *)(puVar24[5] + 0x30) >> 5 & 1) != 0)
                goto joined_r0x0069b774;
              }
              if (((*(ushort *)((long)puVar24 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)((long)puVar24 + 0x36) & 4) != 0)) {
                uVar29 = (uint)((ulong)*(undefined8 *)((short *)puVar24[3] + 4) >> 0x21) & 1;
              }
              else {
                uVar29 = FUN_00a59d64(puVar24,0x200000000,1);
                uVar29 = uVar29 & 0xff;
              }
              if (uVar29 != 0) goto joined_r0x0069b774;
              puVar19 = (ushort *)puVar24[3];
              local_44 = 6;
              local_48 = 0;
              local_40 = 1;
              local_50 = puVar19;
              if (puVar19[1] == 0) goto joined_r0x0069b774;
              if ((char)puVar19[2] == '\0') {
                local_40 = 3;
                uVar5 = (ushort)(byte)puVar19[2];
                if (puVar19[1] == uVar5) goto joined_r0x0069b774;
                local_48 = uVar5;
                if (*puVar19 - 0x141 < 0x672) {
                  if ((int)(uint)(byte)puVar19[2] < (int)(puVar19[1] - 1)) goto joined_r0x0069b774;
                  local_40 = 0xf;
                  local_48 = puVar19[1] - 1;
                  if (*puVar19 - 0x141 < 0x672) goto joined_r0x0069b774;
                  FUN_006d1fac(&local_50,0xf);
                }
                else {
                  FUN_006d21d8(&local_50);
                }
                if (local_40 != 1) goto joined_r0x0069b774;
              }
              local_48 = 0;
              local_44 = 6;
              local_40 = 1;
              uVar5 = local_48;
              if (puVar19[1] == 0) {
LAB_0069bbf8:
                local_48 = uVar5;
                local_50 = puVar19;
                uVar29 = FUN_006d1cd8(puVar24);
              }
              else {
                uVar5 = (ushort)((char)puVar19[2] != '\0');
                local_48 = uVar5;
                local_50 = puVar19;
                if (uVar5 < (byte)puVar19[2]) goto joined_r0x0069b774;
                local_40 = 3;
                local_48 = (ushort)(byte)puVar19[2];
                if (puVar19[1] == local_48) goto LAB_0069bbf8;
                if (*puVar19 - 0x141 < 0x672) {
                  uVar5 = local_48;
                  if ((int)(puVar19[1] - 1) <= (int)(uint)(byte)puVar19[2]) {
                    local_40 = 0xf;
                    local_48 = puVar19[1] - 1;
                    uVar5 = local_48;
                    if (0x671 < *puVar19 - 0x141) {
                      FUN_006d1fac(&local_50,0xf);
                      goto LAB_0069c638;
                    }
                  }
                  goto LAB_0069bbf8;
                }
                FUN_006d21d8(&local_50);
LAB_0069c638:
                if (local_40 == 2) goto joined_r0x0069b774;
                uVar29 = FUN_006d1cd8(puVar24);
              }
              if ((uVar29 & 0x1f) < 0x10) goto joined_r0x0069b774;
              local_48 = 0;
              local_44 = 6;
              local_40 = 1;
              if (puVar19[1] == 0) {
LAB_0069c43c:
                lVar36 = 0x1fffffffe0;
                local_50 = puVar19;
              }
              else {
                local_50 = puVar19;
                if ((char)puVar19[2] == '\0') {
                  local_40 = 3;
                  uVar5 = (ushort)(byte)puVar19[2];
                  if (puVar19[1] == uVar5) goto LAB_0069c43c;
                  local_48 = uVar5;
                  if (*puVar19 - 0x141 < 0x672) {
                    lVar36 = 0x1fffffffe0;
                    if ((int)(uint)(byte)puVar19[2] < (int)(puVar19[1] - 1)) goto LAB_0069bc4c;
                    local_40 = 0xf;
                    local_48 = puVar19[1] - 1;
                    if (*puVar19 - 0x141 < 0x672) goto LAB_0069c43c;
                    FUN_006d1fac(&local_50,0xf);
                  }
                  else {
                    FUN_006d21d8(&local_50);
                  }
                  lVar36 = 0x1fffffffe0;
                  if (local_40 != 1) goto LAB_0069bc4c;
                }
                lVar36 = (ulong)local_48 << 5;
              }
LAB_0069bc4c:
              uVar29 = *(uint *)(puVar24[5] + lVar36 + 4);
              if ((int)uVar29 < 0) {
                lVar36 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                   ((ulong)uVar29 & 0x7fffffff) * 0x10 + 8);
              }
              else {
                lVar36 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0xf8) + (ulong)uVar29 * 8);
              }
              if (lVar36 == 0) {
LAB_0069c398:
                lVar36 = 0;
              }
              else if ((*(byte *)(lVar36 + 3) & 1) != 0) {
                lVar36 = *(long *)(lVar36 + 0x18);
                if (lVar36 == 0) goto LAB_0069c398;
                do {
                  if ((*(byte *)(lVar36 + 3) & 1) == 0) break;
                  lVar36 = *(long *)(lVar36 + 0x18);
                } while (lVar36 != 0);
              }
joined_r0x0069bcac:
              if (lVar36 != 0) {
                lVar31 = *(long *)(param_1 + 0x70);
                lVar33 = *(long *)(lVar36 + 8);
                uVar17 = *(undefined8 *)(lVar33 + 0x20);
                FUN_00a4d360(lVar31);
                cVar9 = FUN_00a4c9a8(*(undefined8 *)(lVar31 + 0x4a0),puVar35,uVar17);
                if (cVar9 == '\0') goto joined_r0x0069b774;
                sVar3 = **(short **)(lVar33 + 0x18);
                if ((sVar3 == 0) || (sVar3 == 0x2d)) goto joined_r0x0069b774;
                plVar14 = (long *)(lVar36 + 8);
                do {
                  lVar36 = *(long *)(lVar36 + 0x18);
                  if (lVar36 == 0) goto LAB_0069bd2c;
                } while (((*(byte *)(lVar36 + 3) & 1) != 0) || (*plVar14 == *(long *)(lVar36 + 8)));
                goto joined_r0x0069bcac;
              }
LAB_0069bd2c:
              if (puVar18 == puVar24) goto LAB_0069c390;
              puVar27 = puVar24;
              if (((uint)*puVar24 >> 2 & 1) == 0) {
                while ((*(ushort *)((long)puVar27 + 0x36) >> 3 & 1) != 0) {
                  puVar27 = (ulong *)puVar27[1];
                }
              }
              puVar27 = (ulong *)puVar27[1];
              if ((puVar27 == puVar24) || (puVar27 == puVar18)) {
LAB_0069c390:
                uVar16 = *puVar18;
              }
              else {
                if (puVar32 != puVar35) {
                  thunk_FUN_00a24168(puVar35 + 8,puVar32 + 8,puVar24,puVar27);
                }
                if ((puVar24 == puVar27) || (puVar18 == puVar27)) goto LAB_0069c390;
                uVar16 = *puVar27;
                *(ulong **)((*puVar24 & 0xfffffffffffffff8) + 8) = puVar27;
                *puVar27 = *puVar27 & 7 | *puVar24 & 0xfffffffffffffff8;
                uVar25 = *puVar18;
                *(ulong **)((uVar16 & 0xfffffffffffffff8) + 8) = puVar18;
                *puVar24 = *puVar24 & 7 | uVar25 & 0xfffffffffffffff8;
                *(ulong **)((uVar25 & 0xfffffffffffffff8) + 8) = puVar24;
                uVar16 = *puVar18 & 7 | uVar16 & 0xfffffffffffffff8;
                *puVar18 = uVar16;
              }
              puVar18 = (ulong *)(uVar16 & 0xfffffffffffffff8);
              if ((puVar18 == (ulong *)0x0) || (((uint)*puVar18 >> 2 & 1) == 0)) {
                while ((*(ushort *)((long)puVar18 + 0x36) >> 2 & 1) != 0) {
                  puVar18 = (ulong *)(*puVar18 & 0xfffffffffffffff8);
                }
              }
              local_b0 = local_b0 + 1;
              bVar7 = 1;
            } while( true );
          }
          goto LAB_0069b854;
        }
        bVar7 = 0;
LAB_0069b868:
        bVar6 = bVar7 | bVar6;
      }
    }
    if (local_38 != local_28) {
      free(local_38);
    }
    puVar32 = *(ushort **)(puVar32 + 4);
    if ((ushort *)(param_2 + 0x140) == puVar32) {
      return bVar6;
    }
  } while( true );
  while (puVar19 != (ushort *)&DAT_fffffffffffffff8) {
LAB_0069c878:
    if ((puVar24 == (ulong *)0x0) && (puVar19 == (ushort *)&DAT_fffffffffffffff0)) {
      puVar24 = puVar23;
    }
    uVar30 = (int)uVar16 + iVar10;
    iVar10 = iVar10 + 1;
    uVar16 = (ulong)(uVar30 & uVar12);
    puVar23 = puVar18 + uVar16 * 2;
    puVar19 = (ushort *)puVar18[uVar16 * 2];
    if (puVar32 == puVar19) goto LAB_0069b804;
  }
  if (puVar24 != (ulong *)0x0) {
    puVar23 = puVar24;
  }
LAB_0069b88c:
  iVar10 = *(int *)(param_1 + 0x98) + 1;
  if ((uint)(iVar10 * 4) < uVar29 * 3) {
    if ((uVar29 - *(int *)(param_1 + 0x9c)) - iVar10 <= uVar29 >> 3) {
      uVar12 = uVar12 | uVar12 >> 1;
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar12 = uVar12 | uVar12 >> 8;
      uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
      if (uVar12 < 0x40) {
        uVar12 = 0x40;
      }
      *(uint *)(param_1 + 0xa0) = uVar12;
      puVar20 = operator_new((ulong)uVar12 << 4);
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined8 **)(param_1 + 0x90) = puVar20;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      uVar12 = *(uint *)(param_1 + 0xa0);
      if (puVar18 == (ulong *)0x0) {
        puVar2 = puVar20 + (ulong)uVar12 * 2;
        if (puVar20 != puVar2) {
          do {
            if (puVar20 != (undefined8 *)0x0) {
              *puVar20 = 0xfffffffffffffff8;
            }
            puVar20 = puVar20 + 2;
          } while (puVar2 != puVar20);
          goto LAB_0069c2fc;
        }
        iVar10 = 1;
      }
      else {
        puVar2 = puVar20 + (ulong)uVar12 * 2;
        for (; puVar23 = puVar18, puVar20 != puVar2; puVar20 = puVar20 + 2) {
          if (puVar20 != (undefined8 *)0x0) {
            *puVar20 = 0xfffffffffffffff8;
          }
        }
        for (; puVar23 != puVar18 + (ulong)uVar29 * 2; puVar23 = puVar23 + 2) {
          uVar25 = *puVar23;
          if ((uVar25 != 0xfffffffffffffff8) && (uVar25 != 0xfffffffffffffff0)) {
            lVar36 = *(long *)(param_1 + 0x90);
            if (*(int *)(param_1 + 0xa0) == 0) goto LAB_0069b9f0;
            uVar12 = *(int *)(param_1 + 0xa0) - 1;
            uVar16 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) & uVar12);
            puVar24 = (ulong *)(lVar36 + uVar16 * 0x10);
            uVar21 = *(ulong *)(lVar36 + uVar16 * 0x10);
            if ((uVar25 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
              iVar10 = 1;
              puVar27 = (ulong *)0x0;
              do {
                if ((puVar27 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                  puVar27 = puVar24;
                }
                uVar30 = (int)uVar16 + iVar10;
                iVar10 = iVar10 + 1;
                uVar16 = (ulong)(uVar30 & uVar12);
                puVar24 = (ulong *)(lVar36 + uVar16 * 0x10);
                uVar21 = *(ulong *)(lVar36 + uVar16 * 0x10);
                if (uVar25 == uVar21) goto LAB_0069c2ac;
              } while (uVar21 != 0xfffffffffffffff8);
              if (puVar27 != (ulong *)0x0) {
                puVar24 = puVar27;
              }
            }
LAB_0069c2ac:
            *puVar24 = uVar25;
            puVar24[1] = puVar23[1];
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
          }
        }
        operator_delete(puVar18);
LAB_0069c2fc:
        puVar20 = *(undefined8 **)(param_1 + 0x90);
        uVar12 = *(uint *)(param_1 + 0xa0);
        iVar10 = *(int *)(param_1 + 0x98) + 1;
      }
      if (uVar12 == 0) goto LAB_0069bfd8;
      uVar16 = (ulong)(uVar12 - 1 & uVar34);
      puVar23 = puVar20 + uVar16 * 2;
      puVar19 = (ushort *)puVar20[uVar16 * 2];
      if ((puVar32 == puVar19) || (puVar19 == (ushort *)&DAT_fffffffffffffff8)) goto LAB_0069b8bc;
      iVar28 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (puVar19 == (ushort *)&DAT_fffffffffffffff0)) {
          puVar18 = puVar23;
        }
        uVar29 = (int)uVar16 + iVar28;
        iVar28 = iVar28 + 1;
        uVar16 = (ulong)(uVar29 & uVar12 - 1);
        puVar23 = puVar20 + uVar16 * 2;
        puVar19 = (ushort *)puVar20[uVar16 * 2];
        if (puVar32 == puVar19) goto LAB_0069b8bc;
        puVar24 = puVar23;
      } while (puVar19 != (ushort *)&DAT_fffffffffffffff8);
LAB_0069c374:
      puVar23 = puVar18;
      if (puVar18 == (ulong *)0x0) {
        puVar23 = puVar24;
      }
    }
  }
  else {
LAB_0069bea4:
    uVar12 = uVar29 * 2 - 1;
    uVar12 = uVar12 | uVar12 >> 1;
    uVar12 = uVar12 | uVar12 >> 2;
    uVar12 = uVar12 | uVar12 >> 4;
    uVar12 = uVar12 | uVar12 >> 8;
    uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
    if (uVar12 < 0x40) {
      uVar12 = 0x40;
    }
    *(uint *)(param_1 + 0xa0) = uVar12;
    puVar20 = operator_new((ulong)uVar12 << 4);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined8 **)(param_1 + 0x90) = puVar20;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    uVar12 = *(uint *)(param_1 + 0xa0);
    if (puVar18 == (ulong *)0x0) {
      puVar2 = puVar20 + (ulong)uVar12 * 2;
      if (puVar20 != puVar2) {
        do {
          if (puVar20 != (undefined8 *)0x0) {
            *puVar20 = 0xfffffffffffffff8;
          }
          puVar20 = puVar20 + 2;
        } while (puVar2 != puVar20);
        goto LAB_0069bf9c;
      }
      iVar10 = 1;
    }
    else {
      puVar2 = puVar20 + (ulong)uVar12 * 2;
      for (; puVar20 != puVar2; puVar20 = puVar20 + 2) {
        if (puVar20 != (undefined8 *)0x0) {
          *puVar20 = 0xfffffffffffffff8;
        }
      }
      for (puVar23 = puVar18; puVar23 != puVar18 + (ulong)uVar29 * 2; puVar23 = puVar23 + 2) {
        uVar25 = *puVar23;
        if ((uVar25 != 0xfffffffffffffff8) && (uVar25 != 0xfffffffffffffff0)) {
          lVar36 = *(long *)(param_1 + 0x90);
          if (*(int *)(param_1 + 0xa0) == 0) goto LAB_0069b9f0;
          uVar12 = *(int *)(param_1 + 0xa0) - 1;
          uVar16 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) & uVar12);
          puVar24 = (ulong *)(lVar36 + uVar16 * 0x10);
          uVar21 = *(ulong *)(lVar36 + uVar16 * 0x10);
          if ((uVar25 == uVar21) || (uVar21 == 0xfffffffffffffff8)) {
LAB_0069bf6c:
            puVar27 = puVar24;
          }
          else {
            iVar10 = 1;
            puVar27 = (ulong *)0x0;
            do {
              if ((puVar27 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                puVar27 = puVar24;
              }
              uVar30 = (int)uVar16 + iVar10;
              iVar10 = iVar10 + 1;
              uVar16 = (ulong)(uVar30 & uVar12);
              puVar24 = (ulong *)(lVar36 + uVar16 * 0x10);
              uVar21 = *(ulong *)(lVar36 + uVar16 * 0x10);
              if (uVar25 == uVar21) goto LAB_0069bf6c;
            } while (uVar21 != 0xfffffffffffffff8);
            if (puVar27 == (ulong *)0x0) goto LAB_0069bf6c;
          }
          *puVar27 = uVar25;
          puVar27[1] = puVar23[1];
          *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
        }
      }
      operator_delete(puVar18);
LAB_0069bf9c:
      puVar20 = *(undefined8 **)(param_1 + 0x90);
      uVar12 = *(uint *)(param_1 + 0xa0);
      iVar10 = *(int *)(param_1 + 0x98) + 1;
    }
    if (uVar12 == 0) goto LAB_0069bfd8;
    uVar16 = (ulong)(uVar34 & uVar12 - 1);
    puVar23 = puVar20 + uVar16 * 2;
    puVar19 = (ushort *)puVar20[uVar16 * 2];
    if ((puVar32 != puVar19) && (puVar19 != (ushort *)&DAT_fffffffffffffff8)) {
      iVar28 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (puVar19 == (ushort *)&DAT_fffffffffffffff0)) {
          puVar18 = puVar23;
        }
        uVar29 = (int)uVar16 + iVar28;
        iVar28 = iVar28 + 1;
        uVar16 = (ulong)(uVar29 & uVar12 - 1);
        puVar23 = puVar20 + uVar16 * 2;
        puVar19 = (ushort *)puVar20[uVar16 * 2];
        if (puVar32 == puVar19) goto LAB_0069b8bc;
        puVar24 = puVar23;
      } while (puVar19 != (ushort *)&DAT_fffffffffffffff8);
      goto LAB_0069c374;
    }
  }
LAB_0069b8bc:
  *(int *)(param_1 + 0x98) = iVar10;
  if (*puVar23 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
  }
  *(undefined4 *)((long)puVar23 + 0xc) = 0;
  *puVar23 = (ulong)puVar32;
  *(undefined4 *)(puVar23 + 1) = 0;
  *(int *)((long)puVar23 + 0xc) = -local_b0;
  uVar16 = (ulong)*(uint *)(param_1 + 0xa0);
  puVar18 = *(ulong **)(param_1 + 0x90);
  if (*(uint *)(param_1 + 0xa0) == 0) goto LAB_0069b900;
LAB_0069b820:
  uVar30 = (uint)uVar16;
  uVar12 = uVar30 - 1;
  uVar29 = (uint)((ulong)puVar35 >> 4) & 0xfffffff ^ uVar11 >> 9;
  uVar25 = (ulong)(uVar29 & uVar12);
  puVar23 = puVar18 + uVar25 * 2;
  puVar19 = (ushort *)puVar18[uVar25 * 2];
  puVar24 = puVar23;
  if (puVar35 == puVar19) {
LAB_0069b844:
    iVar10 = *(int *)((long)puVar24 + 0xc);
    goto LAB_0069b848;
  }
  if (puVar19 != (ushort *)&DAT_fffffffffffffff8) {
    iVar10 = 1;
    puVar23 = (ulong *)0x0;
    do {
      if ((puVar23 == (ulong *)0x0) && (puVar19 == (ushort *)&DAT_fffffffffffffff0)) {
        puVar23 = puVar24;
      }
      uVar1 = (int)uVar25 + iVar10;
      iVar10 = iVar10 + 1;
      uVar25 = (ulong)(uVar1 & uVar12);
      puVar24 = puVar18 + uVar25 * 2;
      puVar19 = (ushort *)puVar18[uVar25 * 2];
      if (puVar35 == puVar19) goto LAB_0069b844;
    } while (puVar19 != (ushort *)&DAT_fffffffffffffff8);
    if (puVar23 == (ulong *)0x0) {
      puVar23 = puVar24;
    }
  }
  iVar10 = *(int *)(param_1 + 0x98) + 1;
  if (uVar30 * 3 <= (uint)(iVar10 * 4)) goto LAB_0069b900;
  puVar24 = puVar23;
  if ((uVar30 - *(int *)(param_1 + 0x9c)) - iVar10 <= uVar30 >> 3) {
    uVar12 = uVar12 | uVar12 >> 1;
    uVar12 = uVar12 | uVar12 >> 2;
    uVar12 = uVar12 | uVar12 >> 4;
    uVar12 = uVar12 | uVar12 >> 8;
    uVar11 = (uVar12 | uVar12 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    *(uint *)(param_1 + 0xa0) = uVar11;
    puVar20 = operator_new((ulong)uVar11 << 4);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined8 **)(param_1 + 0x90) = puVar20;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    uVar11 = *(uint *)(param_1 + 0xa0);
    if (puVar18 == (ulong *)0x0) {
      puVar2 = puVar20 + (ulong)uVar11 * 2;
      if (puVar20 != puVar2) {
        do {
          if (puVar20 != (undefined8 *)0x0) {
            *puVar20 = 0xfffffffffffffff8;
          }
          puVar20 = puVar20 + 2;
        } while (puVar2 != puVar20);
        goto LAB_0069c1c4;
      }
      iVar10 = 1;
    }
    else {
      puVar2 = puVar20 + (ulong)uVar11 * 2;
      for (; puVar23 = puVar18, puVar20 != puVar2; puVar20 = puVar20 + 2) {
        if (puVar20 != (undefined8 *)0x0) {
          *puVar20 = 0xfffffffffffffff8;
        }
      }
      for (; puVar23 != puVar18 + uVar16 * 2; puVar23 = puVar23 + 2) {
        uVar25 = *puVar23;
        if ((uVar25 != 0xfffffffffffffff8) && (uVar25 != 0xfffffffffffffff0)) {
          lVar36 = *(long *)(param_1 + 0x90);
          if (*(int *)(param_1 + 0xa0) == 0) {
LAB_0069b9f0:
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1000,0x69b9fc);
            uRam0000000000000000 = uVar25;
            (*pcVar8)();
          }
          uVar11 = *(int *)(param_1 + 0xa0) - 1;
          uVar21 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) & uVar11);
          puVar24 = (ulong *)(lVar36 + uVar21 * 0x10);
          uVar26 = *(ulong *)(lVar36 + uVar21 * 0x10);
          if ((uVar25 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
            iVar10 = 1;
            puVar27 = (ulong *)0x0;
            do {
              if ((puVar27 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                puVar27 = puVar24;
              }
              uVar12 = (int)uVar21 + iVar10;
              iVar10 = iVar10 + 1;
              uVar21 = (ulong)(uVar12 & uVar11);
              puVar24 = (ulong *)(lVar36 + uVar21 * 0x10);
              uVar26 = *(ulong *)(lVar36 + uVar21 * 0x10);
              if (uVar25 == uVar26) goto LAB_0069c174;
            } while (uVar26 != 0xfffffffffffffff8);
            if (puVar27 != (ulong *)0x0) {
              puVar24 = puVar27;
            }
          }
LAB_0069c174:
          *puVar24 = uVar25;
          puVar24[1] = puVar23[1];
          *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
        }
      }
      operator_delete(puVar18);
LAB_0069c1c4:
      puVar20 = *(undefined8 **)(param_1 + 0x90);
      uVar11 = *(uint *)(param_1 + 0xa0);
      iVar10 = *(int *)(param_1 + 0x98) + 1;
    }
    if (uVar11 == 0) goto LAB_0069bfd8;
    uVar16 = (ulong)(uVar11 - 1 & uVar29);
    puVar18 = puVar20 + uVar16 * 2;
    puVar19 = (ushort *)puVar20[uVar16 * 2];
    if ((puVar35 == puVar19) || (puVar19 == (ushort *)&DAT_fffffffffffffff8)) {
LAB_0069c1f4:
      puVar24 = puVar18;
    }
    else {
      iVar28 = 1;
      puVar24 = (ulong *)0x0;
      do {
        if ((puVar24 == (ulong *)0x0) && (puVar19 == (ushort *)&DAT_fffffffffffffff0)) {
          puVar24 = puVar18;
        }
        uVar29 = (int)uVar16 + iVar28;
        iVar28 = iVar28 + 1;
        uVar16 = (ulong)(uVar29 & uVar11 - 1);
        puVar18 = puVar20 + uVar16 * 2;
        puVar19 = (ushort *)puVar20[uVar16 * 2];
        if (puVar35 == puVar19) goto LAB_0069c1f4;
      } while (puVar19 != (ushort *)&DAT_fffffffffffffff8);
      if (puVar24 == (ulong *)0x0) {
        puVar24 = puVar18;
      }
    }
  }
LAB_0069ba34:
  *(int *)(param_1 + 0x98) = iVar10;
  if (*puVar24 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
  }
  *puVar24 = (ulong)puVar35;
  iVar10 = 0;
  *(undefined4 *)(puVar24 + 1) = 0;
  *(undefined4 *)((long)puVar24 + 0xc) = 0;
LAB_0069b848:
  *(int *)((long)puVar24 + 0xc) = iVar10 + local_b0;
LAB_0069b854:
  puVar22 = puVar22 + 1;
  if (puVar13 == puVar22) goto LAB_0069b868;
  goto LAB_0069b6d4;
LAB_0069b804:
  *(int *)((long)puVar23 + 0xc) = *(int *)((long)puVar23 + 0xc) - local_b0;
  uVar16 = (ulong)*(uint *)(param_1 + 0xa0);
  puVar18 = *(ulong **)(param_1 + 0x90);
  if (*(uint *)(param_1 + 0xa0) != 0) goto LAB_0069b820;
LAB_0069b900:
  uVar29 = (int)uVar16 * 2 - 1;
  uVar29 = uVar29 | uVar29 >> 1;
  uVar29 = uVar29 | uVar29 >> 2;
  uVar29 = uVar29 | uVar29 >> 4;
  uVar29 = uVar29 | uVar29 >> 8;
  uVar29 = (uVar29 | uVar29 >> 0x10) + 1;
  if (uVar29 < 0x40) {
    uVar29 = 0x40;
  }
  *(uint *)(param_1 + 0xa0) = uVar29;
  puVar20 = operator_new((ulong)uVar29 << 4);
  *(undefined8 **)(param_1 + 0x90) = puVar20;
  if (puVar18 == (ulong *)0x0) {
    uVar29 = *(uint *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    puVar2 = puVar20 + (ulong)uVar29 * 2;
    if (puVar20 != puVar2) {
      do {
        if (puVar20 != (undefined8 *)0x0) {
          *puVar20 = 0xfffffffffffffff8;
        }
        puVar20 = puVar20 + 2;
      } while (puVar2 != puVar20);
      goto LAB_0069c090;
    }
    iVar10 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    puVar2 = puVar20 + (ulong)*(uint *)(param_1 + 0xa0) * 2;
    for (; puVar23 = puVar18, puVar20 != puVar2; puVar20 = puVar20 + 2) {
      if (puVar20 != (undefined8 *)0x0) {
        *puVar20 = 0xfffffffffffffff8;
      }
    }
    for (; puVar23 != puVar18 + uVar16 * 2; puVar23 = puVar23 + 2) {
      uVar25 = *puVar23;
      if ((uVar25 != 0xfffffffffffffff8) && (uVar25 != 0xfffffffffffffff0)) {
        lVar36 = *(long *)(param_1 + 0x90);
        if (*(int *)(param_1 + 0xa0) == 0) goto LAB_0069b9f0;
        uVar29 = *(int *)(param_1 + 0xa0) - 1;
        uVar21 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) & uVar29);
        puVar24 = (ulong *)(lVar36 + uVar21 * 0x10);
        uVar26 = *(ulong *)(lVar36 + uVar21 * 0x10);
        if ((uVar25 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
          iVar10 = 1;
          puVar27 = (ulong *)0x0;
          do {
            if ((puVar27 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
              puVar27 = puVar24;
            }
            uVar12 = (int)uVar21 + iVar10;
            iVar10 = iVar10 + 1;
            uVar21 = (ulong)(uVar12 & uVar29);
            puVar24 = (ulong *)(lVar36 + uVar21 * 0x10);
            uVar26 = *(ulong *)(lVar36 + uVar21 * 0x10);
            if (uVar25 == uVar26) goto LAB_0069b9ac;
          } while (uVar26 != 0xfffffffffffffff8);
          if (puVar27 != (ulong *)0x0) {
            puVar24 = puVar27;
          }
        }
LAB_0069b9ac:
        *puVar24 = uVar25;
        puVar24[1] = puVar23[1];
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
      }
    }
    operator_delete(puVar18);
LAB_0069c090:
    puVar20 = *(undefined8 **)(param_1 + 0x90);
    uVar29 = *(uint *)(param_1 + 0xa0);
    iVar10 = *(int *)(param_1 + 0x98) + 1;
  }
  if (uVar29 == 0) {
LAB_0069bfd8:
    *(int *)(param_1 + 0x98) = iVar10;
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0x69bfe8);
    (*pcVar8)();
  }
  uVar16 = (ulong)(uVar29 - 1 & (uVar11 >> 4 ^ uVar11 >> 9));
  puVar18 = puVar20 + uVar16 * 2;
  puVar19 = (ushort *)puVar20[uVar16 * 2];
  if ((puVar35 == puVar19) || (puVar19 == (ushort *)&DAT_fffffffffffffff8)) {
LAB_0069c0c8:
    puVar24 = puVar18;
  }
  else {
    iVar28 = 1;
    puVar24 = (ulong *)0x0;
    do {
      if ((puVar24 == (ulong *)0x0) && (puVar19 == (ushort *)&DAT_fffffffffffffff0)) {
        puVar24 = puVar18;
      }
      uVar11 = (int)uVar16 + iVar28;
      iVar28 = iVar28 + 1;
      uVar16 = (ulong)(uVar11 & uVar29 - 1);
      puVar18 = puVar20 + uVar16 * 2;
      puVar19 = (ushort *)puVar20[uVar16 * 2];
      if (puVar35 == puVar19) goto LAB_0069c0c8;
    } while (puVar19 != (ushort *)&DAT_fffffffffffffff8);
    if (puVar24 == (ulong *)0x0) {
      puVar24 = puVar18;
    }
  }
  goto LAB_0069ba34;
}


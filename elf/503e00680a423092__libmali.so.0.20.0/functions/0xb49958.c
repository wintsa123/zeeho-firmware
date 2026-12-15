// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_00b49958
// address: 0xb49958
// body: available
// range: 0xb49958-0xb4bbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00b49958(long param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  undefined2 uVar9;
  char cVar10;
  bool bVar11;
  ulong **ppuVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  ulong *puVar19;
  void *pvVar20;
  long *plVar21;
  uint uVar22;
  undefined8 *puVar23;
  ulong *puVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong *puVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  code *pcVar34;
  long lVar35;
  short *psVar36;
  ulong *puVar37;
  ulong *puVar38;
  ushort *puVar39;
  undefined8 *puVar40;
  int iVar41;
  int iVar42;
  ulong *puVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  long lVar47;
  ulong *puVar48;
  long lVar49;
  size_t sVar50;
  ulong *puVar51;
  uint *puVar52;
  undefined8 *local_180;
  undefined8 *local_178;
  long local_170;
  ulong **local_168;
  ulong *local_160;
  long local_150;
  ulong *local_e8 [2];
  undefined1 local_d8;
  undefined1 local_d7;
  ulong **local_d0;
  uint local_c8;
  uint local_c4;
  ulong *local_c0 [2];
  undefined1 *local_b0;
  uint local_a8;
  uint local_a4;
  undefined1 auStack_a0 [32];
  undefined8 local_80;
  uint local_78;
  uint local_74;
  undefined1 auStack_70 [32];
  undefined8 local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  *(long *)(param_1 + 0x70) = param_2;
  pcVar34 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar34 == (code *)&LAB_005bb30c) {
    uVar15 = 0;
  }
  else {
    uVar15 = (*pcVar34)();
    param_2 = *(long *)(param_1 + 0x70);
  }
  *(undefined8 *)(param_1 + 0x78) = uVar15;
  uVar15 = 0;
  pcVar34 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar34 != (code *)&LAB_005bb2fc) {
    uVar15 = (*pcVar34)(*(long **)(param_2 + 0x10));
    param_2 = *(long *)(param_1 + 0x70);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar15;
  puVar16 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x28);
  if (*(code **)*puVar16 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar16[1];
    if (puVar23 == (undefined8 *)puVar16[2]) goto LAB_00b49a38;
    if ((undefined *)*puVar23 != &DAT_013edba9) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar16[2] == puVar23) goto LAB_00b49a38;
      } while ((undefined *)*puVar23 != &DAT_013edba9);
    }
    plVar17 = (long *)puVar23[1];
  }
  else {
    plVar17 = (long *)(**(code **)*puVar16)(puVar16,&DAT_013edba9);
  }
  uVar15 = (**(code **)(*plVar17 + 0x60))(plVar17,&DAT_013edba9);
  *(undefined8 *)(param_1 + 0x90) = uVar15;
  puVar16 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar16 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar16[1];
    if (puVar23 == (undefined8 *)puVar16[2]) goto LAB_00b49a38;
    if ((undefined *)*puVar23 != &DAT_013e9919) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar16[2] == puVar23) goto LAB_00b49a38;
      } while ((undefined *)*puVar23 != &DAT_013e9919);
    }
    plVar17 = (long *)puVar23[1];
  }
  else {
    plVar17 = (long *)(**(code **)*puVar16)(puVar16,&DAT_013e9919);
  }
  uVar15 = (**(code **)(*plVar17 + 0x60))(plVar17,&DAT_013e9919);
  *(undefined8 *)(param_1 + 0x98) = uVar15;
  puVar16 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar16 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar16[1];
    if (puVar23 == (undefined8 *)puVar16[2]) goto LAB_00b49a38;
    if ((undefined *)*puVar23 != &DAT_013f10e0) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar16[2] == puVar23) goto LAB_00b49a38;
      } while ((undefined *)*puVar23 != &DAT_013f10e0);
    }
    plVar17 = (long *)puVar23[1];
  }
  else {
    plVar17 = (long *)(**(code **)*puVar16)(puVar16,&DAT_013f10e0);
  }
  uVar15 = (**(code **)(*plVar17 + 0x60))(plVar17,&DAT_013f10e0);
  *(undefined8 *)(param_1 + 0xa0) = uVar15;
  FUN_00a02ff8(*(undefined8 *)(param_1 + 0x98));
  lVar18 = *(long *)(param_1 + 0x88);
  uVar44 = *(uint *)(lVar18 + 0x20);
  if (uVar44 != 0) {
    uVar14 = 0;
LAB_00b49bc4:
    uVar46 = uVar14 & 0x7fffffff;
    lVar18 = *(long *)(*(long *)(lVar18 + 0x18) + (ulong)uVar46 * 0x10 + 8);
    if (lVar18 != 0) {
LAB_00b49bdc:
      if (*(char *)(lVar18 + 3) < '\0') goto code_r0x00b49be4;
      lVar18 = *(long *)(param_1 + 0x98);
      uVar45 = *(uint *)(lVar18 + 0x120);
      uVar25 = (ulong)uVar45;
      if ((uVar46 < uVar45) &&
         (puVar16 = *(undefined8 **)(*(long *)(lVar18 + 0x118) + (ulong)uVar46 * 8),
         puVar16 != (undefined8 *)0x0)) goto LAB_00b49c20;
      lVar47 = (ulong)uVar46 * 8;
      uVar22 = uVar46 + 1;
      if (uVar22 <= uVar45) {
LAB_00b49e18:
        lVar26 = *(long *)(lVar18 + 0x118);
        goto LAB_00b49e1c;
      }
      uVar28 = (ulong)uVar22;
      if (uVar28 < uVar25) {
        *(uint *)(lVar18 + 0x120) = uVar22;
        lVar26 = *(long *)(lVar18 + 0x118);
        goto LAB_00b49e1c;
      }
      if (uVar28 <= uVar25) goto LAB_00b49e18;
      if (*(uint *)(lVar18 + 0x124) < uVar28) {
        FUN_00ffe354(lVar18 + 0x118,lVar18 + 0x128,uVar28,8);
        uVar25 = (ulong)*(uint *)(lVar18 + 0x120);
      }
      lVar26 = *(long *)(lVar18 + 0x118);
      uVar15 = *(undefined8 *)(lVar18 + 0x128);
      puVar23 = (undefined8 *)(lVar26 + uVar25 * 8);
      puVar16 = (undefined8 *)(lVar26 + uVar28 * 8);
      if (puVar23 == puVar16) goto LAB_00b49f68;
      uVar33 = (ulong)puVar23 >> 3 & 1;
      uVar31 = (ulong)((long)puVar16 - (long)(puVar23 + 1)) >> 3;
      uVar28 = uVar31 + 1;
      uVar29 = uVar28;
      if (uVar33 < uVar28) {
        uVar29 = uVar33;
      }
      if (uVar28 < 7) {
        uVar29 = uVar28;
LAB_00b49eb8:
        *puVar23 = uVar15;
        puVar16 = puVar23 + 1;
        if (uVar29 != 1) {
          puVar23[1] = uVar15;
          puVar16 = puVar23 + 2;
          if (uVar29 != 2) {
            puVar23[2] = uVar15;
            puVar16 = puVar23 + 3;
            if (uVar29 != 3) {
              puVar23[3] = uVar15;
              puVar16 = puVar23 + 4;
              if (uVar29 != 4) {
                puVar23[4] = uVar15;
                puVar16 = puVar23 + 5;
                if (uVar29 == 6) {
                  puVar23[5] = uVar15;
                  puVar16 = puVar23 + 6;
                }
              }
            }
          }
        }
        puVar23 = puVar16;
        if (uVar29 == uVar28) goto LAB_00b49f64;
      }
      else if (uVar29 != 0) goto LAB_00b49eb8;
      uVar33 = ((uVar28 - uVar29) - 2 >> 1) + 1;
      if (uVar29 == uVar31) goto LAB_00b49f60;
      uVar31 = 0;
      puVar16 = (undefined8 *)(lVar26 + (uVar29 + uVar25) * 8);
      do {
        puVar16[1] = uVar15;
        *puVar16 = uVar15;
        uVar31 = uVar31 + 1;
        puVar16 = puVar16 + 2;
      } while (uVar31 < uVar33);
      puVar23 = puVar23 + uVar33 * 2;
      if (uVar33 * 2 != uVar28 - uVar29) {
LAB_00b49f60:
        *puVar23 = uVar15;
      }
LAB_00b49f64:
      lVar26 = *(long *)(lVar18 + 0x118);
LAB_00b49f68:
      *(uint *)(lVar18 + 0x120) = uVar22;
LAB_00b49e1c:
      uVar15 = FUN_00a016b8(uVar14 | 0x80000000);
      *(undefined8 *)(lVar26 + lVar47) = uVar15;
      puVar16 = *(undefined8 **)(*(long *)(lVar18 + 0x118) + lVar47);
      FUN_00a01eb0(lVar18,puVar16);
LAB_00b49c20:
      if ((*(int *)(puVar16 + 1) != 0) &&
         (lVar18 = FUN_00a03a40(*(undefined8 *)(param_1 + 0x98),puVar16), lVar18 == 0)) {
        plVar17 = (long *)puVar16[0xd];
        uVar9 = (undefined2)
                *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x90) + (ulong)uVar46 * 4);
        if (plVar17 != (long *)0x0) {
          uVar29 = 0;
          local_48 = 0;
          uVar28 = 0;
          local_44 = 4;
          uVar25 = 0;
          local_170 = *plVar17;
          local_50 = local_40;
LAB_00b49c84:
          lVar18 = uVar29 << 4;
          do {
            if ((long)local_50 + lVar18 != 0) {
              *(long **)((long)local_50 + lVar18) = plVar17;
              *(long *)((long)local_50 + lVar18 + 8) = local_170;
              uVar29 = (ulong)local_48;
            }
            uVar33 = uVar29 + 1;
            local_48 = (uint)uVar33;
            uVar29 = uVar33 & 0xffffffff;
            puVar19 = (ulong *)*plVar17;
            if ((uVar25 & 0xfffffffffffffff8) == 0) {
              uVar25 = *puVar19;
            }
            else {
              uVar31 = *puVar19;
              if ((*(uint *)((uVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar31 >> 1) & 3) <
                  (*(uint *)((uVar25 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar25 >> 1) & 3)) {
                uVar25 = uVar31;
              }
            }
            if ((uVar28 & 0xfffffffffffffff8) == 0) {
              puVar19 = puVar19 + (ulong)*(uint *)(plVar17 + 1) * 3;
LAB_00b4b370:
              plVar17 = (long *)plVar17[0xd];
              uVar28 = puVar19[-2];
            }
            else {
              puVar19 = puVar19 + (ulong)*(uint *)(plVar17 + 1) * 3;
              if ((*(uint *)((uVar28 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar28 >> 1) & 3) <
                  (*(uint *)((puVar19[-2] & 0xfffffffffffffff8) + 0x18) |
                  (uint)(puVar19[-2] >> 1) & 3)) goto LAB_00b4b370;
              plVar17 = (long *)plVar17[0xd];
            }
            if (plVar17 == (long *)0x0) {
              uVar33 = (ulong)*(uint *)(*(long *)(param_1 + 0x90) + 0x1a0);
              puVar24 = *(ulong **)(*(long *)(param_1 + 0x90) + 0x198);
              lVar18 = (long)(uVar33 * 0x10) >> 4;
              puVar19 = puVar24;
              goto LAB_00b4b3b0;
            }
            uVar29 = uVar33 & 0xffffffff;
            local_170 = *plVar17;
            if (local_48 < local_44) goto LAB_00b49c84;
            uVar29 = (ulong)local_44 + 2;
            uVar31 = uVar29 | uVar29 >> 1;
            uVar31 = uVar31 | uVar31 >> 2;
            uVar31 = uVar31 | uVar31 >> 4;
            uVar31 = uVar31 | uVar31 >> 8;
            local_80 = (undefined1 *)((uVar31 | uVar31 >> 0x10 | uVar29 >> 0x20) + 1);
            if (local_80 < (undefined1 *)0x100000000) {
              sVar50 = (long)local_80 * 0x10;
              uVar46 = (uint)local_80;
            }
            else {
              uVar46 = 0xffffffff;
              sVar50 = 0xffffffff0;
              local_80 = (undefined1 *)0xffffffff;
            }
            puVar16 = malloc(sVar50);
            uVar29 = uVar33 & 0xffffffff;
            if (puVar16 == (undefined8 *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar29 = (ulong)local_48;
            }
            lVar18 = uVar29 * 0x10;
            puVar40 = puVar16;
            for (puVar23 = local_50; puVar23 != local_50 + uVar29 * 2; puVar23 = puVar23 + 2) {
              if (puVar40 != (undefined8 *)0x0) {
                uVar15 = puVar23[1];
                *puVar40 = *puVar23;
                puVar40[1] = uVar15;
              }
              puVar40 = puVar40 + 2;
            }
            if (local_50 != local_40) {
              free(local_50);
              uVar29 = (ulong)local_48;
              lVar18 = uVar29 << 4;
            }
            local_50 = puVar16;
            local_44 = uVar46;
          } while( true );
        }
        puVar19 = (ulong *)*puVar16;
        lVar18 = *(long *)(param_1 + 0x90);
        puVar51 = puVar19 + (ulong)*(uint *)(puVar16 + 1) * 3;
        puVar48 = *(ulong **)(lVar18 + 0x198);
        puVar24 = puVar48;
        if (puVar19 != puVar51) {
          do {
            for (lVar47 = (long)(puVar48 + (ulong)*(uint *)(lVar18 + 0x1a0) * 2) - (long)puVar24 >>
                          4; 0 < lVar47; lVar47 = (lVar47 - lVar26) + -1) {
              while (lVar26 = lVar47 >> 1,
                    ((uint)(*puVar19 >> 1) & 3 | *(uint *)((*puVar19 & 0xfffffffffffffff8) + 0x18))
                    <= (*(uint *)((puVar24[lVar26 * 2] & 0xfffffffffffffff8) + 0x18) |
                       (uint)(puVar24[lVar26 * 2] >> 1) & 3)) {
                lVar47 = lVar26;
                if (lVar26 == 0) goto LAB_00b4b6a0;
              }
              puVar24 = puVar24 + lVar26 * 2 + 2;
            }
LAB_00b4b6a0:
            if (puVar48 + (ulong)*(uint *)(lVar18 + 0x1a0) * 2 != puVar24) {
              do {
                if ((*(uint *)((puVar19[1] & 0xfffffffffffffff8) + 0x18) |
                    (uint)(puVar19[1] >> 1) & 3) <=
                    (*(uint *)((*puVar24 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar24 >> 1) & 3))
                break;
                uVar25 = puVar24[1];
                local_50 = (undefined8 *)CONCAT62(local_50._2_6_,uVar9);
                local_50 = (undefined8 *)CONCAT44(0xffffffff,(undefined4)local_50);
                plVar17 = *(long **)(uVar25 + 0xa0);
                if (plVar17 == *(long **)(uVar25 + 0xa8)) {
                  FUN_0060afc0(uVar25 + 0x98,&local_50);
                }
                else {
                  lVar18 = 0;
                  if (plVar17 != (long *)0x0) {
                    *plVar17 = (long)local_50;
                    lVar18 = *(long *)(uVar25 + 0xa0);
                  }
                  *(long *)(uVar25 + 0xa0) = lVar18 + 8;
                }
                lVar18 = *(long *)(param_1 + 0x90);
                puVar24 = puVar24 + 2;
              } while (puVar24 !=
                       (ulong *)(*(long *)(lVar18 + 0x198) + (ulong)*(uint *)(lVar18 + 0x1a0) * 0x10
                                ));
            }
            puVar19 = puVar19 + 3;
            if (puVar51 == puVar19) break;
            puVar48 = *(ulong **)(lVar18 + 0x198);
          } while( true );
        }
      }
    }
    goto LAB_00b49bec;
  }
LAB_00b49f80:
  local_178 = &local_50;
  local_180 = &local_80;
  lVar18 = *(long *)(param_1 + 0x70) + 0x140;
  lVar47 = *(long *)(*(long *)(param_1 + 0x70) + 0x148);
  if (lVar47 == lVar18) {
    local_b0 = auStack_a0;
    local_50 = local_40;
    local_80 = auStack_70;
    local_a8 = 0;
    local_a4 = 8;
    local_78 = 0;
    local_74 = 8;
    local_48 = 0;
    local_44 = 8;
LAB_00b4a18c:
    if (local_50 != local_40) {
      free(local_50);
    }
  }
  else {
    do {
      FUN_00a24cb4(lVar47);
      lVar47 = *(long *)(lVar47 + 8);
    } while (lVar18 != lVar47);
    lVar18 = *(long *)(param_1 + 0x70) + 0x140;
    local_150 = *(long *)(*(long *)(param_1 + 0x70) + 0x148);
    local_b0 = auStack_a0;
    cVar4 = *(char *)(*(long *)(param_1 + 0x88) + 0x10);
    local_80 = auStack_70;
    local_50 = local_40;
    local_a8 = 0;
    local_a4 = 8;
    local_78 = 0;
    local_74 = 8;
    local_48 = 0;
    local_44 = 8;
    if (local_150 != lVar18) {
      do {
        puVar19 = *(ulong **)(local_150 + 0x20);
        if (*(ulong **)(local_150 + 0x20) != (ulong *)(local_150 + 0x18)) {
LAB_00b4a054:
          puVar52 = (uint *)puVar19[5];
          puVar24 = (ulong *)puVar19[1];
          puVar1 = puVar52 + (ulong)(uint)puVar19[6] * 8;
          if (puVar52 != puVar1) {
            do {
              cVar10 = (char)*puVar52;
              if (cVar10 == '\f') {
                lVar26 = *(long *)(param_1 + 0x88);
                lVar47 = *(long *)(puVar52 + 4);
                uVar44 = *(int *)(lVar26 + 0x110) + 0x1fU >> 5;
                if (uVar44 < 2) {
                  uVar25 = 0;
                }
                else {
                  lVar49 = 0;
                  uVar14 = uVar44 - 2 >> 1;
                  do {
                    *(ulong *)(*(long *)(lVar26 + 0x100) + lVar49) =
                         (ulong)~*(uint *)(lVar47 + lVar49) |
                         *(ulong *)(*(long *)(lVar26 + 0x100) + lVar49) |
                         (ulong)~*(uint *)(lVar47 + lVar49 + 4) << 0x20;
                    lVar49 = lVar49 + 8;
                  } while (lVar49 != ((ulong)uVar14 + 1) * 8);
                  uVar25 = (ulong)(uVar14 + 1);
                  uVar44 = uVar44 & 1;
                  lVar47 = lVar47 + lVar49;
                }
                if (uVar44 != 0) {
                  uVar28 = 0;
                  lVar49 = lVar47 + 4;
                  while( true ) {
                    uVar29 = uVar28 & 0x3f;
                    uVar28 = (ulong)((int)uVar28 + 0x20);
                    *(ulong *)(*(long *)(lVar26 + 0x100) + uVar25 * 8) =
                         *(ulong *)(*(long *)(lVar26 + 0x100) + uVar25 * 8) |
                         (ulong)~*(uint *)(lVar49 + -4) << uVar29;
                    if (lVar49 == lVar47 + 4) break;
                    lVar49 = lVar49 + 4;
                  }
                }
                uVar44 = *(uint *)(lVar26 + 0x110);
                uVar14 = uVar44 + 0x3f >> 6;
                uVar25 = (ulong)uVar14;
                if (uVar25 < *(ulong *)(lVar26 + 0x108)) {
                  lVar47 = *(ulong *)(lVar26 + 0x108) - uVar25;
                  if (lVar47 != 0) {
                    memset((void *)(*(long *)(lVar26 + 0x100) + uVar25 * 8),0,lVar47 * 8);
                    uVar44 = *(uint *)(lVar26 + 0x110);
                  }
                }
                if ((uVar44 & 0x3f) != 0) {
                  uVar14 = uVar14 - 1;
                  *(ulong *)(*(long *)(lVar26 + 0x100) + (ulong)uVar14 * 8) =
                       *(ulong *)(*(long *)(lVar26 + 0x100) + (ulong)uVar14 * 8) &
                       (-1L << (uVar44 & 0x3f) ^ 0xffffffffffffffffU);
                }
                cVar10 = (char)*puVar52;
              }
              if ((cVar10 == '\0') && (uVar44 = puVar52[1], (int)uVar44 < 0)) {
                uVar14 = uVar44 & 0x7fffffff;
                uVar25 = (ulong)uVar14;
                uVar46 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x90) + uVar25 * 4);
                local_d0 = (ulong **)CONCAT44(local_d0._4_4_,uVar46);
                uVar28 = (ulong)(*puVar52 >> 8) & 0xfff;
                if ((int)uVar28 != 0) {
                  if (((cVar4 == '\0') || (*(char *)(*(long *)(param_1 + 0x88) + 0x10) == '\0')) ||
                     (*(char *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x88) + 0x18) +
                                           uVar25 * 0x10) & 0xfffffffffffffff8) + 0x1d) == '\0')) {
                    uVar44 = *puVar52;
                    if ((uVar44 & 0x30000000) == 0) {
                      if (((uVar44 & 0x1000000) != 0) && ((int)uVar28 == 0)) goto LAB_00b4a404;
                      if ((uVar44 & 0x1000000) == 0) {
                        if ((*(byte *)((long)puVar52 + 3) >> 2 & 1) == 0) goto LAB_00b4a3ac;
                        if (local_44 <= local_48) goto LAB_00b4aa58;
                      }
                      else {
LAB_00b4a680:
                        if (local_44 <= local_48) {
LAB_00b4aa58:
                          FUN_00ffe354(local_178,local_40,0,4);
                        }
                      }
                      *(uint *)((long)local_50 + (ulong)local_48 * 4) = (uint)local_d0;
                      local_48 = local_48 + 1;
                      bVar5 = *(byte *)((long)puVar52 + 3);
                      uVar46 = (uint)local_d0;
LAB_00b4a5f8:
                      if ((bVar5 & 1) != 0) {
LAB_00b4a5fc:
                        if ((bVar5 & bVar5 >> 2 & 1) == 0) {
                          if (local_74 <= local_78) {
                            FUN_00ffe354(local_180,auStack_70,0,4);
                          }
                          *(uint *)(local_80 + (ulong)local_78 * 4) = (uint)local_d0;
                          local_78 = local_78 + 1;
                          bVar5 = *(byte *)((long)puVar52 + 3);
                        }
                        else {
                          if (local_a4 <= local_a8) {
                            FUN_00ffe354(&local_b0,auStack_a0,0,4);
                          }
                          *(uint *)(local_b0 + (ulong)local_a8 * 4) = (uint)local_d0;
                          local_a8 = local_a8 + 1;
                          bVar5 = *(byte *)((long)puVar52 + 3);
                        }
joined_r0x00b4aa34:
                        if ((bVar5 & 1) != 0) goto LAB_00b4a3a0;
                      }
                    }
                    else if ((uVar44 & 0x1000000) != 0) {
LAB_00b4a404:
                      lVar47 = *(long *)(param_1 + 0x98);
                      uVar6 = *(ushort *)((long)puVar19 + 0x36);
                      puVar51 = puVar19;
                      uVar8 = uVar6;
                      while (puVar48 = puVar19, (uVar8 >> 2 & 1) != 0) {
                        puVar51 = (ulong *)(*puVar51 & 0xfffffffffffffff8);
                        uVar8 = *(ushort *)((long)puVar51 + 0x36);
                      }
                      while ((uVar6 >> 3 & 1) != 0) {
                        uVar6 = *(ushort *)((long)puVar48[1] + 0x36);
                        puVar48 = (ulong *)puVar48[1];
                      }
                      while (((ulong *)puVar48[1] != puVar51 &&
                             ((ushort)(*(short *)puVar51[3] - 0xcU) < 2))) {
                        puVar51 = (ulong *)puVar51[1];
                      }
                      uVar44 = *(uint *)(*(long *)(lVar47 + 0x98) + 0x100);
                      lVar26 = *(long *)(*(long *)(lVar47 + 0x98) + 0xf0);
                      if (uVar44 == 0) {
LAB_00b4adb8:
                        lVar49 = lVar26 + (ulong)uVar44 * 0x10;
                      }
                      else {
                        uVar25 = (ulong)(((uint)((ulong)puVar51 >> 4) & 0xfffffff ^
                                         (uint)puVar51 >> 9) & uVar44 - 1);
                        lVar49 = lVar26 + uVar25 * 0x10;
                        puVar48 = *(ulong **)(lVar26 + uVar25 * 0x10);
                        if (puVar48 != puVar51) {
                          if (puVar48 == (ulong *)&DAT_fffffffffffffff8) goto LAB_00b4adb8;
                          iVar41 = 1;
                          do {
                            uVar14 = (int)uVar25 + iVar41;
                            iVar41 = iVar41 + 1;
                            uVar25 = (ulong)(uVar14 & uVar44 - 1);
                            lVar49 = lVar26 + uVar25 * 0x10;
                            puVar48 = *(ulong **)(lVar26 + uVar25 * 0x10);
                            if (puVar48 == puVar51) goto LAB_00b4a49c;
                          } while (puVar48 != (ulong *)&DAT_fffffffffffffff8);
                          lVar49 = lVar26 + (ulong)uVar44 * 0x10;
                        }
                      }
LAB_00b4a49c:
                      lVar26 = *(long *)(param_1 + 0x78);
                      uVar25 = *(ulong *)(lVar49 + 8) & 0xfffffffffffffff8;
                      if (lVar26 != 0) {
                        uVar44 = *(uint *)(*(long *)(lVar26 + 8) + (ulong)uVar46 * 0x18 + 0x10);
                        lVar49 = (ulong)(uVar44 >> 4) * 2;
                        psVar36 = (short *)(*(long *)(lVar26 + 0x38) + lVar49 + 2);
                        uVar29 = (ulong)(ushort)(*(short *)(*(long *)(lVar26 + 0x38) + lVar49) +
                                                (short)uVar46 * ((ushort)uVar44 & 0xf));
                        if (psVar36 != (short *)0x0) {
                          lVar26 = *(long *)(lVar47 + 0x228);
                          plVar17 = *(long **)(lVar26 + uVar29 * 8);
                          while( true ) {
                            cVar10 = DAT_013e99b8;
                            if (plVar17 == (long *)0x0) {
                              plVar17 = operator_new(0x68);
                              *(undefined4 *)(plVar17 + 1) = 0;
                              *(undefined4 *)((long)plVar17 + 0xc) = 2;
                              *(undefined4 *)((long)plVar17 + 0x4c) = 2;
                              *(undefined4 *)(plVar17 + 9) = 0;
                              *plVar17 = (long)(plVar17 + 2);
                              plVar17[8] = (long)(plVar17 + 10);
                              if (cVar10 == '\0') {
                                plVar17[0xc] = 0;
                              }
                              else {
                                pvVar20 = operator_new(0x30);
                                *(undefined4 *)((long)pvVar20 + 8) = 0;
                                *(undefined8 *)((long)pvVar20 + 0x10) = 0;
                                *(undefined8 *)((long)pvVar20 + 0x28) = 0;
                                *(long *)((long)pvVar20 + 0x18) = (long)pvVar20 + 8;
                                *(long *)((long)pvVar20 + 0x20) = (long)pvVar20 + 8;
                                plVar17[0xc] = (long)pvVar20;
                              }
                              *(long **)(lVar26 + uVar29 * 8) = plVar17;
                              FUN_00a01728(lVar47,plVar17,uVar29);
                            }
                            puVar51 = (ulong *)FUN_009f8ac0(plVar17,uVar25 | 6);
                            if ((((puVar51 !=
                                   (ulong *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 0x18)) &&
                                 ((*(uint *)((*puVar51 & 0xfffffffffffffff8) + 0x18) |
                                  (uint)(*puVar51 >> 1) & 3) <= (*(uint *)(uVar25 + 0x18) | 3))) &&
                                (puVar51 = (ulong *)FUN_009f8ac0(plVar17,uVar25),
                                puVar51 !=
                                (ulong *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 0x18))) &&
                               ((*(uint *)((*puVar51 & 0xfffffffffffffff8) + 0x18) |
                                (uint)(*puVar51 >> 1) & 3) <= *(uint *)(uVar25 + 0x18)))
                            goto LAB_00b4a680;
                            sVar7 = *psVar36;
                            if ((sVar7 == 0) || (psVar36 = psVar36 + 1, psVar36 == (short *)0x0))
                            break;
                            lVar47 = *(long *)(param_1 + 0x98);
                            uVar29 = (ulong)(ushort)(sVar7 + (short)uVar29);
                            lVar26 = *(long *)(lVar47 + 0x228);
                            plVar17 = *(long **)(lVar26 + uVar29 * 8);
                          }
                          bVar5 = *(byte *)((long)puVar52 + 3);
                          uVar46 = (uint)local_d0;
                          goto LAB_00b4a5f8;
                        }
                        bVar5 = *(byte *)((long)puVar52 + 3);
                        goto LAB_00b4a5fc;
                      }
                      goto LAB_00b4a6c8;
                    }
                  }
                  else {
                    if ((*(byte *)((long)puVar52 + 3) & 1) == 0) {
                      if ((*(byte *)((long)puVar52 + 3) >> 4 & 1) == 0) {
                        lVar47 = *(long *)(param_1 + 0x98);
                        uVar45 = *(uint *)(lVar47 + 0x120);
                        uVar29 = (ulong)uVar45;
                        if ((uVar14 < uVar45) &&
                           (lVar26 = *(long *)(*(long *)(lVar47 + 0x118) + (ulong)uVar14 * 8),
                           lVar26 != 0)) {
                          puVar51 = *(ulong **)(puVar52 + 2);
                          lVar47 = *(long *)(lVar47 + 0x98);
                          uVar8 = *(ushort *)((long)puVar51 + 0x36);
                          uVar14 = (uint)uVar8;
                          uVar25 = uVar28;
                          uVar44 = (uint)uVar8;
                          if ((uVar8 >> 2 & 1) == 0) goto LAB_00b4ac7c;
LAB_00b4aadc:
                          uVar14 = uVar44;
                          puVar48 = puVar51;
                          do {
                            puVar48 = (ulong *)(*puVar48 & 0xfffffffffffffff8);
                          } while ((*(ushort *)((long)puVar48 + 0x36) >> 2 & 1) != 0);
                        }
                        else {
                          uVar14 = uVar14 + 1;
                          if (uVar45 < uVar14) {
                            uVar33 = (ulong)uVar14;
                            if (uVar33 < uVar29) {
                              *(uint *)(lVar47 + 0x120) = uVar14;
                              lVar26 = *(long *)(lVar47 + 0x118);
                            }
                            else {
                              if (uVar33 <= uVar29) goto LAB_00b4ac34;
                              if (*(uint *)(lVar47 + 0x124) < uVar33) {
                                FUN_00ffe354(lVar47 + 0x118,lVar47 + 0x128,uVar33,8);
                                uVar29 = (ulong)*(uint *)(lVar47 + 0x120);
                              }
                              lVar26 = *(long *)(lVar47 + 0x118);
                              uVar15 = *(undefined8 *)(lVar47 + 0x128);
                              puVar23 = (undefined8 *)(lVar26 + uVar29 * 8);
                              puVar16 = (undefined8 *)(lVar26 + uVar33 * 8);
                              if (puVar23 != puVar16) {
                                puVar40 = puVar23 + 1;
                                uVar27 = (ulong)puVar23 >> 3 & 1;
                                uVar32 = (ulong)((long)puVar16 - (long)puVar40) >> 3;
                                uVar33 = uVar32 + 1;
                                uVar31 = uVar33;
                                if (uVar27 < uVar33) {
                                  uVar31 = uVar27;
                                }
                                if (uVar33 < 7) {
                                  uVar31 = uVar33;
LAB_00b4acfc:
                                  *puVar23 = uVar15;
                                  if (uVar31 != 1) {
                                    puVar23[1] = uVar15;
                                    puVar40 = puVar23 + 2;
                                    if (uVar31 != 2) {
                                      puVar23[2] = uVar15;
                                      puVar40 = puVar23 + 3;
                                      if (uVar31 != 3) {
                                        puVar23[3] = uVar15;
                                        puVar40 = puVar23 + 4;
                                        if (uVar31 != 4) {
                                          puVar23[4] = uVar15;
                                          puVar40 = puVar23 + 5;
                                          if (uVar31 == 6) {
                                            puVar23[5] = uVar15;
                                            puVar40 = puVar23 + 6;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  puVar23 = puVar40;
                                  if (uVar31 != uVar33) goto LAB_00b4ad58;
                                }
                                else {
                                  if (uVar31 != 0) goto LAB_00b4acfc;
LAB_00b4ad58:
                                  uVar27 = ((uVar33 - uVar31) - 2 >> 1) + 1;
                                  if (uVar31 != uVar32) {
                                    uVar32 = 0;
                                    puVar16 = (undefined8 *)(lVar26 + (uVar31 + uVar29) * 8);
                                    do {
                                      puVar16[1] = uVar15;
                                      *puVar16 = uVar15;
                                      uVar32 = uVar32 + 1;
                                      puVar16 = puVar16 + 2;
                                    } while (uVar32 < uVar27);
                                    puVar23 = puVar23 + uVar27 * 2;
                                    if (uVar33 - uVar31 == uVar27 * 2) goto LAB_00b4ada4;
                                  }
                                  *puVar23 = uVar15;
                                }
LAB_00b4ada4:
                                lVar26 = *(long *)(lVar47 + 0x118);
                              }
                              *(uint *)(lVar47 + 0x120) = uVar14;
                            }
                          }
                          else {
LAB_00b4ac34:
                            lVar26 = *(long *)(lVar47 + 0x118);
                          }
                          uVar15 = FUN_00a016b8(uVar44);
                          *(undefined8 *)(lVar26 + uVar25 * 8) = uVar15;
                          lVar26 = *(long *)(*(long *)(lVar47 + 0x118) + uVar25 * 8);
                          FUN_00a01eb0(lVar47,lVar26);
                          puVar51 = *(ulong **)(puVar52 + 2);
                          lVar47 = *(long *)(*(long *)(param_1 + 0x98) + 0x98);
                          uVar14 = (uint)*(ushort *)((long)puVar51 + 0x36);
                          uVar25 = (ulong)(*puVar52 >> 8) & 0xfff;
                          uVar44 = uVar14;
                          if ((*(ushort *)((long)puVar51 + 0x36) >> 2 & 1) != 0) goto LAB_00b4aadc;
LAB_00b4ac7c:
                          puVar48 = puVar51;
                        }
                        if ((uVar14 >> 3 & 1) != 0) {
                          do {
                            puVar51 = (ulong *)puVar51[1];
                          } while ((*(ushort *)((long)puVar51 + 0x36) >> 3 & 1) != 0);
                        }
                        while (((ulong *)puVar51[1] != puVar48 &&
                               ((ushort)(*(short *)puVar48[3] - 0xcU) < 2))) {
                          puVar48 = (ulong *)puVar48[1];
                        }
                        uVar44 = *(uint *)(lVar47 + 0x100);
                        lVar47 = *(long *)(lVar47 + 0xf0);
                        if (uVar44 == 0) {
LAB_00b4b1fc:
                          lVar49 = lVar47 + (ulong)uVar44 * 0x10;
                        }
                        else {
                          uVar29 = (ulong)(((uint)((ulong)puVar48 >> 4) & 0xfffffff ^
                                           (uint)puVar48 >> 9) & uVar44 - 1);
                          lVar49 = lVar47 + uVar29 * 0x10;
                          puVar51 = *(ulong **)(lVar47 + uVar29 * 0x10);
                          if (puVar48 != puVar51) {
                            if (puVar51 == (ulong *)&DAT_fffffffffffffff8) goto LAB_00b4b1fc;
                            iVar41 = 1;
                            do {
                              uVar14 = (int)uVar29 + iVar41;
                              iVar41 = iVar41 + 1;
                              uVar29 = (ulong)(uVar14 & uVar44 - 1);
                              lVar49 = lVar47 + uVar29 * 0x10;
                              puVar51 = *(ulong **)(lVar47 + uVar29 * 0x10);
                              if (puVar51 == puVar48) goto LAB_00b4ab60;
                            } while (puVar51 != (ulong *)&DAT_fffffffffffffff8);
                            lVar49 = lVar47 + (ulong)uVar44 * 0x10;
                          }
                        }
LAB_00b4ab60:
                        plVar17 = *(long **)(lVar26 + 0x68);
                        uVar29 = *(ulong *)(lVar49 + 8);
                        uVar44 = *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) + uVar25 * 4)
                        ;
                        if (plVar17 != (long *)0x0) {
                          do {
                            if ((((uVar44 & *(uint *)(plVar17 + 0xe)) != 0) &&
                                (puVar51 = (ulong *)FUN_009f8ac0(plVar17,uVar29),
                                puVar51 !=
                                (ulong *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 0x18))) &&
                               ((*(uint *)((*puVar51 & 0xfffffffffffffff8) + 0x18) |
                                (uint)(*puVar51 >> 1) & 3) <=
                                ((uint)(uVar29 >> 1) & 3 |
                                *(uint *)((uVar29 & 0xfffffffffffffff8) + 0x18)))) {
                              bVar5 = *(byte *)((long)puVar52 + 3);
                              goto joined_r0x00b4aa34;
                            }
                            plVar17 = (long *)plVar17[0xd];
                          } while (plVar17 != (long *)0x0);
                        }
                      }
                      bVar5 = *(byte *)((long)puVar52 + 3);
                      *(byte *)((long)puVar52 + 3) = bVar5 | 0x10;
                      if ((bVar5 & 1) == 0) goto LAB_00b4a3ac;
                    }
LAB_00b4a3a0:
                    *(byte *)((long)puVar52 + 3) = *(byte *)((long)puVar52 + 3) & 0xcf;
                  }
LAB_00b4a3ac:
                  uVar46 = FUN_00f8fb54(*(long *)(param_1 + 0x78) + 8,uVar46,uVar28);
                  *puVar52 = *puVar52 & 0xfff000ff;
                }
                FUN_00a78440(puVar52,uVar46);
                FUN_00a78720(puVar52,1);
              }
              puVar52 = puVar52 + 8;
            } while (puVar1 != puVar52);
          }
          while (local_48 != 0) {
            uVar25 = (ulong)local_48;
            local_48 = local_48 - 1;
            FUN_00a5faec(puVar19,*(undefined4 *)((long)local_50 + uVar25 * 4 + -4),
                         *(undefined8 *)(param_1 + 0x78),1);
          }
          while (local_a8 != 0) {
            uVar25 = (ulong)local_a8;
            local_a8 = local_a8 - 1;
            FUN_00a5ff9c(puVar19,*(undefined4 *)(local_b0 + uVar25 * 4 + -4),
                         *(undefined8 *)(param_1 + 0x78),1);
          }
          while (local_78 != 0) {
            uVar25 = (ulong)local_78;
            local_78 = local_78 - 1;
            FUN_00a603f4(puVar19,*(undefined4 *)(local_80 + uVar25 * 4 + -4),
                         *(undefined8 *)(param_1 + 0x78));
          }
          if (*(short *)puVar19[3] == 0xf) {
            if (((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) &&
               ((*(ushort *)((long)puVar19 + 0x36) >> 3 & 1) == 0)) {
              local_c4 = 2;
              local_c8 = 1;
              uVar25 = puVar19[4];
              puVar51 = (ulong *)(uVar25 + 0x18);
              puVar48 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
              local_e8[0] = puVar19;
              local_d0 = local_c0;
              local_c0[0] = puVar19;
              if ((puVar51 == puVar48) || ((*(ushort *)((long)puVar48 + 0x36) >> 3 & 1) == 0)) {
LAB_00b4a844:
                local_168 = local_d0 + local_c8;
                puVar51 = local_168[-1];
                uVar44 = local_c8;
                if (1 < (int)local_c8) {
                  do {
                    lVar47 = (long)(int)uVar44 * 8;
                    uVar14 = uVar44;
                    uVar46 = uVar44;
joined_r0x00b4a874:
                    uVar45 = uVar46;
                    if (uVar45 != 0) {
                      uVar46 = uVar45 - 1;
                      lVar47 = lVar47 + -8;
                      uVar28 = (long)(int)uVar14;
                      if ((ulong)local_c8 < (ulong)(long)(int)uVar14) {
                        uVar28 = (ulong)local_c8;
                      }
                      puVar48 = *(ulong **)((long)local_d0 + lVar47);
                      for (ppuVar12 = local_d0; ppuVar12 != local_d0 + uVar28;
                          ppuVar12 = ppuVar12 + 1) {
                        if (puVar48 != *ppuVar12) {
                          uVar22 = *(uint *)((*ppuVar12)[5] + 0x24);
                          uVar13 = *(uint *)(puVar48[5] + 4);
                          if (uVar13 == uVar22) goto joined_r0x00b4a874;
                          if ((-1 < (int)uVar13) && (-1 < (int)uVar22)) {
                            lVar26 = *(long *)(*(long *)(param_1 + 0x78) + 8);
                            lVar35 = *(long *)(*(long *)(param_1 + 0x78) + 0x38);
                            uVar2 = *(uint *)(lVar26 + (ulong)uVar13 * 0x18 + 0x10);
                            uVar3 = *(uint *)(lVar26 + (ulong)uVar22 * 0x18 + 0x10);
                            lVar26 = (ulong)(uVar2 >> 4) * 2;
                            lVar49 = (ulong)(uVar3 >> 4) * 2;
                            puVar39 = (ushort *)(lVar35 + lVar26 + 2);
                            psVar36 = (short *)(lVar35 + lVar49 + 2);
                            uVar13 = (uint)*(ushort *)(lVar35 + lVar26) + uVar13 * (uVar2 & 0xf) &
                                     0xffff;
                            uVar22 = (uint)(ushort)(*(short *)(lVar35 + lVar49) +
                                                   (short)uVar22 * ((ushort)uVar3 & 0xf));
                            do {
                              if (uVar13 == uVar22) goto joined_r0x00b4a874;
                              if (uVar13 < uVar22) {
                                uVar8 = *puVar39;
                                if (uVar8 == 0) break;
                                puVar39 = puVar39 + 1;
                                uVar13 = uVar8 + uVar13 & 0xffff;
                              }
                              else {
                                sVar7 = *psVar36;
                                if (sVar7 == 0) break;
                                psVar36 = psVar36 + 1;
                                uVar22 = (uint)(ushort)(sVar7 + (short)uVar22);
                              }
                              if ((puVar39 == (ushort *)0x0) || (psVar36 == (short *)0x0)) break;
                            } while( true );
                          }
                        }
                      }
                      if (uVar14 == uVar45) {
                        uVar14 = uVar14 - 1;
                      }
                      else {
                        uVar14 = uVar14 - 1;
                        *(ulong **)((long)local_d0 + lVar47) = local_d0[(int)uVar14];
                        local_d0[(int)uVar14] = puVar48;
                      }
                      goto joined_r0x00b4a874;
                    }
                    if (uVar44 == uVar14) {
                      uVar15 = FUN_00ec4f80(**(undefined8 **)(param_1 + 0x70));
                      local_d7 = 1;
                      local_e8[0] = (ulong *)0x12a1ea0;
                      local_d8 = 3;
                      FUN_00ed9364(uVar15,local_e8);
                      local_168 = local_d0 + local_c8;
                      if (local_d0 != local_168) goto LAB_00b4ae64;
                      goto LAB_00b4b0d0;
                    }
                    if ((int)uVar14 < 2) goto LAB_00b4b1d4;
                    uVar44 = uVar14;
                  } while( true );
                }
                goto LAB_00b4b1e0;
              }
              sVar7 = *(short *)puVar48[3];
              while (sVar7 == 0xf) {
                local_e8[0] = puVar48;
                if (local_c4 <= local_c8) {
                  FUN_00ffe354(&local_d0,local_c0,0,8);
                }
                local_d0[local_c8] = local_e8[0];
                local_c8 = local_c8 + 1;
                puVar48 = (ulong *)(*puVar48 & 0xfffffffffffffff8);
                if ((puVar51 == puVar48) || ((*(ushort *)((long)puVar48 + 0x36) >> 3 & 1) == 0))
                goto LAB_00b4a844;
                sVar7 = *(short *)puVar48[3];
              }
              if (local_d0 != local_c0) goto LAB_00b4a7a0;
              goto LAB_00b4a7a4;
            }
            goto LAB_00b4a7b4;
          }
          goto LAB_00b4a160;
        }
LAB_00b4a170:
        local_150 = *(long *)(local_150 + 8);
      } while (local_150 != lVar18);
      goto LAB_00b4a18c;
    }
  }
  if (local_80 != auStack_70) {
    free(local_80);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  puVar16 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar16 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar16[1];
    if (puVar23 == (undefined8 *)puVar16[2]) {
LAB_00b49a38:
                    /* WARNING: Does not return */
      pcVar34 = (code *)SoftwareBreakpoint(1000,0xb49a44);
      (*pcVar34)();
    }
    if ((undefined *)*puVar23 != &DAT_013e9918) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar16[2] == puVar23) goto LAB_00b49a38;
      } while ((undefined *)*puVar23 != &DAT_013e9918);
    }
    plVar17 = (long *)puVar23[1];
  }
  else {
    plVar17 = (long *)(**(code **)*puVar16)(puVar16,&DAT_013e9918);
  }
  uVar15 = (**(code **)(*plVar17 + 0x60))(plVar17,&DAT_013e9918);
  FUN_009f82a4(uVar15,*(undefined8 *)(param_1 + 0xa0));
  lVar18 = *(long *)(param_1 + 0xa0);
  *(undefined4 *)(lVar18 + 0x98) = 0;
  FUN_00b492b4(lVar18);
  FUN_00a80c60(*(undefined8 *)(param_1 + 0x88));
  return 1;
code_r0x00b49be4:
  lVar18 = *(long *)(lVar18 + 0x18);
  if (lVar18 == 0) goto LAB_00b49bec;
  goto LAB_00b49bdc;
LAB_00b4b3b0:
  if (lVar18 < 1) goto LAB_00b4b420;
  uVar46 = *(uint *)((puVar19[(lVar18 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
           (uint)(puVar19[(lVar18 >> 1) * 2] >> 1) & 3;
  lVar47 = lVar18 >> 1;
  while (lVar26 = lVar47,
        ((uint)(uVar25 >> 1) & 3 | *(uint *)((uVar25 & 0xfffffffffffffff8) + 0x18)) <= uVar46) {
    if (lVar26 == 0) goto LAB_00b4b420;
    lVar47 = lVar26 >> 1;
    lVar18 = lVar26;
    uVar46 = *(uint *)((puVar19[(lVar26 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
             (uint)(puVar19[(lVar26 >> 1) * 2] >> 1) & 3;
  }
  puVar19 = puVar19 + lVar26 * 2 + 2;
  lVar18 = (lVar18 - lVar26) + -1;
  goto LAB_00b4b3b0;
LAB_00b4b420:
  puVar16 = local_50;
  if (puVar24 + uVar33 * 2 != puVar19) {
    uVar46 = (uint)(uVar28 >> 1) & 3;
    if ((*(uint *)((*puVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar19 >> 1) & 3) <=
        (*(uint *)((uVar28 & 0xfffffffffffffff8) + 0x18) | uVar46)) {
      do {
        puVar23 = puVar16 + uVar29 * 2;
        if (puVar23 != puVar16) {
          uVar22 = (uint)(*puVar19 >> 1) & 3;
          uVar45 = 0;
          uVar25 = *puVar19 & 0xfffffffffffffff8;
          do {
            plVar17 = (long *)*puVar16;
            puVar24 = (ulong *)puVar16[1];
            if (puVar24 != (ulong *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 0x18)) {
              uVar13 = uVar22 | *(uint *)(uVar25 + 0x18);
              puVar51 = puVar24;
              if ((*(uint *)((puVar24[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar24[1] >> 1) & 3
                  ) <= uVar13) {
                do {
                  puVar24 = puVar51 + 3;
                  puVar16[1] = puVar24;
                  if (puVar24 == (ulong *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 0x18))
                  goto LAB_00b4b538;
                  puVar48 = puVar51 + 4;
                  uVar13 = uVar22 | *(uint *)(uVar25 + 0x18);
                  puVar51 = puVar24;
                } while ((*(uint *)((*puVar48 & 0xfffffffffffffff8) + 0x18) |
                         (uint)(*puVar48 >> 1) & 3) <= uVar13);
              }
              if ((*(uint *)((*puVar24 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar24 >> 1) & 3) <=
                  uVar13) {
                uVar45 = uVar45 | *(uint *)(plVar17 + 0xe);
              }
            }
LAB_00b4b538:
            puVar16 = puVar16 + 2;
          } while (puVar23 != puVar16);
          if (uVar45 != 0) {
            uVar25 = puVar19[1];
            local_80 = (undefined1 *)CONCAT62(local_80._2_6_,uVar9);
            local_80 = (undefined1 *)CONCAT44(uVar45,(undefined4)local_80);
            puVar24 = *(ulong **)(uVar25 + 0xa0);
            if (puVar24 == *(ulong **)(uVar25 + 0xa8)) {
              FUN_0060afc0(uVar25 + 0x98,&local_80);
            }
            else {
              lVar18 = 0;
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = (ulong)local_80;
                lVar18 = *(long *)(uVar25 + 0xa0);
              }
              *(long *)(uVar25 + 0xa0) = lVar18 + 8;
            }
          }
          puVar24 = *(ulong **)(*(long *)(param_1 + 0x90) + 0x198);
          uVar33 = (ulong)*(uint *)(*(long *)(param_1 + 0x90) + 0x1a0);
          puVar16 = local_50;
        }
        puVar19 = puVar19 + 2;
        if ((puVar19 == puVar24 + uVar33 * 2) ||
           ((uVar46 | *(uint *)((uVar28 & 0xfffffffffffffff8) + 0x18)) <
            (*(uint *)((*puVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar19 >> 1) & 3))) break;
        uVar29 = (ulong)local_48;
      } while( true );
    }
  }
  if (puVar16 != local_40) {
    free(puVar16);
  }
LAB_00b49bec:
  uVar14 = uVar14 + 1;
  if (uVar14 == uVar44) goto LAB_00b49f80;
  lVar18 = *(long *)(param_1 + 0x88);
  goto LAB_00b49bc4;
LAB_00b4b1d4:
  local_168 = local_d0 + local_c8;
LAB_00b4b1e0:
  if (local_d0 != local_168) {
LAB_00b4ae64:
    ppuVar12 = local_d0;
    local_160 = puVar51;
    do {
      puVar48 = local_168[-1];
      if (puVar48 == local_160) {
        if ((*(ushort *)((long)local_160 + 0x36) >> 3 & 1) != 0) {
          FUN_00a5a368(local_160);
          local_160 = (ulong *)local_160[1];
        }
      }
      else {
        FUN_00a5a06c(puVar48);
        FUN_00a240d8(uVar25 + 0x10,puVar48);
        uVar28 = *puVar51;
        puVar48[1] = (ulong)puVar51;
        *puVar48 = *puVar48 & 7 | uVar28 & 0xfffffffffffffff8;
        *(ulong **)((uVar28 & 0xfffffffffffffff8) + 8) = puVar48;
        *puVar51 = (ulong)puVar48 | *puVar51 & 7;
      }
      lVar47 = *(long *)(param_1 + 0x90);
      if ((puVar51 != puVar48) && (lVar47 != 0)) {
        puVar43 = *(ulong **)(puVar48[4] + 0x20);
        if (puVar48 != puVar43) {
          uVar44 = *(uint *)(lVar47 + 0x100);
          lVar26 = *(long *)(lVar47 + 0xf0);
          puVar38 = puVar48;
          do {
            puVar38 = (ulong *)(*puVar38 & 0xfffffffffffffff8);
            if ((puVar38 == (ulong *)0x0) || (((uint)*puVar38 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar38 + 0x36) >> 2 & 1) != 0) {
                puVar38 = (ulong *)(*puVar38 & 0xfffffffffffffff8);
              }
            }
            if (uVar44 != 0) {
              uVar28 = (ulong)(((uint)((ulong)puVar38 >> 4) & 0xfffffff ^ (uint)puVar38 >> 9) &
                              uVar44 - 1);
              lVar49 = uVar28 * 0x10;
              if (puVar38 == *(ulong **)(lVar26 + lVar49)) {
LAB_00b4af54:
                if (lVar26 + (ulong)uVar44 * 0x10 != lVar26 + lVar49) {
                  uVar28 = *(ulong *)(lVar26 + lVar49 + 8);
                  goto LAB_00b4af74;
                }
              }
              else if (*(ulong **)(lVar26 + lVar49) != (ulong *)&DAT_fffffffffffffff8) {
                iVar41 = 1;
                do {
                  uVar14 = (int)uVar28 + iVar41;
                  iVar41 = iVar41 + 1;
                  uVar28 = (ulong)(uVar14 & uVar44 - 1);
                  lVar49 = uVar28 * 0x10;
                  if (puVar38 == *(ulong **)(lVar26 + lVar49)) goto LAB_00b4af54;
                } while (*(ulong **)(lVar26 + lVar49) != (ulong *)&DAT_fffffffffffffff8);
              }
            }
          } while (puVar43 != puVar38);
        }
        uVar28 = *(ulong *)(*(long *)(lVar47 + 0x108) + (ulong)*(uint *)(puVar48[4] + 0x30) * 0x10);
LAB_00b4af74:
        plVar17 = *(long **)((uVar28 & 0xfffffffffffffff8) + 8);
        iVar41 = *(int *)((uVar28 & 0xfffffffffffffff8) + 0x18);
        lVar26 = plVar17[3];
        *(long *)(lVar47 + 0xc0) = *(long *)(lVar47 + 0xc0) + 0x20;
        lVar49 = *(long *)(lVar47 + 0x70);
        uVar44 = (uint)((int)lVar26 - iVar41) >> 1 & 0xfffffffc;
        lVar26 = (lVar49 + 7U & 0xfffffffffffffff8) - lVar49;
        if ((ulong)(*(long *)(lVar47 + 0x78) - lVar49) < lVar26 + 0x20U) {
          uVar14 = *(uint *)(lVar47 + 0x88);
          sVar50 = 0x40000000000;
          if (uVar14 >> 7 < 0x1e) {
            sVar50 = 0x1000L << ((ulong)(uVar14 >> 7) & 0x3f);
          }
          puVar43 = malloc(sVar50);
          if (puVar43 == (ulong *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar14 = *(uint *)(lVar47 + 0x88);
          }
          local_e8[0] = puVar43;
          if (*(uint *)(lVar47 + 0x8c) <= uVar14) {
            FUN_00ffe354(lVar47 + 0x80,lVar47 + 0x90,0,8);
            uVar14 = *(uint *)(lVar47 + 0x88);
          }
          plVar21 = (long *)((ulong)((long)puVar43 + 7) & 0xfffffffffffffff8);
          *(ulong **)(*(long *)(lVar47 + 0x80) + (ulong)uVar14 * 8) = local_e8[0];
          *(int *)(lVar47 + 0x88) = *(int *)(lVar47 + 0x88) + 1;
          *(undefined1 **)(lVar47 + 0x78) = (undefined1 *)((long)puVar43 + sVar50);
          *(long **)(lVar47 + 0x70) = plVar21 + 4;
        }
        else {
          plVar21 = (long *)(lVar49 + lVar26);
          *(long **)(lVar47 + 0x70) = plVar21 + 4;
        }
        if (plVar21 != (long *)0x0) {
          *plVar21 = 0;
          plVar21[1] = 0;
          plVar21[2] = (long)puVar48;
          *(uint *)(plVar21 + 3) = uVar44 + iVar41;
        }
        lVar26 = *plVar17;
        *plVar21 = lVar26;
        plVar21[1] = (long)plVar17;
        *(long **)(lVar26 + 8) = plVar21;
        *plVar17 = (long)plVar21;
        if (uVar44 == 0) {
          FUN_00af11e0(lVar47,plVar21);
        }
        uVar44 = *(uint *)(lVar47 + 0x100);
        puVar43 = *(ulong **)(lVar47 + 0xf0);
        uVar14 = (uint)puVar48;
        if (uVar44 == 0) {
LAB_00b4b9f0:
          uVar46 = uVar44 * 2 - 1;
          uVar46 = uVar46 | uVar46 >> 1;
          uVar46 = uVar46 | uVar46 >> 2;
          uVar46 = uVar46 | uVar46 >> 4;
          uVar46 = uVar46 | uVar46 >> 8;
          uVar46 = (uVar46 | uVar46 >> 0x10) + 1;
          if (uVar46 < 0x40) {
            uVar46 = 0x40;
          }
          *(uint *)(lVar47 + 0x100) = uVar46;
          puVar16 = operator_new((ulong)uVar46 << 4);
          *(undefined4 *)(lVar47 + 0xf8) = 0;
          *(undefined8 **)(lVar47 + 0xf0) = puVar16;
          *(undefined4 *)(lVar47 + 0xfc) = 0;
          uVar46 = *(uint *)(lVar47 + 0x100);
          if (puVar43 == (ulong *)0x0) {
            puVar23 = puVar16 + (ulong)uVar46 * 2;
            if (puVar16 != puVar23) {
              do {
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
                puVar16 = puVar16 + 2;
              } while (puVar23 != puVar16);
              goto LAB_00b4bb10;
            }
            iVar41 = 1;
          }
          else {
            puVar23 = puVar16 + (ulong)uVar46 * 2;
            for (; puVar38 = puVar43, puVar16 != puVar23; puVar16 = puVar16 + 2) {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
            }
            for (; puVar38 != puVar43 + (ulong)uVar44 * 2; puVar38 = puVar38 + 2) {
              uVar28 = *puVar38;
              if ((uVar28 != 0xfffffffffffffff8) && (uVar28 != 0xfffffffffffffff0)) {
                lVar26 = *(long *)(lVar47 + 0xf0);
                if (*(int *)(lVar47 + 0x100) == 0) goto LAB_00b4b864;
                uVar46 = *(int *)(lVar47 + 0x100) - 1;
                uVar29 = (ulong)(((uint)(uVar28 >> 4) & 0xfffffff ^ (uint)uVar28 >> 9) & uVar46);
                puVar37 = (ulong *)(lVar26 + uVar29 * 0x10);
                uVar33 = *(ulong *)(lVar26 + uVar29 * 0x10);
                if ((uVar28 == uVar33) || (uVar33 == 0xfffffffffffffff8)) {
LAB_00b4ba9c:
                  puVar30 = puVar37;
                }
                else {
                  iVar41 = 1;
                  puVar30 = (ulong *)0x0;
                  do {
                    if ((puVar30 == (ulong *)0x0) && (uVar33 == 0xfffffffffffffff0)) {
                      puVar30 = puVar37;
                    }
                    uVar45 = (int)uVar29 + iVar41;
                    iVar41 = iVar41 + 1;
                    uVar29 = (ulong)(uVar45 & uVar46);
                    puVar37 = (ulong *)(lVar26 + uVar29 * 0x10);
                    uVar33 = *(ulong *)(lVar26 + uVar29 * 0x10);
                    if (uVar28 == uVar33) goto LAB_00b4ba9c;
                  } while (uVar33 != 0xfffffffffffffff8);
                  if (puVar30 == (ulong *)0x0) goto LAB_00b4ba9c;
                }
                *puVar30 = uVar28;
                puVar30[1] = puVar38[1];
                *(int *)(lVar47 + 0xf8) = *(int *)(lVar47 + 0xf8) + 1;
              }
            }
            operator_delete(puVar43);
LAB_00b4bb10:
            puVar16 = *(undefined8 **)(lVar47 + 0xf0);
            uVar46 = *(uint *)(lVar47 + 0x100);
            iVar41 = *(int *)(lVar47 + 0xf8) + 1;
          }
          if (uVar46 == 0) {
LAB_00b4a6c0:
            *(int *)(lVar47 + 0xf8) = iVar41;
LAB_00b4a6c8:
                    /* WARNING: Does not return */
            pcVar34 = (code *)SoftwareBreakpoint(1000,0xb4a6d0);
            (*pcVar34)();
          }
          uVar28 = (ulong)(uVar46 - 1 & (uVar14 >> 4 ^ uVar14 >> 9));
          puVar43 = puVar16 + uVar28 * 2;
          puVar38 = (ulong *)puVar16[uVar28 * 2];
          if ((puVar48 != puVar38) && (puVar38 != (ulong *)&DAT_fffffffffffffff8)) {
            iVar42 = 1;
            puVar30 = (ulong *)0x0;
            do {
              if ((puVar30 == (ulong *)0x0) && (puVar38 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar30 = puVar43;
              }
              uVar44 = (int)uVar28 + iVar42;
              iVar42 = iVar42 + 1;
              uVar28 = (ulong)(uVar44 & uVar46 - 1);
              puVar43 = puVar16 + uVar28 * 2;
              puVar38 = (ulong *)puVar16[uVar28 * 2];
              if (puVar48 == puVar38) goto LAB_00b4bb50;
            } while (puVar38 != (ulong *)&DAT_fffffffffffffff8);
            if (puVar30 != (ulong *)0x0) goto LAB_00b4b18c;
          }
LAB_00b4bb50:
          puVar30 = puVar43;
        }
        else {
          uVar45 = uVar44 - 1;
          uVar46 = (uint)((ulong)puVar48 >> 4) & 0xfffffff ^ uVar14 >> 9;
          uVar28 = (ulong)(uVar46 & uVar45);
          puVar38 = puVar43 + uVar28 * 2;
          puVar37 = (ulong *)puVar43[uVar28 * 2];
          if (puVar48 == puVar37) goto LAB_00b4b0b4;
          if (puVar37 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00b4b15c:
            puVar30 = puVar38;
          }
          else {
            iVar41 = 1;
            puVar30 = (ulong *)0x0;
            do {
              if ((puVar30 == (ulong *)0x0) && (puVar37 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar30 = puVar38;
              }
              uVar22 = (int)uVar28 + iVar41;
              iVar41 = iVar41 + 1;
              uVar28 = (ulong)(uVar22 & uVar45);
              puVar38 = puVar43 + uVar28 * 2;
              puVar37 = (ulong *)puVar43[uVar28 * 2];
              if (puVar48 == puVar37) goto LAB_00b4b0b4;
            } while (puVar37 != (ulong *)&DAT_fffffffffffffff8);
            if (puVar30 == (ulong *)0x0) goto LAB_00b4b15c;
          }
          iVar41 = *(int *)(lVar47 + 0xf8) + 1;
          if (uVar44 * 3 <= (uint)(iVar41 * 4)) goto LAB_00b4b9f0;
          if ((uVar44 - *(int *)(lVar47 + 0xfc)) - iVar41 <= uVar44 >> 3) {
            uVar45 = uVar45 | uVar45 >> 1;
            uVar45 = uVar45 | uVar45 >> 2;
            uVar45 = uVar45 | uVar45 >> 4;
            uVar45 = uVar45 | uVar45 >> 8;
            uVar14 = (uVar45 | uVar45 >> 0x10) + 1;
            if (uVar14 < 0x40) {
              uVar14 = 0x40;
            }
            *(uint *)(lVar47 + 0x100) = uVar14;
            puVar16 = operator_new((ulong)uVar14 << 4);
            *(undefined4 *)(lVar47 + 0xf8) = 0;
            *(undefined8 **)(lVar47 + 0xf0) = puVar16;
            *(undefined4 *)(lVar47 + 0xfc) = 0;
            uVar14 = *(uint *)(lVar47 + 0x100);
            if (puVar43 == (ulong *)0x0) {
              puVar23 = puVar16 + (ulong)uVar14 * 2;
              if (puVar16 != puVar23) {
                do {
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = 0xfffffffffffffff8;
                  }
                  puVar16 = puVar16 + 2;
                } while (puVar23 != puVar16);
                goto LAB_00b4b898;
              }
              iVar41 = 1;
            }
            else {
              puVar23 = puVar16 + (ulong)uVar14 * 2;
              for (; puVar38 = puVar43, puVar16 != puVar23; puVar16 = puVar16 + 2) {
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
              }
              for (; puVar38 != puVar43 + (ulong)uVar44 * 2; puVar38 = puVar38 + 2) {
                uVar28 = *puVar38;
                if ((uVar28 != 0xfffffffffffffff8) && (uVar28 != 0xfffffffffffffff0)) {
                  lVar26 = *(long *)(lVar47 + 0xf0);
                  if (*(int *)(lVar47 + 0x100) == 0) {
LAB_00b4b864:
                    /* WARNING: Does not return */
                    pcVar34 = (code *)SoftwareBreakpoint(1000,0xb4b870);
                    uRam0000000000000000 = uVar28;
                    (*pcVar34)();
                  }
                  uVar14 = *(int *)(lVar47 + 0x100) - 1;
                  uVar29 = (ulong)(((uint)(uVar28 >> 4) & 0xfffffff ^ (uint)uVar28 >> 9) & uVar14);
                  puVar37 = (ulong *)(lVar26 + uVar29 * 0x10);
                  uVar33 = *(ulong *)(lVar26 + uVar29 * 0x10);
                  if ((uVar28 == uVar33) || (uVar33 == 0xfffffffffffffff8)) {
LAB_00b4b81c:
                    puVar30 = puVar37;
                  }
                  else {
                    iVar41 = 1;
                    puVar30 = (ulong *)0x0;
                    do {
                      if ((puVar30 == (ulong *)0x0) && (uVar33 == 0xfffffffffffffff0)) {
                        puVar30 = puVar37;
                      }
                      uVar45 = (int)uVar29 + iVar41;
                      iVar41 = iVar41 + 1;
                      uVar29 = (ulong)(uVar45 & uVar14);
                      puVar37 = (ulong *)(lVar26 + uVar29 * 0x10);
                      uVar33 = *(ulong *)(lVar26 + uVar29 * 0x10);
                      if (uVar28 == uVar33) goto LAB_00b4b81c;
                    } while (uVar33 != 0xfffffffffffffff8);
                    if (puVar30 == (ulong *)0x0) goto LAB_00b4b81c;
                  }
                  *puVar30 = uVar28;
                  puVar30[1] = puVar38[1];
                  *(int *)(lVar47 + 0xf8) = *(int *)(lVar47 + 0xf8) + 1;
                }
              }
              operator_delete(puVar43);
LAB_00b4b898:
              puVar16 = *(undefined8 **)(lVar47 + 0xf0);
              uVar14 = *(uint *)(lVar47 + 0x100);
              iVar41 = *(int *)(lVar47 + 0xf8) + 1;
            }
            if (uVar14 == 0) goto LAB_00b4a6c0;
            uVar28 = (ulong)(uVar14 - 1 & uVar46);
            puVar43 = puVar16 + uVar28 * 2;
            puVar38 = (ulong *)puVar16[uVar28 * 2];
            if ((puVar48 != puVar38) && (puVar38 != (ulong *)&DAT_fffffffffffffff8)) {
              iVar42 = 1;
              puVar30 = (ulong *)0x0;
              do {
                if ((puVar30 == (ulong *)0x0) && (puVar38 == (ulong *)&DAT_fffffffffffffff0)) {
                  puVar30 = puVar43;
                }
                uVar44 = (int)uVar28 + iVar42;
                iVar42 = iVar42 + 1;
                uVar28 = (ulong)(uVar44 & uVar14 - 1);
                puVar43 = puVar16 + uVar28 * 2;
                puVar38 = (ulong *)puVar16[uVar28 * 2];
                if (puVar48 == puVar38) goto LAB_00b4b8d0;
              } while (puVar38 != (ulong *)&DAT_fffffffffffffff8);
              if (puVar30 != (ulong *)0x0) goto LAB_00b4b18c;
            }
LAB_00b4b8d0:
            puVar30 = puVar43;
          }
        }
LAB_00b4b18c:
        *(int *)(lVar47 + 0xf8) = iVar41;
        if (*puVar30 != 0xfffffffffffffff8) {
          *(int *)(lVar47 + 0xfc) = *(int *)(lVar47 + 0xfc) + -1;
        }
        *puVar30 = (ulong)puVar48;
        puVar30[1] = (ulong)plVar21 & 0xfffffffffffffff9;
      }
LAB_00b4b0b4:
      local_168 = local_168 + -1;
    } while (local_168 != ppuVar12);
  }
LAB_00b4b0d0:
  if (local_d0 != local_c0) {
LAB_00b4a7a0:
    free(local_d0);
  }
LAB_00b4a7a4:
  if (*(short *)puVar19[3] == 0xf) {
LAB_00b4a7b4:
    puVar52 = (uint *)puVar19[5];
    if ((puVar52[1] == puVar52[9]) && ((*puVar52 >> 8 & 0xfff) == (puVar52[8] >> 8 & 0xfff))) {
      do {
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(0x13bb818,0x10);
        if (bVar11) {
          cVar10 = ExclusiveMonitorsStatus();
          DAT_013bb818 = DAT_013bb818 + 1;
        }
      } while (cVar10 != '\0');
      if (DAT_013bb81c == '\0') {
        FUN_01002ae4();
      }
      if (((*(byte *)(puVar19[5] + 3) >> 4 & 1) == 0) && ((uint)puVar19[6] < 3)) {
        if (*(long *)(param_1 + 0x90) != 0) {
          FUN_00af0bfc(*(long *)(param_1 + 0x90),puVar19);
        }
        FUN_00a5a238(puVar19);
      }
      else {
        puVar19[3] = *(long *)(*(long *)(param_1 + 0x80) + 8) + 0x180;
      }
    }
  }
LAB_00b4a160:
  puVar19 = puVar24;
  if ((ulong *)(local_150 + 0x18) == puVar24) goto LAB_00b4a170;
  goto LAB_00b4a054;
}


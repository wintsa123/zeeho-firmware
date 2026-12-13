// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x210 处的操作。
// rea decompile_all
// name: FUN_00db809c
// address: 0xdb809c
// body: available
// range: 0xdb809c-0xdb89af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00db809c(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  byte bVar5;
  char cVar7;
  uint uVar8;
  char cVar6;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  void *pvVar12;
  long lVar13;
  undefined1 *__ptr;
  long *plVar14;
  long *plVar15;
  void *pvVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  byte bVar21;
  undefined8 *puVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  long lVar26;
  undefined1 auVar27 [16];
  uint local_78;
  int local_74;
  void *local_48;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_28 [2];
  long *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar9 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar9 == (code *)&LAB_005ce910) {
    puVar17 = (undefined8 *)puVar9[1];
    if (puVar17 == (undefined8 *)puVar9[2]) {
LAB_00db8120:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xdb812c);
      (*pcVar4)();
    }
    if ((undefined *)*puVar17 != &DAT_013f5430) {
      do {
        puVar17 = puVar17 + 2;
        if ((undefined8 *)puVar9[2] == puVar17) goto LAB_00db8120;
      } while ((undefined *)*puVar17 != &DAT_013f5430);
    }
    plVar10 = (long *)puVar17[1];
  }
  else {
    plVar10 = (long *)(**(code **)*puVar9)(puVar9,&DAT_013f5430);
  }
  lVar11 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013f5430);
  *(long *)(param_1 + 0x200) = lVar11 + 0x28;
  plVar10 = *(long **)(*(long *)(param_1 + 0x30) + 0x10);
  plVar15 = *(long **)(*(long *)(param_1 + 0x30) + 8);
  puVar9 = *(undefined8 **)(param_2 + 0x28);
  if (((((plVar10 != plVar15) &&
        (*(long *)(param_1 + 200) = plVar10[-1] + 0xd8, plVar15 != plVar10 + -1)) &&
       (*(long *)(param_1 + 0xd0) = plVar10[-2] + 0xd8, plVar15 != plVar10 + -2)) &&
      ((*(long *)(param_1 + 0xd8) = plVar10[-3] + 0xd8, plVar15 != plVar10 + -3 &&
       (*(long *)(param_1 + 0xe0) = plVar10[-4] + 0xd8, plVar15 != plVar10 + -4)))) &&
     ((*(long *)(param_1 + 0xe8) = plVar10[-5] + 0xd8, plVar15 != plVar10 + -5 &&
      (*(long *)(param_1 + 0xf0) = plVar10[-6] + 0xd8, plVar15 != plVar10 + -6)))) {
    *(long *)(param_1 + 0xf8) = plVar10[-7] + 0xd8;
  }
  puVar17 = *(undefined8 **)(lVar11 + 0x48);
  puVar22 = *(undefined8 **)(lVar11 + 0x40);
  while (puVar17 != puVar22) {
    puVar17 = puVar17 + -1;
    FUN_00db7fc4(*puVar17,param_1 + 0x1b0);
  }
  puVar22 = *(undefined8 **)(param_1 + 0x1e0);
  puVar17 = *(undefined8 **)(param_1 + 0x1c0);
  if (puVar22 == puVar17) {
    return 0;
  }
  puVar20 = *(undefined8 **)(param_1 + 0x1d0);
  lVar24 = *(long *)(param_1 + 0x1d8);
  bVar21 = 0;
  uVar8 = *(uint *)(param_1 + 0x40);
  do {
    uVar19 = *puVar17;
    if (uVar8 != 0) {
      uVar25 = 0;
      do {
        while( true ) {
          plVar10 = *(long **)(*(long *)(param_1 + 0x38) + (ulong)uVar25 * 8);
          pcVar4 = *(code **)(*plVar10 + 0x90);
          if (pcVar4 == (code *)&LAB_00710eb4) break;
          uVar25 = uVar25 + 1;
          bVar5 = (*pcVar4)(plVar10,uVar19,param_1);
          uVar8 = *(uint *)(param_1 + 0x40);
          bVar21 = bVar21 | bVar5;
          if (uVar8 <= uVar25) goto LAB_00db82bc;
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < uVar8);
    }
LAB_00db82bc:
    puVar17 = puVar17 + 1;
    if (puVar17 == puVar20) {
      puVar17 = *(undefined8 **)(lVar24 + 8);
      lVar24 = lVar24 + 8;
      puVar20 = puVar17 + 0x40;
    }
  } while (puVar22 != puVar17);
  local_34 = 0x10;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_78 = 0;
  plVar10 = (long *)FUN_00edb344(*puVar9);
  cVar6 = (**(code **)(*plVar10 + 0x18))(plVar10,"size-info",9);
  if (cVar6 != '\0') {
    local_74 = FUN_00ee6224(param_1 + 0x28,puVar9,&local_48);
    local_78 = FUN_00ec4f8c(param_2);
  }
  pvVar16 = *(void **)(param_1 + 0x1e0);
LAB_00db8344:
  if (*(void **)(param_1 + 0x1c0) != pvVar16) {
    do {
      pvVar12 = *(void **)(param_1 + 0x1e8);
      *(undefined1 *)(param_1 + 0x210) = 0;
      if (pvVar12 == pvVar16) {
        lVar24 = *(long *)(*(long *)(*(long *)(param_1 + 0x1f8) + -8) + 0x1f8);
        *(long *)(param_1 + 0x208) = lVar24;
        if (*(int *)(param_1 + 0x40) == 0) goto LAB_00db8904;
LAB_00db8380:
        lVar2 = param_1 + 0x28;
        uVar23 = 0;
LAB_00db838c:
        plVar10 = *(long **)(*(long *)(param_1 + 0x38) + uVar23 * 8);
        auVar27 = FUN_00f0c9c8(**(undefined8 **)(lVar24 + 0x20));
        FUN_00ee5284(lVar2,plVar10,0,7,auVar27._0_8_,auVar27._8_8_);
        FUN_00ee97b4(lVar2,plVar10);
        FUN_00ee8a48(lVar2,plVar10);
        uVar19 = **(undefined8 **)(*(long *)(param_1 + 0x208) + 0x20);
        FUN_00ff8898(local_28);
        local_8 = 0;
        local_28[0] = &PTR_LAB_01395180;
        local_18 = plVar10;
        local_10 = uVar19;
        lVar24 = FUN_00f02ce8(plVar10);
        if (lVar24 != 0) {
          FUN_010086d0();
        }
        lVar26 = *(long *)(param_1 + 0x208);
        if (*(code **)(*plVar10 + 0x88) == FUN_00db6f50) {
          plVar15 = *(long **)(lVar26 + 0x20);
          plVar18 = *(long **)(lVar26 + 0x28);
          lVar13 = (long)plVar18 - (long)plVar15;
          if (lVar13 >> 5 < 1) {
LAB_00db84b0:
            lVar13 = lVar13 >> 3;
            if (lVar13 == 2) {
LAB_00db864c:
              if (*plVar15 == 0) {
                plVar15 = plVar15 + 1;
LAB_00db865c:
                if (*plVar15 == 0) goto LAB_00db84c8;
              }
              goto LAB_00db8668;
            }
            if (lVar13 == 3) {
              if (*plVar15 != 0) goto LAB_00db8668;
              plVar15 = plVar15 + 1;
              goto LAB_00db864c;
            }
            if (lVar13 == 1) goto LAB_00db865c;
          }
          else {
            if (*plVar15 == 0) {
              if (plVar15[1] == 0) {
                if (plVar15[2] == 0) {
                  plVar3 = plVar15 + (lVar13 >> 5) * 4;
                  plVar14 = plVar15;
                  if (plVar15[3] == 0) {
                    while (plVar15 = plVar14 + 4, plVar15 != plVar3) {
                      if (plVar14[4] != 0) goto LAB_00db8668;
                      if (plVar14[5] != 0) {
                        plVar15 = plVar14 + 5;
                        goto LAB_00db8668;
                      }
                      if (plVar14[6] != 0) {
                        plVar15 = plVar14 + 6;
                        goto LAB_00db8668;
                      }
                      if (plVar14[7] != 0) {
                        plVar15 = plVar14 + 7;
                        goto LAB_00db8668;
                      }
                      plVar14 = plVar15;
                    }
                    lVar13 = (long)plVar18 - (long)plVar3;
                    plVar15 = plVar3;
                    goto LAB_00db84b0;
                  }
                  plVar15 = plVar15 + 3;
                }
                else {
                  plVar15 = plVar15 + 2;
                }
              }
              else {
                plVar15 = plVar15 + 1;
              }
            }
LAB_00db8668:
            if (plVar18 != plVar15) {
              FUN_00f0c9c8(*(undefined8 *)(*plVar15 + 0x38));
              cVar7 = FUN_00ee74c8();
              if (cVar7 != '\0') {
                bVar5 = 0;
                FUN_00db1a5c(lVar26,plVar10[5],plVar10 + 6);
                goto LAB_00db84cc;
              }
            }
          }
LAB_00db84c8:
          bVar5 = 0;
        }
        else {
          bVar5 = (**(code **)(*plVar10 + 0x88))(plVar10,lVar26,param_1);
        }
LAB_00db84cc:
        bVar21 = bVar5 | bVar21;
        if (cVar6 != '\0') {
          uVar8 = FUN_00ec4f8c(param_2);
          if (uVar8 != local_78) {
            uVar1 = (ulong)local_78;
            FUN_00ee6700(lVar2,plVar10,puVar9,uVar8 - uVar1,local_74,&local_48,param_2);
            local_78 = uVar8;
            local_74 = local_74 + (int)(uVar8 - uVar1);
          }
        }
        if (lVar24 != 0) {
          FUN_01008760(lVar24);
        }
        local_28[0] = &PTR_LAB_01395180;
        FUN_00ff88d4(local_28);
        if (bVar5 != 0) {
          if (*(char *)(param_1 + 0x210) == '\0') {
            lVar24 = **(long **)(*(long *)(param_1 + 0x208) + 0x20);
            if ((lVar24 == 0) || ((*(byte *)(lVar24 + 0x17) >> 5 & 1) == 0)) {
              auVar27._8_8_ = 0xe;
              auVar27._0_8_ = "<unnamed loop>";
            }
            else {
              auVar27 = FUN_00f0c9c8();
            }
          }
          else {
            auVar27._8_8_ = 0xe;
            auVar27._0_8_ = "<deleted loop>";
          }
          FUN_00ee5284(lVar2,plVar10,1,7,auVar27._0_8_,auVar27._8_8_);
        }
        FUN_00ee98bc(lVar2,plVar10);
        if (*(char *)(param_1 + 0x210) != '\0') {
          uVar25 = *(uint *)(param_1 + 0x40);
          uVar19 = *(undefined8 *)(param_1 + 0x208);
          uVar8 = 0;
          if (uVar25 != 0) {
            do {
              while( true ) {
                plVar15 = *(long **)(*(long *)(param_1 + 0x38) + (ulong)uVar8 * 8);
                pcVar4 = *(code **)(*plVar15 + 0xb0);
                if (pcVar4 == (code *)&LAB_00bd2a64) break;
                uVar8 = uVar8 + 1;
                (*pcVar4)(plVar15,uVar19);
                uVar25 = *(uint *)(param_1 + 0x40);
                if (uVar25 <= uVar8) goto LAB_00db858c;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar25);
          }
LAB_00db858c:
          FUN_00ee83d0(lVar2,plVar10);
          FUN_00eea244(lVar2,plVar10);
          if (*(char *)(param_1 + 0x210) != '\0') goto LAB_00db85ac;
LAB_00db86fc:
          auVar27 = FUN_00f0c9c8(**(undefined8 **)(*(long *)(param_1 + 0x208) + 0x20));
          FUN_00ee91c8(lVar2,plVar10,auVar27._0_8_,auVar27._8_8_,7);
          if (*(char *)(param_1 + 0x210) != '\0') goto LAB_00db872c;
LAB_00db85d0:
          uVar8 = (int)uVar23 + 1;
          uVar23 = (ulong)uVar8;
          if (*(uint *)(param_1 + 0x40) <= uVar8) goto LAB_00db876c;
          lVar24 = *(long *)(param_1 + 0x208);
          goto LAB_00db838c;
        }
        lVar24 = FUN_00f02ce8(lVar11);
        if (lVar24 == 0) {
          FUN_00db0d20(*(undefined8 *)(param_1 + 0x208));
        }
        else {
          FUN_010086d0();
          FUN_00db0d20(*(undefined8 *)(param_1 + 0x208));
          FUN_01008760(lVar24);
        }
        FUN_00ee508c(lVar2,plVar10);
        FUN_00ec4f80(param_2);
        FUN_00ed934c();
        FUN_00ee83d0(lVar2,plVar10);
        FUN_00eea244(lVar2,plVar10);
        if (*(char *)(param_1 + 0x210) == '\0') goto LAB_00db86fc;
LAB_00db85ac:
        FUN_00ee91c8(lVar2,plVar10,"<deleted>",9,7);
        if (*(char *)(param_1 + 0x210) == '\0') goto LAB_00db85d0;
LAB_00db872c:
        uVar23 = 0;
        if (*(int *)(param_1 + 0x40) != 0) {
          do {
            lVar24 = uVar23 * 8;
            uVar8 = (int)uVar23 + 1;
            uVar23 = (ulong)uVar8;
            FUN_00ee8fb0(lVar2,*(undefined8 *)(*(long *)(param_1 + 0x38) + lVar24),"<deleted>",9,7);
          } while (uVar8 < *(uint *)(param_1 + 0x40));
        }
LAB_00db876c:
        pvVar12 = *(void **)(param_1 + 0x1e0);
        pvVar16 = pvVar12;
        if (pvVar12 == *(void **)(param_1 + 0x1e8)) goto LAB_00db8904;
      }
      else {
        lVar24 = *(long *)((long)pvVar16 + -8);
        *(long *)(param_1 + 0x208) = lVar24;
        if (*(int *)(param_1 + 0x40) != 0) goto LAB_00db8380;
      }
      pvVar16 = (void *)((long)pvVar16 + -8);
      *(void **)(param_1 + 0x1e0) = pvVar16;
      if (*(void **)(param_1 + 0x1c0) == pvVar16) break;
    } while( true );
  }
  uVar8 = *(uint *)(param_1 + 0x40);
  if (uVar8 != 0) {
    uVar25 = 0;
    do {
      while (pcVar4 = *(code **)(**(long **)(*(long *)(param_1 + 0x38) + (ulong)uVar25 * 8) + 0x98),
            pcVar4 == (code *)&LAB_00710ebc) {
        uVar25 = uVar25 + 1;
        if (uVar8 <= uVar25) goto LAB_00db87f4;
      }
      bVar5 = (*pcVar4)();
      uVar25 = uVar25 + 1;
      uVar8 = *(uint *)(param_1 + 0x40);
      bVar21 = bVar21 | bVar5;
    } while (uVar25 < uVar8);
  }
LAB_00db87f4:
  pvVar16 = local_48;
  if ((local_3c != 0) && (local_40 != 0)) {
    uVar8 = local_40 - 1;
    lVar11 = 0;
    do {
      __ptr = *(undefined1 **)((long)pvVar16 + lVar11);
      if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
        free(__ptr);
        pvVar16 = local_48;
      }
      lVar11 = lVar11 + 8;
    } while (lVar11 != ((ulong)uVar8 + 1) * 8);
  }
  free(pvVar16);
  return bVar21;
LAB_00db8904:
  operator_delete(pvVar12);
  lVar24 = *(long *)(param_1 + 0x1f8);
  *(long *)(param_1 + 0x1f8) = lVar24 + -8;
  lVar24 = *(long *)(lVar24 + -8);
  *(long *)(param_1 + 0x1e8) = lVar24;
  pvVar16 = (void *)(lVar24 + 0x1f8);
  *(long *)(param_1 + 0x1f0) = lVar24 + 0x200;
  *(void **)(param_1 + 0x1e0) = pvVar16;
  goto LAB_00db8344;
}


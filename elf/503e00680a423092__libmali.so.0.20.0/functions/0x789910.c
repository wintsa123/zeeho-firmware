// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00789910
// address: 0x789910
// body: available
// range: 0x789910-0x78ab2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00789910(long param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  void *pvVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 *puVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar12;
  uint uVar10;
  uint uVar11;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  void *pvVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined8 **ppuVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  undefined8 *puVar28;
  long lVar29;
  undefined8 *puVar30;
  int iVar31;
  void *pvVar32;
  long *plVar33;
  long lVar34;
  undefined8 **ppuVar35;
  void *pvVar36;
  long lVar37;
  long lVar38;
  undefined1 auVar39 [16];
  undefined8 **local_498;
  long local_478;
  undefined8 **local_418;
  void *local_3e0;
  void *local_3d8;
  undefined8 local_3d0;
  undefined1 auStack_3c8 [24];
  undefined1 *local_3b0;
  uint local_3a8;
  uint local_3a4;
  undefined1 local_3a0 [24];
  undefined1 *local_388;
  int local_380;
  undefined4 local_37c;
  undefined1 local_378 [32];
  undefined8 *local_358;
  uint local_350;
  uint local_34c;
  undefined8 local_348 [5];
  undefined1 local_320 [8];
  undefined1 *local_318;
  int local_310;
  undefined4 local_30c;
  undefined1 auStack_308 [32];
  undefined1 local_2e8 [8];
  undefined1 *local_2e0;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined1 auStack_2d0 [32];
  long local_2b0;
  long local_2a8;
  long *local_2a0;
  undefined8 **local_268 [2];
  undefined1 local_258;
  undefined1 local_257;
  undefined8 *local_220;
  uint local_218;
  uint local_214;
  undefined8 local_210 [8];
  undefined8 **local_1d0;
  uint local_1c8;
  uint local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  undefined8 local_1b0;
  long local_1a8 [50];
  char local_18;
  
  iVar9 = *(int *)(param_1 + 0x30);
  if ((iVar9 != 0) || (*(int *)(param_1 + 0x34) != 0)) {
    uVar10 = *(uint *)(param_1 + 0x38);
    if (((uint)(iVar9 * 4) < uVar10) && (0x40 < uVar10)) {
      plVar33 = *(long **)(param_1 + 0x28);
      plVar1 = plVar33 + (ulong)uVar10 * 7;
      if (plVar33 == plVar1) {
        if (iVar9 == 0) {
LAB_0078aa64:
          operator_delete(*(void **)(param_1 + 0x28));
          *(undefined4 *)(param_1 + 0x38) = 0;
          *(undefined8 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
        }
        else {
          if (iVar9 != 1) goto LAB_00789b18;
          uVar12 = 0x40;
LAB_0078aa90:
          operator_delete(*(void **)(param_1 + 0x28));
          uVar10 = (uVar12 << 2) / 3 + 1;
          uVar10 = uVar10 | uVar10 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          lVar15 = (ulong)(uVar10 | uVar10 >> 0x10) + 1;
          *(int *)(param_1 + 0x38) = (int)lVar15;
          puVar18 = operator_new(lVar15 * 0x38);
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined8 **)(param_1 + 0x28) = puVar18;
          *(undefined4 *)(param_1 + 0x34) = 0;
          puVar28 = puVar18 + (ulong)*(uint *)(param_1 + 0x38) * 7;
          for (; puVar18 != puVar28; puVar18 = puVar18 + 7) {
            if (puVar18 != (undefined8 *)0x0) {
              *puVar18 = 0xfffffffffffffff8;
            }
          }
        }
      }
      else {
        do {
          if (((*plVar33 != -8) && (*plVar33 != -0x10)) && ((long *)plVar33[1] != plVar33 + 3)) {
            free((long *)plVar33[1]);
          }
          plVar33 = plVar33 + 7;
        } while (plVar1 != plVar33);
        uVar10 = *(uint *)(param_1 + 0x38);
        if (iVar9 == 0) {
          if (uVar10 != 0) goto LAB_0078aa64;
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
        }
        else {
          uVar12 = 0x40;
          if (iVar9 != 1) {
LAB_00789b18:
            uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f);
            if ((int)uVar12 < 0x41) {
              uVar12 = 0x40;
            }
          }
          if (uVar10 != uVar12) goto LAB_0078aa90;
          puVar18 = *(undefined8 **)(param_1 + 0x28);
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
          puVar28 = puVar18 + (ulong)uVar10 * 7;
          for (; puVar18 != puVar28; puVar18 = puVar18 + 7) {
            if (puVar18 != (undefined8 *)0x0) {
              *puVar18 = 0xfffffffffffffff8;
            }
          }
        }
      }
    }
    else {
      plVar33 = *(long **)(param_1 + 0x28);
      plVar1 = plVar33 + (ulong)uVar10 * 7;
      for (; plVar33 != plVar1; plVar33 = plVar33 + 7) {
        if (*plVar33 != -8) {
          if ((*plVar33 != -0x10) && ((long *)plVar33[1] != plVar33 + 3)) {
            free((long *)plVar33[1]);
          }
          *plVar33 = -8;
        }
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  FUN_00ec4f80(param_2);
  uVar13 = FUN_00f04f3c();
  *(undefined8 *)(param_1 + 0x58) = uVar13;
  local_3e0 = (void *)0x0;
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x28);
  local_3d8 = (void *)0x0;
  local_3d0 = 0;
  if (*(long *)(param_2 + 0x50) == 0) {
    FUN_00788ed4(&local_3e0,0);
    pvVar32 = local_3d8;
    pvVar36 = local_3e0;
    if (local_3d8 == local_3e0) goto LAB_0078aa2c;
  }
  else {
    FUN_00788ed4(&local_3e0,*(long *)(param_2 + 0x50) + -0x18);
    pvVar32 = local_3d8;
    pvVar36 = local_3e0;
    if (local_3d8 == local_3e0) {
LAB_0078aa2c:
      local_218 = 0;
      local_220 = local_210;
      lVar15 = 0;
      local_214 = 8;
      goto LAB_0078a118;
    }
  }
  do {
    lVar14 = *(long *)((long)pvVar32 + -8);
    lVar15 = FUN_00e7d23c();
    lVar15 = lVar15 + 0x18;
    pvVar3 = local_3e0;
    pvVar16 = local_3d8;
    while( true ) {
      local_3e0 = pvVar3;
      local_3d8 = pvVar16;
      if (lVar15 == lVar14 + 0x28) break;
      lVar29 = *(long *)(lVar15 + 8);
      FUN_00786908(param_1,lVar15 + -0x18);
      lVar15 = lVar29;
      pvVar3 = local_3e0;
      pvVar16 = local_3d8;
    }
    pvVar32 = (void *)((long)pvVar32 + -8);
  } while (pvVar36 != pvVar32);
  local_214 = 8;
  local_218 = 0;
  local_220 = local_210;
  if (pvVar16 == pvVar3) {
    lVar15 = 0;
  }
  else {
    do {
      lVar14 = *(long *)(*(long *)((long)pvVar16 + -8) + 0x30);
      lVar15 = lVar14;
joined_r0x00789a5c:
      lVar29 = lVar14;
      if (lVar15 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x789aa0);
        (*pcVar7)();
      }
      if (*(char *)(lVar15 + -8) == 'N') {
        ppuVar35 = (undefined8 **)(lVar15 + -0x18);
        cVar8 = FUN_00f0c064(ppuVar35,1);
        if (cVar8 != '\0') {
          uVar27 = (ulong)*(uint *)(lVar15 + -4) & 0xfffffff;
          iVar9 = (int)uVar27;
          if (iVar9 != 0) {
            uVar12 = *(uint *)(param_1 + 0x38);
            bVar2 = *(byte *)(lVar15 + -1);
            lVar38 = *(long *)(param_1 + 0x28);
            uVar10 = 0x20;
            lVar14 = 0;
            do {
              ppuVar20 = ppuVar35 + uVar27 * -3;
              if ((bVar2 & 0x40) != 0) {
                ppuVar20 = *(undefined8 ***)(lVar15 + -0x20);
              }
              uVar23 = *(ulong *)((long)ppuVar20 + lVar14);
              if (uVar12 != 0) {
                uVar21 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar12 - 1)
                ;
                lVar26 = uVar21 * 0x38;
                if (uVar23 == *(ulong *)(lVar38 + lVar26)) {
LAB_00789c8c:
                  if ((lVar38 + (ulong)uVar12 * 0x38 != lVar38 + lVar26) &&
                     (uVar10 = FUN_00f04b50(*(undefined8 *)**(undefined8 **)(lVar38 + lVar26 + 8)),
                     uVar10 < 0x20)) {
                    uVar10 = 0x20;
                  }
                }
                else if (*(ulong *)(lVar38 + lVar26) != 0xfffffffffffffff8) {
                  iVar31 = 1;
                  do {
                    uVar11 = (int)uVar21 + iVar31;
                    iVar31 = iVar31 + 1;
                    uVar21 = (ulong)(uVar11 & uVar12 - 1);
                    lVar26 = uVar21 * 0x38;
                    if (uVar23 == *(ulong *)(lVar38 + lVar26)) goto LAB_00789c8c;
                  } while (*(ulong *)(lVar38 + lVar26) != 0xfffffffffffffff8);
                }
              }
              lVar14 = lVar14 + 0x18;
            } while (lVar14 != ((ulong)(iVar9 - 1U) + 1) * 0x18);
            iVar31 = 0;
            local_3a8 = 0;
            local_3a4 = 5;
            local_3b0 = local_3a0;
            do {
              local_1d0 = (undefined8 **)CONCAT44(local_1d0._4_4_,uVar10);
              if (local_3a4 <= local_3a8) {
                FUN_00ffe354(&local_3b0,local_3a0,0,4);
              }
              iVar31 = iVar31 + 1;
              *(undefined4 *)(local_3b0 + (ulong)local_3a8 * 4) = local_1d0._0_4_;
              local_3a8 = local_3a8 + 1;
            } while (iVar9 != iVar31);
            lVar38 = ((ulong)(iVar9 - 1U) + 1) * 0x18;
            lVar14 = 0;
LAB_00789d8c:
            if ((*(byte *)(lVar15 + -1) >> 6 & 1) == 0) {
              ppuVar20 = ppuVar35 + ((ulong)*(uint *)(lVar15 + -4) & 0xfffffff) * -3;
            }
            else {
              ppuVar20 = *(undefined8 ***)(lVar15 + -0x20);
            }
            local_268[0] = *(undefined8 ***)((long)ppuVar20 + lVar14);
            uVar12 = *(uint *)(param_1 + 0x38);
            lVar26 = *(long *)(param_1 + 0x28);
            if (uVar12 != 0) {
              uVar11 = ((uint)((ulong)local_268[0] >> 4) & 0xfffffff ^ (uint)local_268[0] >> 9) &
                       uVar12 - 1;
              lVar24 = (ulong)uVar11 * 0x38;
              if (local_268[0] != *(undefined8 ***)(lVar26 + lVar24)) {
                if (*(undefined8 ***)(lVar26 + lVar24) == (undefined8 **)&DAT_fffffffffffffff8)
                goto LAB_00789ee4;
                iVar31 = 1;
                do {
                  uVar11 = uVar11 + iVar31;
                  iVar31 = iVar31 + 1;
                  uVar11 = uVar11 & uVar12 - 1;
                  lVar24 = (ulong)uVar11 * 0x38;
                  if (local_268[0] == *(undefined8 ***)(lVar26 + lVar24)) goto LAB_00789dd4;
                } while (*(undefined8 ***)(lVar26 + lVar24) != (undefined8 **)&DAT_fffffffffffffff8)
                ;
                lVar14 = lVar14 + 0x18;
                if (lVar14 == lVar38) goto LAB_00789ef4;
                goto LAB_00789d8c;
              }
LAB_00789dd4:
              lVar24 = lVar26 + lVar24;
              lVar34 = lVar26 + (ulong)uVar12 * 0x38;
              if (lVar34 != lVar24) {
                local_1c8 = 0;
                local_1c4 = 4;
                local_1d0 = &local_1c0;
                if (*(int *)(lVar24 + 0x10) != 0) {
                  bVar4 = false;
                  uVar11 = 0;
                  do {
                    lVar37 = *(long *)(lVar24 + 8);
                    uVar27 = *(ulong *)(lVar37 + (ulong)uVar11 * 8);
                    if (uVar12 == 0) {
LAB_00789e98:
                      lVar26 = lVar26 + (ulong)uVar12 * 0x38;
                      if (lVar34 == lVar26) goto LAB_00789ea0;
LAB_00789e3c:
                      puVar18 = *(undefined8 **)(lVar26 + 8);
                      if (local_1c4 <= local_1c8) {
                        FUN_00ffe354(&local_1d0,&local_1c0,0,8);
                      }
                      bVar4 = true;
                      local_1d0[local_1c8] = (undefined8 *)*puVar18;
                      local_1c8 = local_1c8 + 1;
                      if (*(uint *)(lVar24 + 0x10) <= uVar11 + 1) goto LAB_00789ed0;
                    }
                    else {
                      uVar19 = ((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) & uVar12 - 1;
                      lVar17 = (ulong)uVar19 * 0x38;
                      if (uVar27 != *(ulong *)(lVar26 + lVar17)) {
                        if (*(ulong *)(lVar26 + lVar17) != 0xfffffffffffffff8) {
                          iVar31 = 1;
                          do {
                            uVar19 = uVar19 + iVar31;
                            iVar31 = iVar31 + 1;
                            uVar19 = uVar19 & uVar12 - 1;
                            lVar17 = (ulong)uVar19 * 0x38;
                            if (uVar27 == *(ulong *)(lVar26 + lVar17)) goto LAB_00789e34;
                          } while (*(ulong *)(lVar26 + lVar17) != 0xfffffffffffffff8);
                        }
                        goto LAB_00789e98;
                      }
LAB_00789e34:
                      lVar26 = lVar26 + lVar17;
                      if (lVar34 != lVar26) goto LAB_00789e3c;
LAB_00789ea0:
                      if (local_1c4 <= local_1c8) {
                        FUN_00ffe354(&local_1d0,&local_1c0,0,8);
                      }
                      local_1d0[local_1c8] = *(undefined8 **)(lVar37 + (ulong)uVar11 * 8);
                      local_1c8 = local_1c8 + 1;
                      if (*(uint *)(lVar24 + 0x10) <= uVar11 + 1) goto LAB_00789ed0;
                    }
                    uVar11 = uVar11 + 1;
                    lVar26 = *(long *)(param_1 + 0x28);
                    uVar12 = *(uint *)(param_1 + 0x38);
                  } while( true );
                }
              }
            }
            goto LAB_00789ee4;
          }
          local_3a4 = 5;
          uVar10 = 0x20;
          local_3a8 = 0;
          local_3b0 = local_3a0;
          goto LAB_00789f00;
        }
        goto LAB_00789a84;
      }
      pvVar16 = (void *)((long)pvVar16 + -8);
    } while (pvVar16 != pvVar3);
    lVar15 = (ulong)local_218 << 3;
  }
LAB_0078a118:
  local_418 = &local_220;
  puVar18 = (undefined8 *)((long)local_220 + lVar15);
  pvVar32 = local_3e0;
  pvVar36 = local_3d8;
  puVar28 = local_220;
  while( true ) {
    local_3e0 = pvVar32;
    local_3d8 = pvVar36;
    if (puVar18 == puVar28) break;
    FUN_00ecdbac(*puVar28);
    puVar28 = puVar28 + 1;
    pvVar32 = local_3e0;
    pvVar36 = local_3d8;
  }
  local_218 = 0;
  if (pvVar36 != pvVar32) {
    do {
      lVar29 = *(long *)((long)pvVar36 + -8);
      lVar15 = FUN_00e7d23c();
      lVar14 = lVar15 + 0x18;
      lVar15 = lVar15 + 0x18;
      while (lVar38 = lVar14, lVar15 != lVar29 + 0x28) {
        if (lVar15 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x78a1b8);
          (*pcVar7)();
        }
        if (((*(char *)(lVar15 + -8) == 'T') &&
            (ppuVar35 = (undefined8 **)(lVar15 + -0x18), ppuVar35 != (undefined8 **)0x0)) &&
           ((cVar8 = FUN_00f0c064(ppuVar35,1), cVar8 != '\0' &&
            (lVar15 = FUN_00780754(ppuVar35), lVar15 != 0)))) {
          FUN_00f11284(ppuVar35,lVar15);
          local_1d0 = ppuVar35;
          if (local_214 <= local_218) {
            FUN_00ffe354(local_418,local_210,0,8);
          }
          local_220[local_218] = local_1d0;
          local_218 = local_218 + 1;
        }
        lVar14 = *(long *)(lVar38 + 8);
        lVar15 = lVar38;
      }
      pvVar36 = (void *)((long)pvVar36 + -8);
    } while (pvVar32 != pvVar36);
    puVar18 = local_220 + local_218;
    if (local_220 != puVar18) {
      puVar28 = local_220;
      do {
        puVar30 = puVar28 + 1;
        FUN_00ecdbac(*puVar28);
        puVar28 = puVar30;
      } while (puVar18 != puVar30);
    }
  }
  if (local_220 != local_210) {
    free(local_220);
  }
  if (local_3e0 != (void *)0x0) {
    operator_delete(local_3e0);
  }
  return 1;
LAB_00789ed0:
  if (!bVar4) goto LAB_00789ed4;
  lVar26 = *(long *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x38) == 0) {
    puVar18 = (undefined8 *)0x0;
LAB_0078a034:
    puVar18 = (undefined8 *)FUN_0078432c(param_1 + 0x28,local_268,local_268,puVar18);
    *puVar18 = local_268[0];
    puVar18[1] = puVar18 + 3;
    *(undefined4 *)(puVar18 + 2) = 0;
    *(undefined4 *)((long)puVar18 + 0x14) = 4;
  }
  else {
    uVar11 = *(int *)(param_1 + 0x38) - 1;
    uVar12 = uVar11 & ((uint)((ulong)local_268[0] >> 4) & 0xfffffff ^ (uint)local_268[0] >> 9);
    puVar18 = (undefined8 *)(lVar26 + (ulong)uVar12 * 0x38);
    ppuVar20 = *(undefined8 ***)(lVar26 + (ulong)uVar12 * 0x38);
    if (local_268[0] != ppuVar20) {
      if (ppuVar20 != (undefined8 **)&DAT_fffffffffffffff8) {
        iVar31 = 1;
        puVar28 = (undefined8 *)0x0;
        do {
          if ((puVar28 == (undefined8 *)0x0) && (ppuVar20 == (undefined8 **)&DAT_fffffffffffffff0))
          {
            puVar28 = puVar18;
          }
          uVar12 = uVar12 + iVar31;
          iVar31 = iVar31 + 1;
          uVar12 = uVar12 & uVar11;
          puVar18 = (undefined8 *)(lVar26 + (ulong)uVar12 * 0x38);
          ppuVar20 = *(undefined8 ***)(lVar26 + (ulong)uVar12 * 0x38);
          if (local_268[0] == ppuVar20) goto LAB_00789ff4;
        } while (ppuVar20 != (undefined8 **)&DAT_fffffffffffffff8);
        if (puVar28 != (undefined8 *)0x0) {
          puVar18 = puVar28;
        }
      }
      goto LAB_0078a034;
    }
  }
LAB_00789ff4:
  FUN_0078328c(puVar18 + 1,&local_1d0);
LAB_00789ed4:
  if (local_1d0 != &local_1c0) {
    free(local_1d0);
  }
LAB_00789ee4:
  lVar14 = lVar14 + 0x18;
  if (lVar14 == lVar38) goto LAB_00789ef4;
  goto LAB_00789d8c;
LAB_00789ef4:
LAB_00789f00:
  local_478 = param_1 + 0x28;
  FUN_0078366c(&local_1d0,ppuVar35,uVar10,param_1 + 0xe8);
  FUN_00783144(&local_1d0,local_478,local_3b0);
  if (local_18 == '\0') {
    FUN_00781740(local_1a8);
    if (local_3b0 != local_3a0) {
      free(local_3b0);
    }
  }
  else {
    FUN_007808e4(&local_2b0,ppuVar35,0,0);
    uVar13 = local_1b0;
    iVar31 = local_1b8;
    puVar18 = local_1c0;
    uVar10 = local_1c8;
    local_268[0] = (undefined8 **)0x0;
    local_380 = 0;
    local_37c = 4;
    local_388 = local_378;
    FUN_00781b14(&local_388,local_1b8 + local_1c8,local_268);
    auVar39._8_8_ = local_318;
    auVar39._0_8_ = local_320;
    if (uVar10 != 0) {
      lVar38 = ((ulong)(iVar9 - 1) + 1) * 0x30;
      lVar14 = 0;
      do {
        _local_320 = auVar39;
        auVar39 = FUN_00f0c9c8(*(undefined8 *)(lVar15 + 0x10));
        local_2d8 = CONCAT22(local_2d8._2_2_,0x105);
        local_258 = 1;
        local_257 = 1;
        local_2e8 = (undefined1  [8])local_320;
        _local_320 = auVar39;
        lVar26 = FUN_00f0bd04(0x40);
        FUN_00ecda34(lVar26,puVar18,0x36,0,0,0);
        *(int *)(lVar26 + 0x38) = iVar9;
        FUN_00f115ec(lVar26,local_268,1);
        FUN_00f0b9ec(lVar26,*(undefined4 *)(lVar26 + 0x38),1);
        plVar33 = local_2a0;
        if (local_2a8 != 0) {
          FUN_00e7cee0(local_2a8 + 0x28,lVar26);
          lVar24 = *plVar33;
          *(long *)(lVar26 + 0x18) = lVar24;
          *(long **)(lVar26 + 0x20) = plVar33;
          *(long *)(lVar24 + 8) = lVar26 + 0x18;
          *plVar33 = lVar26 + 0x18;
        }
        FUN_00f115ec(lVar26,local_2e8,1);
        FUN_003b8320(&local_2b0,lVar26);
        auVar39 = _local_320;
        if (iVar9 != 0) {
          lVar34 = 0;
          lVar24 = 0;
          do {
            while( true ) {
              lVar37 = *(long *)(*(long *)(local_1a8[0] + lVar24) + lVar14);
              if ((*(byte *)(lVar15 + -1) >> 6 & 1) == 0) {
                ppuVar20 = ppuVar35 + ((ulong)*(uint *)(lVar15 + -4) & 0xfffffff) * -3;
              }
              else {
                ppuVar20 = *(undefined8 ***)(lVar15 + -0x20);
              }
              uVar22 = *(undefined8 *)
                        ((long)ppuVar20 + (ulong)*(uint *)(lVar15 + 0x20) * 0x18 + 8 + lVar34);
              uVar12 = *(uint *)(lVar26 + 0x14) & 0xfffffff;
              if (uVar12 == *(uint *)(lVar26 + 0x38)) {
                _local_320 = auVar39;
                FUN_00ed10c4(lVar26);
                uVar12 = *(uint *)(lVar26 + 0x14) & 0xfffffff;
                auVar39 = _local_320;
              }
              uVar12 = uVar12 + 1 & 0xfffffff;
              *(uint *)(lVar26 + 0x14) = *(uint *)(lVar26 + 0x14) & 0xf0000000 | uVar12;
              if ((*(byte *)(lVar26 + 0x17) >> 6 & 1) == 0) {
                lVar17 = lVar26 + (ulong)uVar12 * -0x18;
              }
              else {
                lVar17 = *(long *)(lVar26 + -8);
              }
              lVar25 = (ulong)(uVar12 - 1) * 0x18;
              plVar33 = (long *)(lVar17 + lVar25);
              if (*(long *)(lVar17 + lVar25) != 0) {
                uVar27 = plVar33[2];
                *(long *)(uVar27 & 0xfffffffffffffffc) = plVar33[1];
                lVar17 = plVar33[1];
                if (lVar17 != 0) {
                  *(ulong *)(lVar17 + 0x10) =
                       *(ulong *)(lVar17 + 0x10) & 3 | uVar27 & 0xfffffffffffffffc;
                }
              }
              *plVar33 = lVar37;
              if (lVar37 != 0) {
                lVar17 = *(long *)(lVar37 + 8);
                plVar33[1] = lVar17;
                if (lVar17 != 0) {
                  *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | (ulong)(plVar33 + 1);
                }
                plVar33[2] = lVar37 + 8U | plVar33[2] & 3U;
                *(long **)(lVar37 + 8) = plVar33;
              }
              uVar27 = (ulong)*(uint *)(lVar26 + 0x14) & 0xfffffff;
              uVar12 = (int)uVar27 - 1;
              if ((*(byte *)(lVar26 + 0x17) >> 6 & 1) != 0) break;
              lVar24 = lVar24 + 0x30;
              lVar34 = lVar34 + 8;
              *(undefined8 *)
               (lVar26 + uVar27 * -0x18 +
               (ulong)*(uint *)(lVar26 + 0x38) * 0x18 + 8 + (ulong)uVar12 * 8) = uVar22;
              if (lVar24 == lVar38) goto LAB_0078a58c;
            }
            lVar24 = lVar24 + 0x30;
            lVar34 = lVar34 + 8;
            *(undefined8 *)
             (*(long *)(lVar26 + -8) +
             (ulong)*(uint *)(lVar26 + 0x38) * 0x18 + 8 + (ulong)uVar12 * 8) = uVar22;
          } while (lVar24 != lVar38);
        }
LAB_0078a58c:
        *(long *)(local_388 + lVar14) = lVar26;
        lVar14 = lVar14 + 8;
      } while (lVar14 != ((ulong)(uVar10 - 1) + 1) * 8);
    }
    local_498 = (undefined8 **)local_2e8;
    if (iVar31 != 0) {
      _local_320 = auVar39;
      _local_2e8 = FUN_00f0c9c8(*(undefined8 *)(lVar15 + 0x10));
      local_257 = 1;
      local_258 = 5;
      local_268[0] = local_498;
      uVar13 = FUN_007818a4(&local_2b0,uVar13,iVar9,local_268);
      if (iVar9 == 0) {
        lVar14 = (ulong)uVar10 << 3;
        auVar39 = _local_320;
      }
      else {
        lVar38 = 0;
        lVar14 = (ulong)uVar10 * 8;
        lVar26 = 0;
        do {
          plVar33 = (long *)(local_1a8[0] + lVar38);
          if ((*(byte *)(lVar15 + -1) >> 6 & 1) == 0) {
            ppuVar20 = ppuVar35 + ((ulong)*(uint *)(lVar15 + -4) & 0xfffffff) * -3;
          }
          else {
            ppuVar20 = *(undefined8 ***)(lVar15 + -0x20);
          }
          lVar38 = lVar38 + 0x30;
          FUN_0078117c(uVar13,*(undefined8 *)(*plVar33 + lVar14),
                       *(undefined8 *)
                        ((long)ppuVar20 + (ulong)*(uint *)(lVar15 + 0x20) * 0x18 + 8 + lVar26));
          lVar26 = lVar26 + 8;
          auVar39 = _local_320;
        } while (lVar38 != ((ulong)(iVar9 - 1) + 1) * 0x30);
      }
      *(undefined8 *)(local_388 + lVar14) = uVar13;
    }
    _local_320 = auVar39;
    uVar13 = FUN_00e7d23c(*(undefined8 *)(lVar15 + 0x10));
    FUN_007808e4(local_268,uVar13,0,0);
    iVar9 = local_380;
    puVar6 = local_388;
    uVar22 = *(undefined8 *)(lVar15 + -0x18);
    lVar14 = FUN_00ecdb68(ppuVar35);
    uVar13 = FUN_00efe4a4(*(undefined8 *)(lVar14 + 0x28));
    uVar13 = FUN_00781c64(local_268,uVar22,puVar6,iVar9,param_1 + 0xe8,uVar13);
    local_350 = 0;
    local_34c = 5;
    lVar15 = *(long *)(lVar15 + -0x10);
    local_358 = local_348;
    if (lVar15 == 0) {
      lVar15 = 0;
    }
    else {
      uVar27 = 0;
      auVar39 = _local_320;
      auVar5 = _local_2e8;
      while( true ) {
        uVar10 = local_34c;
        _local_320 = auVar39;
        _local_2e8 = auVar5;
        puVar18 = (undefined8 *)FUN_00f0b6b8(lVar15);
        local_2e8 = (undefined1  [8])puVar18;
        auVar39 = _local_320;
        if (uVar10 <= (uint)uVar27) {
          FUN_00ffe354(&local_358,local_348,0,8);
          uVar27 = (ulong)local_350;
          auVar39 = _local_320;
        }
        auVar5._8_8_ = local_2e0;
        auVar5._0_8_ = local_2e8;
        local_358[uVar27] = local_2e8;
        local_350 = local_350 + 1;
        lVar15 = *(long *)(lVar15 + 8);
        if (lVar15 == 0) break;
        uVar27 = (ulong)local_350;
      }
      lVar15 = (ulong)local_350 << 3;
      _local_320 = auVar39;
      _local_2e8 = auVar5;
    }
    puVar18 = (undefined8 *)((long)local_358 + lVar15);
    for (puVar28 = local_358; puVar18 != puVar28; puVar28 = puVar28 + 1) {
      FUN_00f0b8e8(*puVar28,ppuVar35,uVar13);
    }
    local_318 = auStack_308;
    local_310 = 0;
    local_30c = 4;
    local_320 = (undefined1  [8])ppuVar35;
    if (local_380 == 0) {
      local_2e0 = auStack_2d0;
      local_2d8 = 0;
      local_2d4 = 4;
      local_2e8 = (undefined1  [8])ppuVar35;
    }
    else {
      FUN_0078328c(&local_318,&local_388);
      local_2d8 = 0;
      local_2e0 = auStack_2d0;
      local_2e8 = local_320;
      local_2d4 = 4;
      if (local_310 != 0) {
        FUN_0078328c(&local_2e0,&local_318);
      }
    }
    FUN_007846d4(auStack_3c8,local_478,local_498,&local_2e0);
    if (local_2e0 != auStack_2d0) {
      free(local_2e0);
    }
    if (local_318 != auStack_308) {
      free(local_318);
    }
    if (local_358 != local_348) {
      free(local_358);
    }
    if (local_268[0] != (undefined8 **)0x0) {
      FUN_00ef1b74(local_268);
    }
    if (local_388 != local_378) {
      free(local_388);
    }
    if (local_2b0 != 0) {
      FUN_00ef1b74(&local_2b0);
    }
    FUN_00781740(local_1a8);
    if (local_3b0 != local_3a0) {
      free(local_3b0);
    }
    local_1d0 = ppuVar35;
    if (local_214 <= local_218) {
      FUN_00ffe354(&local_220,local_210,0,8);
    }
    local_220[local_218] = local_1d0;
    local_218 = local_218 + 1;
  }
LAB_00789a84:
  lVar14 = *(long *)(lVar29 + 8);
  lVar15 = lVar29;
  goto joined_r0x00789a5c;
}


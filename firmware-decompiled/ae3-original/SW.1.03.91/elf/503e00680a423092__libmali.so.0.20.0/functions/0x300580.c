// 功能：功能未能确认；可见对 NEON_shl 的调用。
// rea decompile_all
// name: FUN_00300580
// address: 0x300580
// body: available
// range: 0x300580-0x301453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00300580(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  void *pvVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  uint *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  size_t sVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  undefined8 uVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  uint auStack_790 [128];
  int local_51c;
  ulong local_510;
  long local_4d0;
  long local_4c8;
  int local_498;
  undefined4 local_418;
  uint local_414;
  void *local_410 [2];
  long local_400 [2];
  undefined8 local_3f0 [2];
  int local_3e0;
  undefined4 uStack_3dc;
  uint local_3d0 [2];
  uint local_3c8;
  void *local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  uint *local_2f8;
  undefined1 auStack_2f0 [8];
  long local_2e8;
  long local_2b0;
  long local_2a0;
  long local_298;
  
  lVar22 = *param_1;
  lVar29 = param_1[1];
  lVar23 = param_1[2];
  iVar4 = *(int *)((long)param_1 + 0xec);
  lVar36 = param_1[4];
  lVar33 = *(long *)(lVar29 + 0x2e320);
  lVar16 = FUN_002e58e0(lVar22);
  lVar32 = **(long **)(lVar29 + 0x2e328);
  FUN_0028f7c0(lVar22,auStack_2f0);
  if (local_2e8 == 0) {
    FUN_002b8d80(lVar22,3,0xe8);
    return 0;
  }
  if (local_298 == 0) {
    if (local_2a0 != 0) {
      local_2b0 = local_2a0;
    }
    local_298 = local_2b0;
  }
  lVar39 = *(long *)(*(long *)(*(long *)(local_298 + 0x30) + 0x10) + 1000);
  if (lVar39 == 0) {
    return 0;
  }
  memset(auStack_2f0,0,0x2f0);
  FUN_003609c0(lVar23,auStack_2f0);
  lVar36 = lVar36 + (ulong)*(uint *)(lVar39 + 0x284) * 8;
  lVar17 = *(long *)(lVar36 + 0x50);
  if (lVar17 == 0) {
    lVar17 = *(long *)(lVar36 + 0xe0);
  }
  FUN_003615c0(auStack_2f0,**(undefined4 **)(lVar17 + 0x10));
  FUN_003607c0(lVar23,*(undefined8 *)(lVar16 + 0xe8));
  uVar12 = *(uint *)(lVar29 + 0xc);
  *(long *)(lVar29 + ((ulong)uVar12 + 0x5000) * 8 + 0x2178) = *(long *)(lVar16 + 0xe8) + 0x40;
  *(uint *)(lVar29 + 0xc) = uVar12 + 1;
  lVar36 = param_1[2];
  puVar18 = (undefined4 *)FUN_00361540(lVar36,0x37);
  if (puVar18 == (undefined4 *)0x0) {
    puVar18 = (undefined4 *)FUN_002ee620(*param_1,param_1[1],2,0x18,lVar36,0x37);
    if (puVar18 != (undefined4 *)0x0) {
      *puVar18 = (int)param_1[0x16];
      puVar18[1] = *(undefined4 *)((long)param_1 + 0xd4);
      puVar18[2] = (uint)(*(byte *)param_1[0x1c] >> 5) * 2 + 1 <<
                   (ulong)(*(byte *)param_1[0x1c] & 0x1f);
      lVar36 = param_1[0x1b];
      puVar18[5] = 0;
      puVar18[3] = -(int)lVar36;
      if (*(int *)((long)param_1 + 0xec) == 1) {
        puVar18[4] = 0xff;
      }
      else if (*(int *)((long)param_1 + 0xec) == 2) {
        puVar18[4] = 0xffff;
      }
      else {
        puVar18[4] = 0xffffffff;
      }
      goto LAB_003006a4;
    }
    goto LAB_00300d54;
  }
LAB_003006a4:
  *(undefined4 **)(lVar16 + 0x100) = puVar18;
  uVar34 = (ulong)*(uint *)(lVar39 + 600) << 4;
  if (*(long *)(lVar16 + 0x110) == 0) {
    iVar11 = FUN_003a5ae0(*(undefined8 *)(lVar22 + 0x134c8),local_410);
    if (iVar11 == 0) {
      bVar8 = true;
      memset(local_410[0],0,uVar34);
      *(void **)(lVar16 + 0x110) = local_410[0];
      goto LAB_003006cc;
    }
  }
  else {
    bVar8 = false;
LAB_003006cc:
    uVar12 = *(uint *)(lVar29 + 0xc);
    *(long *)(lVar29 + ((ulong)uVar12 + 0x5000) * 8 + 0x2178) = *(long *)(lVar22 + 0x134c8) + 0x78;
    *(uint *)(lVar29 + 0xc) = uVar12 + 1;
    FUN_003614e0(lVar23,0x38,*(undefined8 *)(lVar16 + 0x110),uVar34 & 0xffffffff);
    lVar36 = *(long *)(lVar16 + 0x118);
    if (*(long *)(lVar16 + 0x118) == 0) {
      iVar11 = FUN_003a5ae0(*(undefined8 *)(lVar22 + 0x134c8),local_400);
      if (iVar11 != 0) goto LAB_00300e1c;
      *(long *)(lVar16 + 0x118) = local_400[0];
      lVar36 = local_400[0];
    }
    FUN_003614e0(lVar23,0x34,lVar36,4);
    if ((*(uint *)(lVar22 + 0x5a8) >> 3 & 1) == 0) {
      iVar11 = FUN_003a5fa0(lVar32 + 0x3b8,&local_388,4,4);
      if (iVar11 != 0) goto LAB_00300e1c;
    }
    else {
      local_388 = *(void **)(*(long *)(lVar22 + 0x10328) + 0x78);
      uStack_380 = *(undefined8 *)(*(long *)(lVar22 + 0x10328) + 0x80);
    }
    lVar32 = lVar32 + 0x3b8;
    FUN_003614e0(lVar23,0x35,local_388,4);
    puVar19 = *(uint **)(*(long *)(lVar16 + 0xe8) + 0x50);
    if (puVar19 == (uint *)0x0) {
      puVar19 = *(uint **)(*(long *)(lVar16 + 0xe8) + 0xe0);
    }
    uVar12 = *puVar19;
    iVar11 = FUN_003a5fa0(lVar32,local_3f0,(ulong)uVar12 << 3,3);
    if (iVar11 == 0) {
      FUN_003614e0(lVar23,0x36,local_3f0[0],(ulong)uVar12 << 3 & 0xffffffff);
      lVar36 = *(long *)(*(long *)(*(long *)(*(long *)(lVar16 + 0xe8) + 8) + 0x10) + 1000);
      if (*(int *)(lVar36 + 0x200) == 0) {
        sVar25 = 0;
      }
      else {
        uVar34 = 0;
        uVar12 = 0;
        do {
          uVar27 = uVar12 + 1;
          iVar11 = FUN_0037c260(lVar36 + 0x1d8,uVar12);
          uVar12 = (uint)uVar34;
          if ((uint)uVar34 < iVar11 + 1U) {
            uVar12 = iVar11 + 1U;
          }
          uVar34 = (ulong)uVar12;
          uVar12 = uVar27;
        } while (uVar27 < *(uint *)(lVar36 + 0x200));
        sVar25 = uVar34 << 2;
      }
      iVar11 = FUN_003a5fa0(lVar32,&local_388,sVar25,3);
      if (iVar11 == 0) {
        memset(local_388,-1,sVar25);
        FUN_003614e0(lVar23,0x31,local_388,sVar25 & 0xffffffff);
        pvVar9 = local_388;
        if ((char)param_1[0x1f] != '\0') {
          cVar10 = FUN_002ee740(lVar22,lVar29,lVar23);
          if (cVar10 != '\0') {
            local_3d0[0] = 0;
            cVar10 = FUN_0027f4a0(lVar22,local_3d0);
            if (cVar10 != '\0') {
              uVar34 = (ulong)local_3d0[0];
              iVar11 = FUN_003a5fa0(lVar32,&local_388,uVar34 * 0xc,3);
              if (iVar11 == 0) {
                *(void **)(lVar16 + 0x108) = local_388;
                FUN_003614e0(lVar23,0x39,local_388,uVar34 * 0xc & 0xffffffff);
                goto LAB_00300850;
              }
              FUN_002b8dc0(lVar22,iVar11);
            }
          }
LAB_00300d54:
          uVar31 = 0;
          goto LAB_00300d58;
        }
LAB_00300850:
        local_2f8 = local_3d0;
        uStack_380 = 0;
        uStack_300 = 0;
        local_378 = 0;
        uStack_370 = 0;
        local_368 = 0;
        uStack_360 = 0;
        local_348 = 0;
        uStack_340 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_328 = 0;
        uStack_320 = 0;
        local_318 = 0;
        uStack_310 = 0;
        local_388 = (void *)0x1;
        local_358 = 0x100000001;
        local_350 = 1;
        local_308 = 0x100000000;
        iVar11 = FUN_0035cee0(lVar23,&local_388,lVar33);
        if (iVar11 == 0) {
          uVar12 = *(uint *)((long)param_1 + 0x8c);
          *(uint *)(param_1 + 0x13) = local_3c8;
          if ((uVar12 == 0xffffffff) && (uVar12 = *(uint *)(param_1 + 0xe), uVar12 == 0xffffffff)) {
            lVar33 = *(long *)(lVar33 + (ulong)*(uint *)((long)param_1 + 0x44) * 0x40 + 0x110);
          }
          else {
            lVar33 = *(long *)(lVar33 + (ulong)uVar12 * 0x40 + 0x110);
          }
          if (lVar33 == 0) {
            local_4d0 = 0;
            local_4c8 = 0;
          }
          else {
            local_4d0 = *(long *)(lVar33 + 0x98);
            local_4c8 = *(long *)(lVar33 + 0x90);
          }
          lVar33 = *(long *)(*(long *)(lVar29 + 0x2e320) + (ulong)local_3c8 * 0x40 + 0x110);
          *(long *)(lVar33 + 0x88) = local_4d0;
          *(long *)(lVar33 + 0x80) = local_4c8;
          uVar12 = *(uint *)(lVar39 + 600);
          if (iVar4 != 0) {
            uVar12 = uVar12 + 1;
          }
          iVar11 = FUN_003a5fa0(lVar32,&local_3e0,(ulong)uVar12 << 4,5);
          if (iVar11 == 0) {
            *(undefined8 *)(lVar33 + 0x98) = local_3f0[0];
            *(ulong *)(lVar33 + 0x90) = CONCAT44(uStack_3dc,local_3e0);
            lVar32 = -((ulong)*(uint *)(lVar39 + 600) * 4 + 0x12 & 0x7fffffff0);
            if (*(uint *)(lVar39 + 600) == 0) {
              sVar25 = 0;
              lVar17 = 0;
              lVar20 = 4;
            }
            else {
              uVar34 = 0;
              uVar37 = 0;
              do {
                lVar17 = (long)auStack_790 + uVar34 * 4 + lVar32 + 0x200;
                FUN_0028f9e0(*(undefined8 *)(*(long *)(lVar39 + 0x278) + uVar34 * 8),&local_414,
                             lVar17);
                FUN_002feda0(local_414,&local_3e0,lVar17);
                lVar17 = uVar34 * 4;
                uVar12 = (int)uVar34 + 1;
                uVar34 = (ulong)uVar12;
                uVar27 = (int)uVar37 + *(int *)((long)auStack_790 + lVar17 + lVar32 + 0x200);
                uVar37 = (ulong)uVar27;
              } while (uVar12 < *(uint *)(lVar39 + 600));
              sVar25 = (size_t)*(uint *)(lVar39 + 600);
              lVar17 = uVar37 << 2;
              lVar20 = (ulong)(uVar27 + 1) << 2;
            }
            lVar20 = -(lVar20 + 0x12U & 0x7fffffff0);
            lVar17 = -(lVar17 + 0x12U & 0x7fffffff0);
            lVar7 = -(sVar25 + 0xf & 0x1fffffff0);
            memset((void *)((long)auStack_790 + lVar7 + lVar17 + lVar20 + lVar32 + 0x200),0,sVar25);
            if (*(int *)(lVar39 + 600) == 0) {
              uVar27 = 0;
              uVar12 = 0;
            }
            else {
              uVar34 = 0;
              uVar27 = 0;
              do {
                if (bVar8) {
                  *(uint *)(*(long *)(lVar16 + 0x110) + uVar34 * 0x10) = uVar27;
                }
                iVar11 = *(int *)((long)auStack_790 + uVar34 * 4 + lVar32 + 0x200);
                if (0 < iVar11) {
                  uVar12 = uVar27;
                  do {
                    *(int *)((long)auStack_790 + (ulong)uVar12 * 4 + lVar20 + lVar32 + 0x200) =
                         (int)uVar34;
                    *(uint *)((long)auStack_790 +
                             (ulong)uVar12 * 4 + lVar17 + lVar20 + lVar32 + 0x200) = uVar12 - uVar27
                    ;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 != iVar11 + uVar27);
                  uVar27 = uVar12;
                }
                uVar12 = *(uint *)(lVar39 + 600);
                uVar24 = (int)uVar34 + 1;
                uVar34 = (ulong)uVar24;
              } while (uVar24 < uVar12);
            }
            *(uint *)((long)auStack_790 + (ulong)uVar27 * 4 + lVar20 + lVar32 + 0x200) = uVar12;
            local_51c = 0;
            if (*(uint *)(lVar16 + 0xc4) < 5) {
              local_51c = *(int *)(&DAT_01095f10 + (ulong)*(uint *)(lVar16 + 0xc4) * 4);
            }
            uVar12 = *(uint *)(lVar36 + 0x200);
            if (uVar12 != 0) {
              local_510 = 0xffffffff;
              uVar27 = 0;
              do {
                lVar30 = 0;
                if (uVar27 < uVar12) {
                  lVar30 = *(long *)(lVar36 + 0x208) + (ulong)uVar27 * 0x48;
                }
                uVar13 = FUN_0037c260(lVar36 + 0x1d8,uVar27);
                uVar14 = FUN_00373720(lVar30,0);
                uVar24 = *(uint *)((long)auStack_790 + (ulong)uVar13 * 4 + lVar20 + lVar32 + 0x200);
                lVar35 = *(long *)(lVar33 + 0x98);
                lVar26 = *(long *)(lVar33 + 0x90);
                *(uint *)((long)pvVar9 + (ulong)uVar13 * 4) = uVar14;
                uVar34 = (ulong)uVar24;
                lVar6 = (ulong)uVar14 * 8;
                lVar30 = lVar6 + lVar35;
                uVar12 = *(uint *)(lVar39 + 600);
                lVar40 = NEON_shl(uVar34,4);
                puVar1 = (undefined8 *)(lVar40 + lVar26);
                if (uVar12 == uVar24) {
                  iVar11 = FUN_002f0540(iVar4);
                  iVar15 = FUN_002f0560(iVar4);
                  uVar24 = 0;
                  *(long *)(lVar16 + 0xf0) = lVar30;
                  *(undefined8 **)(lVar16 + 0xf8) = puVar1;
                  *(ulong *)(lVar40 + lVar26) = *(ulong *)(lVar40 + lVar26) & 0xffffffffffffffc0 | 1
                  ;
                  if (((*(char *)((long)param_1 + 0xb6) == '\0') &&
                      (*(char *)((long)param_1 + 0xb7) == '\0')) && ((char)param_1[0x17] == '\0')) {
                    uVar34 = FUN_003615a0(*(long *)(lVar22 + 0x79c0) + 0x848);
                    *(ulong *)(lVar40 + lVar26) =
                         uVar34 & 0xffffffffffffc0 |
                         *(ulong *)(lVar40 + lVar26) & 0xff0000000000003f;
                    uVar24 = (uint)uVar34 & 0x3f;
                    *(int *)(puVar1 + 1) = iVar15;
                    *(uint *)((long)puVar1 + 0xc) =
                         uVar24 + iVar15 * *(int *)(*(long *)(lVar29 + 0x2e320) + 0x18);
                  }
                  uVar13 = *(uint *)(lVar6 + lVar35);
                  *(uint *)(lVar30 + 4) = uVar24;
                  *(uint *)(lVar6 + lVar35) = uVar13 & 0x200 | uVar12 & 0x1ff | iVar11 << 10;
                }
                else {
                  lVar21 = (ulong)*(uint *)(*(long *)(lVar39 + 0x268) + (ulong)uVar24 * 4) * 8;
                  puVar2 = (undefined8 *)(local_4d0 + lVar21);
                  puVar3 = (undefined8 *)
                           (local_4c8 + ((ulong)*(uint *)(local_4d0 + lVar21) & 0x1ff) * 0x10);
                  if (*(int *)(lVar39 + 0x280) == 0) {
                    iVar11 = 0;
                    uVar12 = 0;
                    iVar15 = 0;
                    local_498 = (int)*(undefined8 *)(lVar16 + 0x120) -
                                (int)*(undefined8 *)(lVar16 + 0x128);
                    lVar21 = *(long *)(lVar16 + 0x110);
                    do {
                      FUN_0028f9e0(*(undefined8 *)(*(long *)(lVar39 + 0x278) + (ulong)uVar12 * 8),
                                   &local_414,&local_3e0);
                      if (local_414 == 0x8b59) {
LAB_0030103c:
                        iVar11 = 0x10;
                      }
                      else if (local_414 < 0x8b5a) {
                        if (local_414 == 0x8b53) {
LAB_00300ed8:
                          iVar11 = 8;
                        }
                        else if (local_414 < 0x8b54) {
                          if (local_414 == 0x8b50) goto LAB_00300ed8;
                          if (local_414 < 0x8b51) {
                            if (local_414 - 0x1404 < 3) goto LAB_00300e90;
                          }
                          else {
                            if (local_414 == 0x8b51) goto LAB_00300ec8;
                            if (local_414 == 0x8b52) {
                              iVar11 = 0x10;
                            }
                          }
                        }
                        else if (local_414 == 0x8b56) {
LAB_00300e90:
                          iVar11 = 4;
                        }
                        else if (local_414 < 0x8b57) {
                          if (local_414 == 0x8b54) {
LAB_00300ec8:
                            iVar11 = 0xc;
                          }
                          else if (local_414 == 0x8b55) {
                            iVar11 = 0x10;
                          }
                        }
                        else {
                          if (local_414 == 0x8b57) goto LAB_00300ed8;
                          if (local_414 == 0x8b58) {
                            iVar11 = 0xc;
                          }
                        }
                      }
                      else if (local_414 == 0x8b67) {
                        iVar11 = 0xc;
                        local_3e0 = 2;
                      }
                      else if (local_414 < 0x8b68) {
                        if (local_414 == 0x8b5c) {
                          iVar11 = 0x10;
                          local_3e0 = 4;
                        }
                        else if (local_414 < 0x8b5d) {
                          if (local_414 == 0x8b5a) {
                            local_3e0 = 2;
                            goto LAB_00300ed8;
                          }
                          if (local_414 == 0x8b5b) {
                            local_3e0 = 3;
                            goto LAB_00300ec8;
                          }
                        }
                        else if (local_414 == 0x8b65) {
                          iVar11 = 8;
                          local_3e0 = 3;
                        }
                        else if (local_414 == 0x8b66) {
                          iVar11 = 8;
                          local_3e0 = 4;
                        }
                      }
                      else if (local_414 == 0x8b6a) {
                        iVar11 = 0x10;
                        local_3e0 = 3;
                      }
                      else if (local_414 < 0x8b6b) {
                        if (local_414 == 0x8b68) {
                          iVar11 = 0xc;
                          local_3e0 = 4;
                        }
                        else if (local_414 == 0x8b69) {
                          iVar11 = 0x10;
                          local_3e0 = 2;
                        }
                      }
                      else {
                        if (local_414 == 0x8dc7) goto LAB_00300ec8;
                        if (local_414 == 0x8dc8) goto LAB_0030103c;
                        if (local_414 == 0x8dc6) {
                          iVar11 = 8;
                        }
                      }
                      if (uVar12 != uVar24) {
                        iVar15 = iVar15 + iVar11 * local_3e0;
                      }
                      uVar12 = uVar12 + 1;
                    } while (uVar12 <= uVar24);
                    if (*(char *)((long)auStack_790 +
                                 uVar34 + lVar7 + lVar17 + lVar20 + lVar32 + 0x200) == '\0') {
                      uVar31 = puVar3[1];
                      *puVar1 = *puVar3;
                      puVar1[1] = uVar31;
                      *(ulong *)(lVar40 + lVar26) =
                           *(ulong *)(lVar16 + 0x128) & 0xffffffffffffc0 |
                           *(ulong *)(lVar40 + lVar26) & 0xff0000000000003f;
                      *(int *)((long)puVar1 + 0xc) =
                           local_498 + (int)*(undefined8 *)(lVar16 + 0x130);
                      if (bVar8) {
                        lVar26 = lVar21 + lVar40;
                        local_510 = local_510 & 0xffffffff;
                        *(uint *)(lVar21 + lVar40) = uVar13;
                        *(int *)(lVar26 + 4) = local_3e0;
                        iVar5 = *(int *)(puVar3 + 1);
                        *(int *)(lVar26 + 8) = iVar5;
                        uVar28 = (ulong)(uint)(local_51c * iVar5);
                        *(int *)(lVar26 + 0xc) = (int)*(undefined8 *)(lVar16 + 0x138);
                        uVar37 = 0;
                        if (uVar28 != 0) {
                          uVar37 = (ulong)(*(long *)(lVar16 + 0x130) - *(long *)(lVar16 + 0x138)) /
                                   uVar28;
                        }
                        if (uVar37 < local_510) {
                          local_510 = uVar37;
                        }
                      }
                      *(undefined1 *)
                       ((long)auStack_790 + uVar34 + lVar7 + lVar17 + lVar20 + lVar32 + 0x200) = 1;
                    }
                    *(undefined8 *)(lVar35 + (ulong)uVar14 * 8) = *puVar2;
                    local_498 = iVar15 + iVar11 * *(int *)((long)auStack_790 +
                                                          (ulong)uVar13 * 4 +
                                                          lVar17 + lVar20 + lVar32 + 0x200) +
                                local_498;
                  }
                  else {
                    local_418 = 0;
                    lVar21 = lVar16 + uVar34 * 0x20;
                    lVar38 = *(long *)(lVar16 + 0x110);
                    local_498 = (int)*(undefined8 *)(lVar21 + 0x120) -
                                (int)*(undefined8 *)(lVar21 + 0x128);
                    local_414 = 0xffffffff;
                    FUN_0028f9e0(*(undefined8 *)(*(long *)(lVar39 + 0x278) + (ulong)uVar24 * 8),
                                 &local_418,&local_414);
                    FUN_002feda0(local_418,&local_3e0,&local_414);
                    if (*(char *)((long)auStack_790 +
                                 uVar34 + lVar7 + lVar17 + lVar20 + lVar32 + 0x200) == '\0') {
                      uVar31 = puVar3[1];
                      *puVar1 = *puVar3;
                      puVar1[1] = uVar31;
                      *(ulong *)(lVar40 + lVar26) =
                           *(ulong *)(lVar21 + 0x128) & 0xffffffffffffc0 |
                           *(ulong *)(lVar40 + lVar26) & 0xff0000000000003f;
                      *(int *)((long)puVar1 + 0xc) =
                           local_498 + (int)*(undefined8 *)(lVar21 + 0x130);
                      if (bVar8) {
                        *(uint *)(lVar38 + lVar40) = uVar13;
                        lVar38 = lVar38 + lVar40;
                        *(uint *)(lVar38 + 4) = local_414;
                        local_510 = local_510 & 0xffffffff;
                        iVar11 = *(int *)(puVar3 + 1);
                        *(int *)(lVar38 + 8) = iVar11;
                        uVar28 = (ulong)(uint)(local_51c * iVar11);
                        *(int *)(lVar38 + 0xc) = (int)*(undefined8 *)(lVar21 + 0x138);
                        uVar37 = 0;
                        if (uVar28 != 0) {
                          uVar37 = (ulong)(*(long *)(lVar21 + 0x130) - *(long *)(lVar21 + 0x138)) /
                                   uVar28;
                        }
                        if (uVar37 < local_510) {
                          local_510 = uVar37;
                        }
                      }
                      *(undefined1 *)
                       ((long)auStack_790 + uVar34 + lVar7 + lVar17 + lVar20 + lVar32 + 0x200) = 1;
                    }
                    *(undefined8 *)(lVar35 + (ulong)uVar14 * 8) = *puVar2;
                    local_498 = local_498 +
                                *(int *)((long)auStack_790 +
                                        (ulong)uVar13 * 4 + lVar17 + lVar20 + lVar32 + 0x200) *
                                local_3e0;
                  }
                  *(int *)(lVar30 + 4) = local_498;
                  *(uint *)(lVar6 + lVar35) =
                       uVar24 & 0x1ff | *(uint *)(lVar6 + lVar35) & 0xfffffe00;
                }
                uVar27 = uVar27 + 1;
                uVar12 = *(uint *)(lVar36 + 0x200);
              } while (uVar27 < uVar12);
              if ((int)local_510 != -1) {
                **(int **)(lVar16 + 0x118) = (int)local_510;
                FUN_003a5e00(local_400,*(undefined8 *)(lVar16 + 0x118),
                             *(undefined4 *)(*(long *)(lVar22 + 0x134c8) + 0x8c));
              }
            }
            uVar31 = 1;
            if (bVar8) {
              FUN_003a5e00(local_410,*(undefined8 *)(lVar16 + 0x110),
                           *(undefined4 *)(*(long *)(lVar22 + 0x134c8) + 0x8c));
            }
            goto LAB_00300d58;
          }
        }
      }
    }
  }
LAB_00300e1c:
  uVar31 = 0;
  FUN_002b8dc0(lVar22,iVar11);
LAB_00300d58:
  FUN_003609c0(lVar23,0);
  return uVar31;
}


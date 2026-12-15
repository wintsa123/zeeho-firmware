// 功能：功能未能确认；可见对 memcpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00610e90
// address: 0x610e90
// body: available
// range: 0x610e90-0x612cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00610e90(long param_1,long param_2,char param_3)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  short sVar6;
  uint *puVar7;
  int *piVar8;
  bool bVar9;
  ushort uVar10;
  code *pcVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  uint *puVar20;
  int *piVar21;
  long *plVar22;
  long lVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  size_t sVar27;
  undefined8 *puVar28;
  undefined8 *__dest;
  byte bVar29;
  undefined8 *puVar30;
  ushort *puVar31;
  ulong uVar32;
  ulong *puVar33;
  int *piVar34;
  ulong uVar35;
  uint *puVar36;
  long lVar37;
  uint *puVar38;
  long lVar39;
  uint *puVar40;
  ulong *puVar41;
  ulong uVar42;
  long lVar43;
  ulong *puVar44;
  ulong uVar45;
  undefined8 *puVar46;
  undefined8 *puVar47;
  undefined8 *puVar48;
  undefined4 local_6b0;
  undefined4 local_688;
  uint local_67c;
  ulong local_630;
  ulong local_628;
  undefined8 *local_5e8;
  uint local_5e0;
  uint local_5dc;
  undefined8 local_5d8 [4];
  int local_5b8;
  undefined4 uStack_5b4;
  ulong uStack_5b0;
  ulong local_5a8;
  ulong uStack_5a0;
  ulong local_598;
  ulong uStack_590;
  ulong uStack_580;
  ulong local_578;
  ulong uStack_570;
  ulong local_568;
  ulong uStack_560;
  ulong *local_558;
  undefined8 local_550;
  ulong local_548;
  ulong uStack_540;
  ulong local_538;
  ulong uStack_530;
  uint *local_528;
  uint local_520;
  undefined4 local_51c;
  uint local_518 [4];
  undefined4 local_508;
  uint *local_500;
  uint local_4f8;
  uint local_4f4;
  uint local_4f0 [40];
  int *local_450;
  uint local_448;
  uint local_444;
  int local_440 [40];
  undefined8 local_3a0;
  undefined8 local_398;
  ulong local_390;
  undefined8 uStack_388;
  ulong *local_2d0;
  undefined8 local_2c8;
  ulong local_2c0;
  ulong local_2b8;
  undefined8 local_2b0;
  
  local_5dc = 4;
  local_5e0 = 0;
  puVar46 = *(undefined8 **)(param_2 + 0x20);
  local_5e8 = local_5d8;
  lVar18 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if (puVar46 != (undefined8 *)(param_2 + 0x18)) {
    local_67c = 0;
LAB_00610f44:
    bVar29 = *(byte *)((long)puVar46 + 0x12);
    if ((bVar29 >> 3 & 1) != 0) {
LAB_00610f4c:
      if ((bVar29 & 7) == 0) goto LAB_00610f54;
LAB_00611034:
      puVar31 = (ushort *)puVar46[3];
LAB_00611038:
      local_4f8 = 0;
      local_4f4 = 4;
      uVar10 = puVar31[2];
      uVar45 = (ulong)(byte)uVar10;
      local_500 = local_4f0;
      iVar13 = FUN_00a5a250(puVar46);
      uVar16 = iVar13 - 1;
      if (iVar13 == 0) {
        uVar16 = 0;
      }
      uVar17 = (uint)(byte)uVar10;
      while (uVar17 != uVar16) {
        lVar23 = uVar45 * 0x20;
        lVar43 = puVar46[5];
        lVar37 = lVar43 + lVar23;
        uVar17 = (uint)uVar45;
        if ((*(char *)(lVar43 + lVar23) == '\0') &&
           ((((*(byte *)(lVar37 + 3) & 1) != 0 || ((*(byte *)(lVar37 + 2) & 0xf0) == 0)) &&
            ((int)*(uint *)(lVar37 + 4) < 0)))) {
          uVar14 = *(uint *)(param_1 + 0x90);
          lVar39 = *(long *)(param_1 + 0x80);
          if (uVar14 != 0) {
            uVar2 = *(uint *)(lVar37 + 4) & 0x7fffffff;
            uVar45 = (ulong)(uVar2 * 0x25 & uVar14 - 1);
            lVar37 = uVar45 * 0x28;
            if (uVar2 == *(uint *)(lVar39 + lVar37)) {
LAB_006110f8:
              lVar37 = lVar39 + lVar37;
              if (lVar37 != lVar39 + (ulong)uVar14 * 0x28) {
                uVar19 = FUN_006d1cd8(puVar46);
                if (((0xf < ((uint)uVar19 & 0x1f)) || (((uint)uVar19 >> 7 & 1) == 0)) ||
                   (((uint)((ulong)uVar19 >> 8) & 3) != uVar17)) {
                  uVar14 = *(uint *)(lVar43 + lVar23) >> 8 & 0xfff;
                  if (uVar14 == 0) {
LAB_00611144:
                    local_2c8 = *(ulong **)(lVar37 + 8);
                    local_2c0 = *(ulong *)(lVar37 + 0x10);
                    local_2b8 = *(ulong *)(lVar37 + 0x18);
                    local_2b0 = *(undefined8 *)(lVar37 + 0x20);
                    if (local_4f4 <= local_4f8) {
                      FUN_00610750(&local_500,0);
                    }
                    puVar38 = local_500 + (ulong)local_4f8 * 10;
                    if (puVar38 != (uint *)0x0) {
                      local_2d0 = (ulong *)CONCAT44(local_2d0._4_4_,uVar17);
LAB_00611f18:
                      *(ulong **)puVar38 = local_2d0;
                      *(ulong **)(puVar38 + 2) = local_2c8;
                      *(ulong *)(puVar38 + 4) = local_2c0;
                      *(ulong *)(puVar38 + 6) = local_2b8;
                      *(undefined8 *)(puVar38 + 8) = local_2b0;
                    }
                  }
                  else {
                    cVar12 = *(char *)(lVar37 + 8);
                    if (((byte)(cVar12 - 9U) < 2) || (cVar12 == '\x04')) {
                      uVar19 = *(undefined8 *)(lVar37 + 8);
                      local_398 = *(ulong *)(lVar37 + 0x10);
                      iVar13 = 2;
                      if (uVar14 < 2) {
                        iVar13 = 1;
                      }
                      local_390 = *(ulong *)(lVar37 + 0x18);
                      uStack_388 = *(undefined8 *)(lVar37 + 0x20);
                      local_3a0._0_4_ = (uint)uVar19;
                      local_3a0 = (ulong *)CONCAT44((int)((ulong)uVar19 >> 0x20),
                                                    (uint)local_3a0 & 0xfff00000 |
                                                    (uint)local_3a0 & 0xff | iVar13 << 8);
                      local_2c8 = local_3a0;
                      local_2c0 = local_398;
                      local_2b8 = local_390;
                      local_2b0 = uStack_388;
                      if (local_4f4 <= local_4f8) {
                        FUN_00610750(&local_500,0);
                      }
                      puVar38 = local_500 + (ulong)local_4f8 * 10;
                      if (puVar38 != (uint *)0x0) {
                        local_2d0 = (ulong *)CONCAT44(local_2d0._4_4_,uVar17);
                        local_2c8 = (ulong *)CONCAT44(local_2c8._4_4_,
                                                      (uint)local_2c8 & 0xfff00000 |
                                                      (uint)local_2c8 & 0xff | iVar13 << 8);
                        goto LAB_00611f18;
                      }
                    }
                    else {
                      if (cVar12 != '\x01') goto LAB_00611144;
                      uVar45 = *(ulong *)(lVar37 + 0x18);
                      if (uVar14 == 1) {
                        uVar32 = uVar45 & 0xffffffff;
                      }
                      else {
                        uVar32 = (long)uVar45 >> 0x20;
                        if (uVar14 != 3) {
                          uVar32 = uVar45;
                        }
                      }
                      local_3a0 = *(ulong **)(lVar37 + 8);
                      local_398 = *(ulong *)(lVar37 + 0x10);
                      uStack_388 = *(undefined8 *)(lVar37 + 0x20);
                      local_390 = uVar32;
                      local_2c8 = local_3a0;
                      local_2c0 = local_398;
                      local_2b8 = uVar32;
                      local_2b0 = uStack_388;
                      if (local_4f4 <= local_4f8) {
                        FUN_00610750(&local_500,0);
                      }
                      puVar38 = local_500 + (ulong)local_4f8 * 10;
                      if (puVar38 != (uint *)0x0) {
                        local_2d0 = (ulong *)CONCAT44(local_2d0._4_4_,uVar17);
                        local_2b8 = uVar32;
                        goto LAB_00611f18;
                      }
                    }
                  }
                  local_4f8 = local_4f8 + 1;
                }
              }
            }
            else if (*(uint *)(lVar39 + lVar37) != 0xffffffff) {
              iVar13 = 1;
              do {
                uVar3 = (int)uVar45 + iVar13;
                iVar13 = iVar13 + 1;
                uVar45 = (ulong)(uVar3 & uVar14 - 1);
                lVar37 = uVar45 * 0x28;
                if (uVar2 == *(uint *)(lVar39 + lVar37)) goto LAB_006110f8;
              } while (*(uint *)(lVar39 + lVar37) != 0xffffffff);
            }
          }
        }
        uVar17 = uVar17 + 2;
        uVar45 = (ulong)uVar17;
      }
      uVar19 = *(undefined8 *)(param_1 + 0x70);
      local_448 = 0;
      local_444 = 4;
      local_450 = local_440;
      if (local_4f8 != 0) {
        local_3a0 = &local_390;
        local_398 = 0x400000000;
        bVar29 = 2;
        if (*(short *)(puVar46 + 2) == -1) {
          bVar29 = *(byte *)((long)puVar46 + 0x12) & 7;
        }
        FUN_006c33d0(puVar46,bVar29,0,&local_3a0);
        lVar37 = puVar46[3];
        local_2d0 = &local_2c0;
        bVar29 = *(byte *)(lVar37 + 4);
        puVar38 = local_500 + (ulong)local_4f8 * 10;
        uVar45 = *(ulong *)(lVar37 + 0x10) & 1;
        local_2c8 = (ulong *)&DAT_800000000;
        if (local_500 != puVar38) {
          puVar40 = local_500;
          do {
            uVar16 = *puVar40;
            uVar15 = FUN_006cdca0(lVar37,uVar16);
            cVar12 = FUN_006c3078(puVar46[3],uVar16,puVar40 + 2,uVar15);
            if (cVar12 == '\0') {
              lVar37 = FUN_006ce328(puVar46[3],(uVar16 - bVar29 >> 1) + 3);
              if (lVar37 == 0) {
LAB_00611984:
                FUN_006c2d84(&local_5b8,puVar40 + 2);
                puVar24 = local_3a0 + (local_398 & 0xffffffff) * 6;
                puVar44 = local_3a0;
                if (local_3a0 != puVar24) {
                  do {
                    cVar12 = FUN_006c315c(&local_5b8,puVar44,1);
                    if (cVar12 != '\0') break;
                    puVar44 = puVar44 + 6;
                  } while (puVar24 != puVar44);
                  if (puVar44 != local_3a0 + (local_398 & 0xffffffff) * 6) goto LAB_0061130c;
                }
                uVar15 = *(undefined4 *)(puVar46[5] + (ulong)uVar16 * 0x20 + 4);
                if ((local_5b8 == 1) && (lVar37 = FUN_00a80f10(uVar19,uVar15), lVar37 != 0)) {
                  uVar32 = puVar46[4];
                  iVar13 = *(int *)(*(long *)(param_1 + 0x78) + 0x80);
                  lVar23 = *(long *)(*(long *)(param_1 + 0x78) + 0x70);
                  if (iVar13 == 0) {
                    uVar17 = 0;
LAB_0061290c:
                    uVar14 = 0;
                  }
                  else {
                    uVar14 = iVar13 - 1;
                    uVar35 = (ulong)(((uint)(uVar32 >> 4) & 0xfffffff ^ (uint)uVar32 >> 9) & uVar14)
                    ;
                    lVar43 = uVar35 * 0x10;
                    if (uVar32 == *(ulong *)(lVar23 + lVar43)) {
LAB_006120d8:
                      plVar22 = *(long **)(lVar23 + lVar43 + 8);
                      if (plVar22 != (long *)0x0) {
                        uVar17 = 1;
                        for (plVar22 = (long *)*plVar22; plVar22 != (long *)0x0;
                            plVar22 = (long *)*plVar22) {
                          uVar17 = uVar17 + 1;
                        }
                        goto LAB_006120fc;
                      }
                      uVar32 = *(ulong *)(lVar37 + 0x20);
                      uVar17 = 0;
                    }
                    else {
                      uVar17 = 0;
                      if (*(ulong *)(lVar23 + lVar43) != 0xfffffffffffffff8) {
                        iVar13 = 1;
                        do {
                          uVar17 = (int)uVar35 + iVar13;
                          iVar13 = iVar13 + 1;
                          uVar35 = (ulong)(uVar17 & uVar14);
                          lVar43 = uVar35 * 0x10;
                          if (uVar32 == *(ulong *)(lVar23 + lVar43)) goto LAB_006120d8;
                        } while (*(ulong *)(lVar23 + lVar43) != 0xfffffffffffffff8);
                        uVar17 = 0;
                      }
LAB_006120fc:
                      uVar32 = *(ulong *)(lVar37 + 0x20);
                    }
                    uVar35 = (ulong)(((uint)(uVar32 >> 4) & 0xfffffff ^ (uint)uVar32 >> 9) & uVar14)
                    ;
                    lVar37 = uVar35 * 0x10;
                    if (uVar32 != *(ulong *)(lVar23 + lVar37)) {
                      if (*(ulong *)(lVar23 + lVar37) != 0xfffffffffffffff8) {
                        iVar13 = 1;
                        do {
                          uVar2 = (int)uVar35 + iVar13;
                          iVar13 = iVar13 + 1;
                          uVar35 = (ulong)(uVar2 & uVar14);
                          lVar37 = uVar35 * 0x10;
                          if (uVar32 == *(ulong *)(lVar23 + lVar37)) goto LAB_00612120;
                        } while (*(ulong *)(lVar23 + lVar37) != 0xfffffffffffffff8);
                      }
                      goto LAB_0061290c;
                    }
LAB_00612120:
                    plVar22 = *(long **)(lVar23 + lVar37 + 8);
                    uVar14 = 0;
                    if (plVar22 != (long *)0x0) {
                      uVar14 = 1;
                      for (plVar22 = (long *)*plVar22; plVar22 != (long *)0x0;
                          plVar22 = (long *)*plVar22) {
                        uVar14 = uVar14 + 1;
                      }
                    }
                  }
                  if ((uVar14 < uVar17) && (lVar37 = FUN_0060cfa0(puVar46,uVar19), lVar37 != 0)) {
                    if (((*(ushort *)(lVar37 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)(lVar37 + 0x36) & 4) != 0)) {
                      uVar17 = (uint)((ulong)*(undefined8 *)(*(long *)(lVar37 + 0x18) + 8) >> 8) & 1
                      ;
                    }
                    else {
                      uVar17 = FUN_00a59d64(lVar37,0x100,1);
                      uVar17 = uVar17 & 0xff;
                    }
                    if (uVar17 != 0) {
                      puVar30 = puVar46;
                      if ((*(byte *)((long)puVar46 + 0x12) >> 3 & 1) == 0) {
                        puVar30 = (undefined8 *)
                                  FUN_00665540(puVar46,*(long *)(*(long *)(puVar46[4] + 0x38) + 8) +
                                                       0x308);
                      }
                      if ((*(byte *)((long)puVar30 + 0x12) & 3) == 1) goto joined_r0x006112d4;
                    }
                  }
                }
                local_558 = (ulong *)CONCAT44(uStack_5b4,local_5b8);
                uStack_580 = uStack_5b0;
                local_550 = uStack_5b0;
                local_51c = 4;
                local_520 = 1;
                local_578 = local_5a8;
                uStack_570 = uStack_5a0;
                puVar24 = local_2d0 + ((ulong)local_2c8 & 0xffffffff) * 0xb;
                local_548 = local_5a8;
                uStack_540 = uStack_5a0;
                local_568 = local_598;
                uStack_560 = uStack_590;
                local_538 = local_598;
                uStack_530 = uStack_590;
                puVar44 = local_2d0;
                local_528 = local_518;
                local_518[0] = uVar16;
                local_508 = uVar15;
                if (local_2d0 == puVar24) {
                  puVar44 = puVar24;
LAB_006125d8:
                  uVar16 = (uint)local_2c8;
                  if (local_2c8._4_4_ <= (uint)local_2c8) {
                    uVar32 = (ulong)local_2c8._4_4_ + 2;
                    uVar35 = uVar32 | uVar32 >> 1;
                    uVar35 = uVar35 | uVar35 >> 2;
                    uVar35 = uVar35 | uVar35 >> 4;
                    uVar35 = uVar35 | uVar35 >> 8;
                    uVar32 = (uVar35 | uVar35 >> 0x10 | uVar32 >> 0x20) + 1;
                    if (uVar32 < 0x100000000) {
                      local_688 = (undefined4)uVar32;
                      sVar27 = uVar32 * 0x58;
                    }
                    else {
                      sVar27 = 0x57ffffffa8;
                      local_688 = 0xffffffff;
                    }
                    puVar25 = malloc(sVar27);
                    if (puVar25 == (ulong *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      puVar24 = local_2d0 + ((ulong)local_2c8 & 0xffffffff) * 0xb;
                      puVar44 = local_2d0;
                    }
                    if (puVar44 != puVar24) {
                      puVar41 = puVar25;
                      do {
                        if (puVar41 != (ulong *)0x0) {
                          uVar32 = puVar44[1];
                          *puVar41 = *puVar44;
                          puVar41[1] = uVar32;
                          puVar26 = puVar41 + 8;
                          uVar32 = puVar44[3];
                          puVar41[2] = puVar44[2];
                          puVar41[3] = uVar32;
                          uVar32 = puVar44[5];
                          puVar41[4] = puVar44[4];
                          puVar41[5] = uVar32;
                          puVar41[6] = (ulong)puVar26;
                          *(undefined4 *)(puVar41 + 7) = 0;
                          *(undefined4 *)((long)puVar41 + 0x3c) = 4;
                          uVar16 = (uint)puVar44[7];
                          if ((uVar16 != 0) && (puVar41 + 6 != puVar44 + 6)) {
                            puVar33 = puVar44 + 8;
                            if (puVar33 == (ulong *)puVar44[6]) {
                              uVar32 = (ulong)uVar16;
                              if (4 < uVar32) {
                                FUN_00ffe354(puVar41 + 6,puVar26,uVar32,4);
                                puVar33 = (ulong *)puVar44[6];
                                puVar26 = (ulong *)puVar41[6];
                                uVar32 = (ulong)(uint)puVar44[7];
                              }
                              if (uVar32 != 0) {
                                memcpy(puVar26,puVar33,uVar32 << 2);
                              }
                              *(uint *)(puVar41 + 7) = uVar16;
                              *(undefined4 *)(puVar44 + 7) = 0;
                            }
                            else {
                              puVar41[6] = puVar44[6];
                              *(int *)(puVar41 + 7) = (int)puVar44[7];
                              *(undefined4 *)((long)puVar41 + 0x3c) =
                                   *(undefined4 *)((long)puVar44 + 0x3c);
                              puVar44[6] = (ulong)puVar33;
                              *(undefined4 *)((long)puVar44 + 0x3c) = 0;
                              *(undefined4 *)(puVar44 + 7) = 0;
                            }
                          }
                          *(int *)(puVar41 + 10) = (int)puVar44[10];
                        }
                        puVar26 = local_2d0;
                        puVar44 = puVar44 + 0xb;
                        puVar41 = puVar41 + 0xb;
                      } while (puVar24 != puVar44);
                      if (local_2d0 == local_2d0 + ((ulong)local_2c8 & 0xffffffff) * 0xb) {
                        puVar44 = local_2d0;
                      }
                      else {
                        puVar44 = local_2d0 + ((ulong)local_2c8 & 0xffffffff) * 0xb;
                        do {
                          puVar24 = puVar44 + -0xb;
                          if ((ulong *)puVar44[-5] != puVar44 + -3) {
                            free((ulong *)puVar44[-5]);
                          }
                          puVar44 = puVar24;
                        } while (puVar24 != puVar26);
                        puVar44 = local_2d0;
                      }
                    }
                    if (puVar44 != &local_2c0) {
                      free(puVar44);
                    }
                    puVar44 = local_2c8;
                    local_2c8 = (ulong *)CONCAT44(local_688,(uint)local_2c8);
                    puVar24 = puVar25 + ((ulong)puVar44 & 0xffffffff) * 0xb;
                    uVar16 = (uint)local_2c8;
                    local_2d0 = puVar25;
                  }
                  uVar17 = local_520;
                  if (puVar24 != (ulong *)0x0) {
                    *puVar24 = (ulong)local_558;
                    puVar24[1] = local_550;
                    puVar24[2] = local_548;
                    puVar24[3] = uStack_540;
                    puVar24[4] = local_538;
                    puVar24[5] = uStack_530;
                    *(undefined4 *)(puVar24 + 7) = 0;
                    puVar44 = puVar24 + 8;
                    puVar24[6] = (ulong)puVar44;
                    *(undefined4 *)((long)puVar24 + 0x3c) = 4;
                    if ((local_520 != 0) && ((uint **)(puVar24 + 6) != &local_528)) {
                      uVar32 = (ulong)local_520;
                      if (4 < uVar32) {
                        FUN_00ffe354(puVar24 + 6,puVar44,uVar32,4);
                        puVar44 = (ulong *)puVar24[6];
                        uVar32 = (ulong)local_520;
                      }
                      if (local_528 != local_528 + uVar32) {
                        memcpy(puVar44,local_528,uVar32 * 4);
                      }
                      *(uint *)(puVar24 + 7) = uVar17;
                    }
                    *(undefined4 *)(puVar24 + 10) = local_508;
                    uVar16 = (uint)local_2c8;
                  }
                  local_2c8 = (ulong *)CONCAT44(local_2c8._4_4_,uVar16 + 1);
                }
                else {
                  do {
                    cVar12 = FUN_006c315c(&local_558,puVar44,1);
                    if (cVar12 != '\0') break;
                    puVar44 = puVar44 + 0xb;
                  } while (puVar24 != puVar44);
                  puVar24 = puVar44;
                  if (puVar24 == local_2d0 + ((ulong)local_2c8 & 0xffffffff) * 0xb) {
                    puVar44 = local_2d0;
                    goto LAB_006125d8;
                  }
                  uVar17 = (uint)puVar24[7];
                  if (*(uint *)((long)puVar24 + 0x3c) <= uVar17) {
                    FUN_00ffe354(puVar24 + 6,puVar24 + 8,0,4);
                    uVar17 = (uint)puVar24[7];
                  }
                  *(uint *)(puVar24[6] + (ulong)uVar17 * 4) = uVar16;
                  *(int *)(puVar24 + 7) = (int)puVar24[7] + 1;
                }
                if (local_528 != local_518) {
                  free(local_528);
                }
              }
              else {
                if (*(char *)(lVar37 + 6) != '\0') goto LAB_0061130c;
                if ((*(uint *)(lVar37 + 0xc) & 0xf8) != 0) goto LAB_00611984;
              }
            }
            else {
LAB_0061130c:
              if (local_444 <= local_448) {
                FUN_00610750(&local_450,0);
              }
              piVar21 = local_450 + (ulong)local_448 * 10;
              if (piVar21 != (int *)0x0) {
                uVar4 = *(undefined8 *)(puVar40 + 2);
                *(undefined8 *)piVar21 = *(undefined8 *)puVar40;
                *(undefined8 *)(piVar21 + 2) = uVar4;
                uVar4 = *(undefined8 *)(puVar40 + 6);
                *(undefined8 *)(piVar21 + 4) = *(undefined8 *)(puVar40 + 4);
                *(undefined8 *)(piVar21 + 6) = uVar4;
                *(undefined8 *)(piVar21 + 8) = *(undefined8 *)(puVar40 + 8);
              }
              local_448 = local_448 + 1;
            }
joined_r0x006112d4:
            if (puVar38 == puVar40 + 10) goto LAB_00611364;
            puVar40 = puVar40 + 10;
            lVar37 = puVar46[3];
          } while( true );
        }
        uVar32 = 0;
        goto LAB_00611374;
      }
      goto LAB_006111b4;
    }
    FUN_00665540(puVar46,lVar18 + 0x308);
    bVar29 = *(byte *)((long)puVar46 + 0x12);
    if ((bVar29 >> 3 & 1) != 0) goto LAB_00610f4c;
    puVar31 = (ushort *)puVar46[3];
    uVar10 = *puVar31;
    if (uVar10 == 0x1f0) goto LAB_00611038;
    if (0x1f0 < uVar10) {
      if ((uVar10 == 0x3bd) || (uVar10 == 0x3f3)) goto LAB_00611038;
LAB_00611028:
      if ((*(ulong *)(puVar31 + 8) >> 1 & 7) == 0) goto LAB_00610f54;
      goto LAB_00611034;
    }
    if (uVar10 != 0x135) {
      if (uVar10 != 0x1e4) goto LAB_00611028;
      goto LAB_00611038;
    }
    goto LAB_00610f54;
  }
  local_67c = 0;
LAB_00610f7c:
  puVar46 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar46 == (code *)&LAB_005ce910) {
    puVar30 = (undefined8 *)puVar46[1];
    if (puVar30 == (undefined8 *)puVar46[2]) {
LAB_00610fe4:
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1000,0x610ff0);
      (*pcVar11)();
    }
    if ((undefined *)*puVar30 != &DAT_013eb090) {
      do {
        puVar30 = puVar30 + 2;
        if ((undefined8 *)puVar46[2] == puVar30) goto LAB_00610fe4;
      } while ((undefined *)*puVar30 != &DAT_013eb090);
    }
    plVar22 = (long *)puVar30[1];
  }
  else {
    plVar22 = (long *)(**(code **)*puVar46)(puVar46,&DAT_013eb090);
  }
  lVar18 = (**(code **)(*plVar22 + 0x60))(plVar22,&DAT_013eb090);
  puVar46 = local_5e8 + local_5e0;
  if (local_5e8 == puVar46) {
    uVar16 = 0;
LAB_00612220:
    if (local_5e8 != local_5d8) {
      free(local_5e8);
    }
    return uVar16 | local_67c;
  }
  uVar16 = 0;
  puVar30 = local_5e8;
LAB_006121c8:
  puVar44 = (ulong *)*puVar30;
  lVar37 = *(long *)(param_1 + 0x70);
  uVar17 = *(uint *)(puVar44[5] + 4);
  if ((int)uVar17 < 0) {
    lVar23 = *(long *)(*(long *)(lVar37 + 0x18) + ((ulong)uVar17 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar23 = *(long *)(*(long *)(lVar37 + 0xf8) + (ulong)uVar17 * 8);
  }
  if (lVar23 != 0) {
    bVar29 = *(byte *)(lVar23 + 3);
    while ((bVar29 & 1) != 0) {
      lVar23 = *(long *)(lVar23 + 0x18);
      if (lVar23 == 0) goto LAB_00612210;
      bVar29 = *(byte *)(lVar23 + 3);
    }
    do {
      lVar23 = *(long *)(lVar23 + 0x18);
      if (lVar23 == 0) {
        if ((int)uVar17 < 0) {
          lVar37 = *(long *)(*(long *)(lVar37 + 0x18) + ((ulong)uVar17 & 0x7fffffff) * 0x10 + 8);
        }
        else {
          lVar37 = *(long *)(*(long *)(lVar37 + 0xf8) + (ulong)uVar17 * 8);
        }
        if ((lVar37 == 0) || ((*(byte *)(lVar37 + 3) & 1) == 0)) goto LAB_00612288;
        lVar37 = *(long *)(lVar37 + 0x18);
        if (lVar37 != 0) goto LAB_00612280;
        lVar37 = 0;
        goto LAB_00612288;
      }
    } while ((*(byte *)(lVar23 + 3) & 1) != 0);
  }
  goto LAB_00612210;
LAB_00611364:
  uVar32 = ((ulong)local_2c8 & 0xffffffff) * 0x58;
LAB_00611374:
  puVar24 = local_2d0;
  puVar44 = (ulong *)((long)local_2d0 + uVar32);
  uVar42 = (ulong)((uint)local_398 != 0);
  uVar35 = local_628 & 0xffffffffffffff00 | uVar42;
  if (puVar44 != local_2d0) {
    FUN_0060e378(local_2d0,puVar44,(0x3f - LZCOUNT(((long)uVar32 >> 3) * 0x2e8ba2e8ba2e8ba3)) * 2,
                 param_1,uVar35);
    if (uVar32 < 0x5d8) {
      FUN_0060de58(puVar24,puVar44,param_1,local_628 & 0xffffffffffffff00 | uVar42);
    }
    else {
      puVar25 = puVar24 + 0xb0;
      FUN_0060de58(puVar24,puVar25,param_1,local_628 & 0xffffffffffffff00 | uVar42);
      if (puVar44 != puVar25) {
        do {
          local_630 = local_630 & 0xffffffffffffff00 | uVar42;
          puVar24 = puVar25 + 0xb;
          FUN_0060da3c(puVar25,param_1,local_630);
          puVar25 = puVar24;
        } while (puVar44 != puVar24);
      }
    }
    puVar44 = local_2d0 + ((ulong)local_2c8 & 0xffffffff) * 0xb;
    if (local_2d0 != puVar44) {
      puVar24 = local_2d0;
      do {
        puVar41 = local_3a0 + (local_398 & 0xffffffff) * 6;
        puVar25 = local_3a0;
        if (local_3a0 == puVar41) {
LAB_00611cb0:
          if (local_398._4_4_ <= (uint)local_398) {
            FUN_00ffe354(&local_3a0,&local_390,0,0x30);
            puVar41 = local_3a0 + (local_398 & 0xffffffff) * 6;
          }
          uVar32 = puVar24[1];
          *puVar41 = *puVar24;
          puVar41[1] = uVar32;
          uVar32 = puVar24[3];
          puVar41[2] = puVar24[2];
          puVar41[3] = uVar32;
          uVar32 = puVar24[5];
          puVar41[4] = puVar24[4];
          puVar41[5] = uVar32;
          uVar32 = (local_398 & 0xffffffff) + 1;
          local_398 = CONCAT44(local_398._4_4_,(int)uVar32);
          puVar25 = local_3a0 + (uVar32 & 0xffffffff) * 6;
        }
        else {
          do {
            cVar12 = FUN_006c315c(puVar24,puVar25,1);
            if (cVar12 != '\0') break;
            puVar25 = puVar25 + 6;
          } while (puVar41 != puVar25);
          puVar41 = puVar25;
          uVar32 = local_398 & 0xffffffff;
          puVar25 = local_3a0 + uVar32 * 6;
          if (puVar41 == puVar25) goto LAB_00611cb0;
        }
        uVar16 = (uint)uVar32;
        if ((((int)*puVar24 == 2) && ((char)puVar24[1] != '\0')) &&
           (((uint)puVar24[1] >> 9 & 1) != 0)) {
          local_558 = (ulong *)*puVar24;
          local_548 = puVar24[2];
          uStack_540 = puVar24[3];
          local_538 = puVar24[4];
          uStack_530 = puVar24[5];
          local_550._0_4_ = (uint)puVar24[1];
          local_550._4_4_ = (uint)(puVar24[1] >> 0x20);
          local_550 = CONCAT44(local_550._4_4_,
                               (uint)local_550 & 0xfff00000 | (uint)local_550 & 0xff | 0x100);
          puVar41 = local_3a0;
          if (local_3a0 != puVar25) {
            do {
              cVar12 = FUN_006c315c(&local_558,puVar41,1);
              if (cVar12 != '\0') {
                puVar25 = puVar41;
                break;
              }
              puVar41 = puVar41 + 6;
            } while (puVar41 != puVar25);
            puVar41 = local_3a0 + (local_398 & 0xffffffff) * 6;
            uVar16 = (uint)local_398;
            if (puVar25 != puVar41) goto LAB_006114dc;
          }
          if (local_398._4_4_ <= uVar16) {
            FUN_00ffe354(&local_3a0,&local_390,0,0x30);
            puVar25 = local_3a0 + (local_398 & 0xffffffff) * 6;
          }
          *puVar25 = (ulong)local_558;
          puVar25[1] = local_550;
          puVar25[2] = local_548;
          puVar25[3] = uStack_540;
          puVar25[4] = local_538;
          puVar25[5] = uStack_530;
          uVar16 = (uint)local_398 + 1;
          local_398 = CONCAT44(local_398._4_4_,uVar16);
          puVar41 = local_3a0 + (ulong)uVar16 * 6;
          if (local_3a0 != puVar41) goto LAB_006114e4;
LAB_00611c6c:
          uVar17 = 0;
          uVar16 = 0;
        }
        else {
          puVar41 = puVar25;
LAB_006114dc:
          if (local_3a0 == puVar41) goto LAB_00611c6c;
LAB_006114e4:
          uVar16 = 0;
          puVar25 = local_3a0;
          do {
            puVar26 = puVar25 + 6;
            if ((int)*puVar25 != 1) {
              uVar16 = uVar16 + 1;
            }
            puVar25 = puVar26;
          } while (puVar41 != puVar26);
          local_558 = &local_548;
          uVar17 = 0;
          local_550 = 0x400000000;
          puVar26 = &local_548;
          puVar25 = local_3a0;
LAB_00611534:
          do {
            if ((int)*puVar25 == 1) {
              puVar33 = (ulong *)((long)puVar26 + (ulong)uVar17 * 4);
              if (puVar33 == puVar26) {
LAB_0061157c:
                if (local_550._4_4_ <= uVar17) {
                  FUN_00ffe354(&local_558,&local_548,0,4);
                  puVar33 = (ulong *)((long)local_558 + (local_550 & 0xffffffff) * 4);
                }
                puVar26 = puVar25 + 5;
                puVar25 = puVar25 + 6;
                *(int *)puVar33 = (int)*puVar26;
                uVar17 = (uint)local_550 + 1;
                local_550 = CONCAT44(local_550._4_4_,uVar17);
                puVar26 = local_558;
                if (puVar41 == puVar25) break;
                goto LAB_00611534;
              }
              iVar13 = (int)*puVar26;
              puVar1 = puVar26;
              while ((int)puVar25[5] != iVar13) {
                puVar1 = (ulong *)((long)puVar1 + 4);
                if (puVar33 == puVar1) goto LAB_0061157c;
                iVar13 = *(int *)puVar1;
              }
            }
            puVar25 = puVar25 + 6;
          } while (puVar41 != puVar25);
          if (puVar26 != &local_548) {
            free(puVar26);
          }
        }
        if (uVar45 == 0) {
          uVar16 = uVar16 + 1 >> 1;
        }
        uVar14 = FUN_006cdbc4();
        if (uVar14 < uVar16 + uVar17) {
          if (((DAT_013e4828 != 0) && ((int)*puVar24 == 1)) &&
             ((cVar12 = FUN_006cd260((int)puVar24[5]), cVar12 != '\0' &&
              (((uint)local_398 == 2 && ((int)*local_3a0 == 1)))))) {
            cVar12 = FUN_006cd260((int)local_3a0[5]);
            puVar44 = local_3a0;
            if ((cVar12 != '\0') && (uVar45 == 0)) {
              uVar16 = *(uint *)(param_1 + 0x378);
              if (uVar16 < *(uint *)(param_1 + 0x37c)) {
                puVar30 = *(undefined8 **)(param_1 + 0x370);
              }
              else {
                uVar45 = (ulong)*(uint *)(param_1 + 0x37c) + 2;
                uVar32 = uVar45 | uVar45 >> 1;
                uVar32 = uVar32 | uVar32 >> 2;
                uVar32 = uVar32 | uVar32 >> 4;
                uVar32 = uVar32 | uVar32 >> 8;
                local_558 = (ulong *)((uVar32 | uVar32 >> 0x10 | uVar45 >> 0x20) + 1);
                if (local_558 < (ulong *)0x100000000) {
                  local_6b0 = SUB84(local_558,0);
                  sVar27 = (long)local_558 * 0x90;
                }
                else {
                  local_6b0 = 0xffffffff;
                  sVar27 = 0x8fffffff70;
                  local_558 = (ulong *)0xffffffff;
                }
                puVar30 = malloc(sVar27);
                if (puVar30 == (undefined8 *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar16 = *(uint *)(param_1 + 0x378);
                }
                puVar28 = *(undefined8 **)(param_1 + 0x370);
                puVar48 = puVar28 + (ulong)uVar16 * 0x12;
                if (puVar28 != puVar48) {
                  puVar47 = puVar30;
                  do {
                    if (puVar47 != (undefined8 *)0x0) {
                      __dest = puVar47 + 9;
                      *puVar47 = *puVar28;
                      uVar19 = puVar28[2];
                      puVar47[1] = puVar28[1];
                      puVar47[2] = uVar19;
                      uVar19 = puVar28[4];
                      puVar47[3] = puVar28[3];
                      puVar47[4] = uVar19;
                      uVar19 = puVar28[6];
                      puVar47[5] = puVar28[5];
                      puVar47[6] = uVar19;
                      puVar47[7] = __dest;
                      *(undefined4 *)(puVar47 + 8) = 0;
                      *(undefined4 *)((long)puVar47 + 0x44) = 4;
                      uVar16 = *(uint *)(puVar28 + 8);
                      if ((uVar16 != 0) && (puVar47 + 7 != puVar28 + 7)) {
                        uVar45 = (ulong)uVar16;
                        if (4 < uVar45) {
                          FUN_00ffe354(puVar47 + 7,__dest,uVar45,4);
                          __dest = (undefined8 *)puVar47[7];
                          uVar45 = (ulong)*(uint *)(puVar28 + 8);
                        }
                        if (uVar45 != 0) {
                          memcpy(__dest,(void *)puVar28[7],uVar45 << 2);
                        }
                        *(uint *)(puVar47 + 8) = uVar16;
                      }
                      *(undefined4 *)(puVar47 + 0xb) = *(undefined4 *)(puVar28 + 0xb);
                      uVar19 = puVar28[0xd];
                      puVar47[0xc] = puVar28[0xc];
                      puVar47[0xd] = uVar19;
                      uVar19 = puVar28[0xf];
                      puVar47[0xe] = puVar28[0xe];
                      puVar47[0xf] = uVar19;
                      uVar19 = puVar28[0x11];
                      puVar47[0x10] = puVar28[0x10];
                      puVar47[0x11] = uVar19;
                    }
                    puVar28 = puVar28 + 0x12;
                    puVar47 = puVar47 + 0x12;
                  } while (puVar48 != puVar28);
                  puVar28 = *(undefined8 **)(param_1 + 0x370);
                  puVar48 = puVar28 + (ulong)*(uint *)(param_1 + 0x378) * 0x12;
                  if (puVar28 != puVar28 + (ulong)*(uint *)(param_1 + 0x378) * 0x12) {
                    do {
                      puVar47 = puVar48 + -0x12;
                      if ((undefined8 *)puVar48[-0xb] != puVar48 + -9) {
                        free((undefined8 *)puVar48[-0xb]);
                      }
                      puVar48 = puVar47;
                    } while (puVar47 != puVar28);
                    puVar28 = *(undefined8 **)(param_1 + 0x370);
                  }
                }
                if (puVar28 != (undefined8 *)(param_1 + 0x380)) {
                  free(puVar28);
                }
                *(undefined8 **)(param_1 + 0x370) = puVar30;
                *(undefined4 *)(param_1 + 0x37c) = local_6b0;
                uVar16 = *(uint *)(param_1 + 0x378);
              }
              puVar28 = puVar30 + (ulong)uVar16 * 0x12;
              if (puVar28 != (undefined8 *)0x0) {
                puVar30[(ulong)uVar16 * 0x12] = puVar46;
                puVar30 = puVar28 + 9;
                uVar45 = puVar24[1];
                puVar28[1] = *puVar24;
                puVar28[2] = uVar45;
                uVar45 = puVar24[3];
                puVar28[3] = puVar24[2];
                puVar28[4] = uVar45;
                uVar45 = puVar24[5];
                puVar28[5] = puVar24[4];
                puVar28[6] = uVar45;
                puVar28[7] = puVar30;
                *(undefined4 *)(puVar28 + 8) = 0;
                *(undefined4 *)((long)puVar28 + 0x44) = 4;
                uVar16 = (uint)puVar24[7];
                if ((uVar16 != 0) && (puVar28 + 7 != puVar24 + 6)) {
                  uVar45 = (ulong)uVar16;
                  if (4 < uVar45) {
                    FUN_00ffe354(puVar28 + 7,puVar30,uVar45,4);
                    puVar30 = (undefined8 *)puVar28[7];
                    uVar45 = (ulong)(uint)puVar24[7];
                  }
                  if (uVar45 != 0) {
                    memcpy(puVar30,(void *)puVar24[6],uVar45 << 2);
                  }
                  *(uint *)(puVar28 + 8) = uVar16;
                }
                *(int *)(puVar28 + 0xb) = (int)puVar24[10];
                uVar45 = puVar44[1];
                puVar28[0xc] = *puVar44;
                puVar28[0xd] = uVar45;
                uVar45 = puVar44[3];
                puVar28[0xe] = puVar44[2];
                puVar28[0xf] = uVar45;
                uVar45 = puVar44[5];
                puVar28[0x10] = puVar44[4];
                puVar28[0x11] = uVar45;
                uVar16 = *(uint *)(param_1 + 0x378);
              }
              *(uint *)(param_1 + 0x378) = uVar16 + 1;
              puVar44 = local_2d0 + ((ulong)local_2c8 & 0xffffffff) * 0xb;
              puVar24 = local_2d0;
              goto joined_r0x00611758;
            }
          }
          break;
        }
        if (param_3 != '\0') {
          cVar12 = FUN_006c2fa0(&local_3a0);
          if (cVar12 == '\0') goto LAB_006115f4;
          break;
        }
        cVar12 = FUN_006c2ffc(&local_3a0);
        if (cVar12 != '\0') break;
LAB_006115f4:
        puVar38 = (uint *)puVar24[6];
        puVar40 = puVar38 + (uint)puVar24[7];
        if (puVar38 != puVar40) {
          do {
            uVar16 = *puVar38;
            lVar37 = ((long)((ulong)local_4f8 * 0x28) >> 3) * -0x3333333333333333 >> 2;
            if (lVar37 != 0) {
              puVar7 = local_500;
              if (uVar16 != *local_500) {
                if (uVar16 == local_500[10]) {
                  puVar7 = local_500 + 10;
                }
                else if (uVar16 == local_500[0x14]) {
                  puVar7 = local_500 + 0x14;
                }
                else {
                  puVar36 = local_500;
                  if (uVar16 != local_500[0x1e]) {
                    while( true ) {
                      lVar37 = lVar37 + -1;
                      puVar20 = puVar36 + 0x28;
                      if (lVar37 == 0) break;
                      puVar7 = puVar20;
                      if (uVar16 == puVar36[0x28]) goto joined_r0x006116dc;
                      if (uVar16 == puVar36[0x32]) {
                        puVar7 = puVar36 + 0x32;
                        goto joined_r0x006116dc;
                      }
                      if (uVar16 == puVar36[0x3c]) {
                        puVar7 = puVar36 + 0x3c;
                        goto joined_r0x006116dc;
                      }
                      if (uVar16 == puVar36[0x46]) {
                        puVar7 = puVar36 + 0x46;
                        goto joined_r0x006116dc;
                      }
                      puVar36 = puVar20;
                    }
                    goto LAB_006116ac;
                  }
                  puVar7 = local_500 + 0x1e;
                }
              }
              goto joined_r0x006116dc;
            }
            puVar20 = local_500;
LAB_006116ac:
            puVar36 = local_500 + (ulong)local_4f8 * 10;
            lVar37 = ((long)puVar36 - (long)puVar20 >> 3) * -0x3333333333333333;
            if (lVar37 == 2) {
LAB_00611b58:
              puVar7 = puVar20;
              if (uVar16 != *puVar20) {
                puVar20 = puVar20 + 10;
LAB_00611b68:
                puVar7 = puVar36;
                if (uVar16 == *puVar20) {
                  puVar7 = puVar20;
                }
              }
            }
            else if (lVar37 == 3) {
              puVar7 = puVar20;
              if (uVar16 != *puVar20) {
                puVar20 = puVar20 + 10;
                goto LAB_00611b58;
              }
            }
            else {
              puVar7 = puVar36;
              if (lVar37 == 1) goto LAB_00611b68;
            }
joined_r0x006116dc:
            if (local_444 <= local_448) {
              FUN_00610750(&local_450,0);
            }
            piVar21 = local_450 + (ulong)local_448 * 10;
            if (piVar21 != (int *)0x0) {
              uVar19 = *(undefined8 *)(puVar7 + 2);
              *(undefined8 *)piVar21 = *(undefined8 *)puVar7;
              *(undefined8 *)(piVar21 + 2) = uVar19;
              uVar19 = *(undefined8 *)(puVar7 + 6);
              *(undefined8 *)(piVar21 + 4) = *(undefined8 *)(puVar7 + 4);
              *(undefined8 *)(piVar21 + 6) = uVar19;
              *(undefined8 *)(piVar21 + 8) = *(undefined8 *)(puVar7 + 8);
            }
            puVar38 = puVar38 + 1;
            local_448 = local_448 + 1;
          } while (puVar40 != puVar38);
        }
        puVar24 = puVar24 + 0xb;
      } while (puVar44 != puVar24);
      puVar44 = local_2d0 + ((ulong)local_2c8 & 0xffffffff) * 0xb;
      puVar24 = local_2d0;
joined_r0x00611758:
      while( true ) {
        puVar25 = local_2d0;
        bVar9 = local_2d0 == puVar44;
        local_2d0 = puVar24;
        if (bVar9) break;
        puVar33 = puVar44 + -0xb;
        puVar41 = puVar44 + -5;
        puVar26 = puVar44 + -3;
        puVar44 = puVar33;
        local_2d0 = puVar25;
        if ((ulong *)*puVar41 != puVar26) {
          local_2d0 = puVar24;
          free((ulong *)*puVar41);
          puVar24 = local_2d0;
          local_2d0 = puVar25;
        }
      }
    }
  }
  if (local_2d0 != &local_2c0) {
    free(local_2d0);
  }
  if (local_3a0 != &local_390) {
    free(local_3a0);
  }
  local_628 = uVar35;
  if (local_448 == 0) {
    if (local_450 != local_440) {
      free(local_450);
    }
LAB_006111b4:
    if (local_500 != local_4f0) {
      free(local_500);
    }
  }
  else {
    uVar16 = *(uint *)(puVar46 + 6);
    piVar21 = local_450;
    if (uVar16 != 0) {
      uVar45 = 0;
      do {
        while( true ) {
          lVar23 = uVar45 * 0x20;
          lVar43 = puVar46[5];
          lVar37 = lVar43 + lVar23;
          iVar13 = (int)uVar45;
          if (((*(char *)(lVar43 + lVar23) != '\0') || ((*(byte *)(lVar37 + 3) >> 1 & 1) == 0)) ||
             (*(int *)(lVar37 + 4) == 2)) break;
LAB_006117ec:
          uVar45 = (ulong)(iVar13 + 1U);
          if (uVar16 <= iVar13 + 1U) goto LAB_00611954;
        }
        lVar39 = ((long)((ulong)local_448 * 0x28) >> 3) * -0x3333333333333333 >> 2;
        piVar34 = piVar21;
        if (lVar39 == 0) {
LAB_006118a8:
          lVar39 = ((long)(piVar21 + (ulong)local_448 * 10) - (long)piVar34 >> 3) *
                   -0x3333333333333333;
          if (lVar39 == 2) {
LAB_00611d78:
            if (iVar13 == *piVar34) goto LAB_006118d8;
            piVar34 = piVar34 + 10;
            iVar5 = *piVar34;
          }
          else {
            if (lVar39 == 3) {
              if (iVar13 == *piVar34) goto LAB_006118d8;
              piVar34 = piVar34 + 10;
              goto LAB_00611d78;
            }
            if (lVar39 != 1) goto LAB_006117ec;
            iVar5 = *piVar34;
          }
          if (iVar13 != iVar5) goto LAB_006117ec;
        }
        else if (iVar13 != *piVar21) {
          if (iVar13 == piVar21[10]) {
            piVar34 = piVar21 + 10;
          }
          else if (iVar13 == piVar21[0x14]) {
            piVar34 = piVar21 + 0x14;
          }
          else if (iVar13 == piVar21[0x1e]) {
            piVar34 = piVar21 + 0x1e;
          }
          else {
            do {
              piVar8 = piVar34;
              lVar39 = lVar39 + -1;
              piVar34 = piVar8 + 0x28;
              if (lVar39 == 0) goto LAB_006118a8;
              if (iVar13 == piVar8[0x28]) goto LAB_006118d8;
              if (iVar13 == piVar8[0x32]) {
                piVar34 = piVar8 + 0x32;
                goto LAB_006118d8;
              }
              if (iVar13 == piVar8[0x3c]) {
                piVar34 = piVar8 + 0x3c;
                goto LAB_006118d8;
              }
            } while (iVar13 != piVar8[0x46]);
            piVar34 = piVar8 + 0x46;
          }
        }
LAB_006118d8:
        if (piVar21 + (ulong)local_448 * 10 == piVar34) goto LAB_006117ec;
        if (((*(int *)(lVar37 + 4) < 0) &&
            (local_2d0 = (ulong *)FUN_00a80f10(*(undefined8 *)(param_1 + 0x70)),
            local_2d0 != (ulong *)0x0)) &&
           ((*(short *)local_2d0[3] != 0 && (*(short *)local_2d0[3] != 0x2d)))) {
          puVar30 = local_5e8 + local_5e0;
          for (puVar28 = local_5e8; puVar28 != puVar30; puVar28 = puVar28 + 1) {
            if (local_2d0 == (ulong *)*puVar28) goto LAB_006118ec;
          }
          if (local_5dc <= local_5e0) {
            FUN_00ffe354(&local_5e8,local_5d8,0,8);
            puVar30 = local_5e8 + local_5e0;
          }
          *puVar30 = local_2d0;
          local_5e0 = local_5e0 + 1;
          cVar12 = (char)piVar34[2];
        }
        else {
LAB_006118ec:
          cVar12 = (char)piVar34[2];
        }
        if (cVar12 == '\t') {
          FUN_00a787ec(lVar37,*(undefined8 *)(piVar34 + 6),(uint)piVar34[2] >> 8);
          uVar16 = *(uint *)(puVar46 + 6);
          piVar21 = local_450;
          goto LAB_006117ec;
        }
        puVar38 = (uint *)(piVar34 + 2);
        if (cVar12 == '\n') {
          FUN_00a78860(lVar37,*(undefined8 *)(piVar34 + 6),CONCAT44(piVar34[8],piVar34[3]),
                       *puVar38 >> 8);
          uVar16 = *(uint *)(puVar46 + 6);
          piVar21 = local_450;
          goto LAB_006117ec;
        }
        if (cVar12 == '\x01') {
          FUN_00a78734(lVar37,*(undefined8 *)(piVar34 + 6));
          cVar12 = (char)*puVar38;
          piVar21 = local_450;
        }
        else if (cVar12 == '\x04') {
          FUN_00a788e4(lVar37);
          cVar12 = (char)*puVar38;
          piVar21 = local_450;
        }
        else {
          FUN_00a78790();
          cVar12 = (char)*puVar38;
          piVar21 = local_450;
        }
        uVar16 = 0;
        if (cVar12 != '\0') {
          uVar16 = *puVar38 >> 8 & 0xfff;
        }
        uVar45 = (ulong)(iVar13 + 1U);
        *(uint *)(lVar43 + lVar23) =
             *(uint *)(lVar43 + lVar23) & 0xfff00000 |
             *(uint *)(lVar43 + lVar23) & 0xff | uVar16 << 8;
        uVar16 = *(uint *)(puVar46 + 6);
        local_450 = piVar21;
      } while (iVar13 + 1U < uVar16);
    }
LAB_00611954:
    if (piVar21 != local_440) {
      free(piVar21);
    }
    if (local_500 != local_4f0) {
      free(local_500);
    }
    local_67c = 1;
  }
LAB_00610f54:
  if (((uint)*puVar46 >> 2 & 1) == 0) {
    while ((*(ushort *)((long)puVar46 + 0x36) >> 3 & 1) != 0) {
      puVar46 = (undefined8 *)puVar46[1];
    }
  }
  puVar46 = (undefined8 *)puVar46[1];
  if ((undefined8 *)(param_2 + 0x18) == puVar46) goto LAB_00610f7c;
  goto LAB_00610f44;
  while (lVar37 = *(long *)(lVar37 + 0x18), lVar37 != 0) {
LAB_00612280:
    if ((*(byte *)(lVar37 + 3) & 1) == 0) break;
  }
LAB_00612288:
  sVar6 = **(short **)(*(long *)(lVar37 + 8) + 0x18);
  if (((sVar6 == 0) || (sVar6 == 0x2d)) ||
     (uVar45 = *(ulong *)(*(long *)(lVar37 + 8) + 0x20), uVar45 == puVar44[4])) goto LAB_00612210;
  puVar24 = (ulong *)FUN_00a24180(uVar45);
  lVar37 = *(long *)(lVar18 + 0x70);
  if (*(int *)(lVar18 + 0x80) == 0) {
    uVar32 = puVar44[4];
    uVar17 = 0;
LAB_00612480:
    if (uVar17 != 0) goto LAB_00612210;
  }
  else {
    uVar14 = *(int *)(lVar18 + 0x80) - 1;
    uVar32 = (ulong)(((uint)(uVar45 >> 4) & 0xfffffff ^ (uint)uVar45 >> 9) & uVar14);
    lVar23 = uVar32 * 0x10;
    if (uVar45 == *(ulong *)(lVar37 + lVar23)) {
LAB_006122ec:
      plVar22 = *(long **)(lVar37 + lVar23 + 8);
      if (plVar22 != (long *)0x0) {
        uVar17 = 1;
        for (plVar22 = (long *)*plVar22; plVar22 != (long *)0x0; plVar22 = (long *)*plVar22) {
          uVar17 = uVar17 + 1;
        }
        goto LAB_0061230c;
      }
      uVar32 = puVar44[4];
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      if (*(ulong *)(lVar37 + lVar23) != 0xfffffffffffffff8) {
        iVar13 = 1;
        do {
          uVar17 = (int)uVar32 + iVar13;
          iVar13 = iVar13 + 1;
          uVar32 = (ulong)(uVar17 & uVar14);
          lVar23 = uVar32 * 0x10;
          if (uVar45 == *(ulong *)(lVar37 + lVar23)) goto LAB_006122ec;
        } while (*(ulong *)(lVar37 + lVar23) != 0xfffffffffffffff8);
        uVar17 = 0;
      }
LAB_0061230c:
      uVar32 = puVar44[4];
    }
    uVar35 = (ulong)(((uint)(uVar32 >> 4) & 0xfffffff ^ (uint)uVar32 >> 9) & uVar14);
    lVar23 = uVar35 * 0x10;
    if (uVar32 != *(ulong *)(lVar37 + lVar23)) {
      if (*(ulong *)(lVar37 + lVar23) != 0xfffffffffffffff8) {
        iVar13 = 1;
        do {
          uVar2 = (int)uVar35 + iVar13;
          iVar13 = iVar13 + 1;
          uVar35 = (ulong)(uVar2 & uVar14);
          lVar23 = uVar35 * 0x10;
          if (uVar32 == *(ulong *)(lVar37 + lVar23)) goto LAB_00612330;
        } while (*(ulong *)(lVar37 + lVar23) != 0xfffffffffffffff8);
      }
      goto LAB_00612480;
    }
LAB_00612330:
    plVar22 = *(long **)(lVar37 + lVar23 + 8);
    uVar14 = 0;
    if (plVar22 != (long *)0x0) {
      uVar14 = 1;
      for (plVar22 = (long *)*plVar22; plVar22 != (long *)0x0; plVar22 = (long *)*plVar22) {
        uVar14 = uVar14 + 1;
      }
    }
    if (uVar14 < uVar17) goto LAB_00612210;
  }
  if (puVar44 != puVar24) {
    puVar25 = puVar44;
    if ((((uint)*puVar44 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar44 + 0x36) >> 3 & 1) != 0)) {
      do {
        puVar25 = (ulong *)puVar25[1];
      } while ((*(ushort *)((long)puVar25 + 0x36) >> 3 & 1) != 0);
    }
    puVar25 = (ulong *)puVar25[1];
    if ((puVar44 != puVar25) && (puVar24 != puVar25)) {
      if (uVar45 != uVar32) {
        thunk_FUN_00a24168(uVar45 + 0x10,uVar32 + 0x10,puVar44,puVar25);
      }
      if ((puVar44 != puVar25) && (puVar25 != puVar24)) {
        uVar45 = *puVar25;
        *(ulong **)((*puVar44 & 0xfffffffffffffff8) + 8) = puVar25;
        *puVar25 = *puVar25 & 7 | *puVar44 & 0xfffffffffffffff8;
        uVar32 = *puVar24;
        *(ulong **)((uVar45 & 0xfffffffffffffff8) + 8) = puVar24;
        *puVar44 = *puVar44 & 7 | uVar32 & 0xfffffffffffffff8;
        *(ulong **)((uVar32 & 0xfffffffffffffff8) + 8) = puVar44;
        *puVar24 = *puVar24 & 7 | uVar45 & 0xfffffffffffffff8;
      }
    }
  }
  uVar16 = 1;
LAB_00612210:
  puVar30 = puVar30 + 1;
  if (puVar46 == puVar30) goto LAB_00612220;
  goto LAB_006121c8;
}


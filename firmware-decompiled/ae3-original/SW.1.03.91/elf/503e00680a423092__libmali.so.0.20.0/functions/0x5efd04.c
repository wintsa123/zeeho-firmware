// 功能：功能未能确认；可见对 SUB84、memcpy 的调用。
// rea decompile_all
// name: FUN_005efd04
// address: 0x5efd04
// body: available
// range: 0x5efd04-0x5f27ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f26c4 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005efd04(long param_1)

{
  char *pcVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  byte bVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  long *plVar18;
  long lVar19;
  ulong *puVar20;
  long lVar21;
  undefined8 *puVar22;
  void *__dest;
  uint *puVar23;
  long *plVar24;
  ulong *puVar25;
  ulong uVar26;
  short *psVar27;
  undefined8 uVar28;
  uint uVar29;
  undefined8 *puVar31;
  undefined8 *puVar30;
  uint uVar32;
  ulong uVar33;
  int iVar34;
  uint *puVar35;
  ulong *puVar36;
  long lVar37;
  ulong *puVar38;
  long lVar39;
  ulong *puVar40;
  long lVar41;
  size_t sVar42;
  ulong uVar43;
  long lVar44;
  void *pvVar45;
  byte bVar46;
  ulong *puVar47;
  long lVar48;
  uint *__dest_00;
  uint uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong *puVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined1 auVar64 [12];
  ulong *local_170;
  ulong *local_168;
  ulong *local_160;
  ulong *local_158;
  ulong *local_140;
  ulong *local_108;
  uint local_e8;
  uint local_cc;
  ulong *local_c8;
  ulong *local_c0;
  ulong *local_b8;
  ulong *local_b0;
  undefined8 local_a8;
  ulong *local_a0;
  undefined8 local_98;
  uint local_90 [16];
  ulong *local_50;
  undefined8 local_48;
  uint local_40 [16];
  
  local_50 = *(ulong **)(param_1 + 0x3d0);
  puVar36 = *(ulong **)(param_1 + 0x3d8);
  lVar39 = *(long *)(param_1 + 8);
  while (local_50 != puVar36) {
    while ((*(byte *)((long)local_50 + 0x12) >> 3 & 1) == 0) {
      FUN_00665540(local_50,lVar39 + 0x308);
      FUN_005e2acc(&local_50);
      if (local_50 == puVar36) goto LAB_005efd7c;
    }
    FUN_005e2acc(&local_50);
  }
LAB_005efd7c:
  lVar37 = *(long *)(*(long *)(param_1 + 0x3c8) + 0x38);
  lVar39 = *(long *)(lVar37 + 0x30);
  if (lVar39 == 0) {
    lVar39 = FUN_005beb5c(lVar37 + 0x78,lVar37);
    *(long *)(lVar37 + 0x30) = lVar39;
  }
  if (((DAT_013df4a8 != '\0') && (*(int *)(lVar39 + 0x10) != 10)) && (*(int *)(lVar39 + 0x10) != 0))
  {
    *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 0x3e0) << 3;
    FUN_00ae8e38(param_1,*(undefined8 *)(param_1 + 0x960),0,0,0,0);
    *(uint *)(param_1 + 0x3e0) = *(uint *)(param_1 + 0x3e0) >> 3;
    iVar11 = (**(code **)(**(long **)(param_1 + 0x958) + 0x18))
                       (*(long **)(param_1 + 0x958),param_1 + 0x30,param_1 + 1000,
                        *(undefined8 *)(param_1 + 0x3d0),*(undefined8 *)(param_1 + 0x3d8),
                        *(undefined4 *)(param_1 + 0x980),param_1 + 0x7f8);
    if (iVar11 != 0) {
      do {
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(0x13b9ee8,0x10);
        if (bVar7) {
          cVar10 = ExclusiveMonitorsStatus();
          DAT_013b9ee8 = DAT_013b9ee8 + iVar11;
        }
      } while (cVar10 != '\0');
      if (DAT_013b9eec == '\0') {
        FUN_01002ae4();
      }
    }
    FUN_00ae1eb4(param_1);
  }
  local_b0 = *(ulong **)(param_1 + 0x3d0);
  if (local_b0 != *(ulong **)(param_1 + 0x3d8)) {
    bVar9 = 0;
    puVar36 = (ulong *)0x0;
    do {
      puVar38 = local_b0;
      if (*(ushort *)local_b0[3] - 0x141 < 0x672) {
        lVar39 = FUN_006ce218();
        puVar38 = local_b0;
        if (((*(short *)(lVar39 + 0x12) == -1) || ((*(byte *)(lVar39 + 0x14) & 7) != 1)) ||
           ((*(byte *)(lVar39 + 0x14) & 7) == 0)) goto joined_r0x005f00f4;
        puVar20 = *(ulong **)(param_1 + 0x3d0);
        auVar64 = FUN_006cde64(*(undefined8 *)(param_1 + 8),local_b0);
        uVar15 = auVar64._8_4_;
        puVar25 = auVar64._0_8_;
        puVar40 = (ulong *)(*puVar25 & 0xfffffffffffffff8);
        if ((puVar40 == (ulong *)0x0) || (((uint)*puVar40 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar40 + 0x36) >> 2 & 1) != 0) {
            puVar40 = (ulong *)(*puVar40 & 0xfffffffffffffff8);
          }
        }
        local_48 = (ulong *)&DAT_800000000;
        local_b0 = puVar25;
        local_50 = (ulong *)local_40;
        if (uVar15 != 2) {
          uVar49 = 0;
          do {
            uVar12 = *(uint *)(param_1 + 0xb18);
            if (*(uint *)(param_1 + 0xb1c) <= uVar12) {
              FUN_005e393c(param_1 + 0xb10,0);
              uVar12 = *(uint *)(param_1 + 0xb18);
            }
            lVar39 = *(long *)(param_1 + 0xb10) + (ulong)uVar12 * 0x10;
            if (lVar39 != 0) {
              *(ulong **)(*(long *)(param_1 + 0xb10) + (ulong)uVar12 * 0x10) = puVar40;
              *(ulong **)(lVar39 + 8) = puVar25;
              uVar12 = *(uint *)(param_1 + 0xb18);
            }
            *(uint *)(param_1 + 0xb18) = uVar12 + 1;
            local_a0 = puVar40;
            if (local_48._4_4_ <= (uint)local_48) {
              FUN_00ffe354(&local_50,local_40,0,8);
            }
            local_50[(uint)local_48] = (ulong)local_a0;
            local_48 = (ulong *)CONCAT44(local_48._4_4_,(uint)local_48 + 1);
            puVar25 = (ulong *)(*puVar40 & 0xfffffffffffffff8);
            uVar43 = *puVar25;
            if ((puVar25 == (ulong *)0x0) || (((uint)uVar43 >> 2 & 1) == 0)) {
              uVar4 = *(ushort *)((long)puVar25 + 0x36);
              while ((uVar4 >> 2 & 1) != 0) {
                puVar25 = (ulong *)(uVar43 & 0xfffffffffffffff8);
                uVar43 = *puVar25;
                uVar4 = *(ushort *)((long)puVar25 + 0x36);
              }
            }
            puVar40 = (ulong *)(uVar43 & 0xfffffffffffffff8);
            if ((puVar40 == (ulong *)0x0) || (((uint)*puVar40 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar40 + 0x36) >> 2 & 1) != 0) {
                puVar40 = (ulong *)(*puVar40 & 0xfffffffffffffff8);
              }
            }
            uVar49 = uVar49 + 2;
          } while (uVar49 < uVar15 - 2);
        }
        uVar49 = *(uint *)(param_1 + 0xb18);
        if (*(uint *)(param_1 + 0xb1c) <= uVar49) {
          FUN_005e393c(param_1 + 0xb10,0);
          uVar49 = *(uint *)(param_1 + 0xb18);
        }
        lVar39 = *(long *)(param_1 + 0xb10) + (ulong)uVar49 * 0x10;
        if (lVar39 != 0) {
          *(ulong **)(*(long *)(param_1 + 0xb10) + (ulong)uVar49 * 0x10) = puVar40;
          *(ulong **)(lVar39 + 8) = puVar25;
          uVar49 = *(uint *)(param_1 + 0xb18);
        }
        *(uint *)(param_1 + 0xb18) = uVar49 + 1;
        if (3 < uVar15) {
          local_a0 = puVar40;
          if (local_48._4_4_ <= (uint)local_48) {
            FUN_00ffe354(&local_50,local_40,0,8);
          }
          local_50[(uint)local_48] = (ulong)local_a0;
          uVar15 = *(uint *)(param_1 + 0xbd8);
          local_48 = (ulong *)CONCAT44(local_48._4_4_,(uint)local_48 + 1);
          if (uVar15 < *(uint *)(param_1 + 0xbdc)) {
            plVar18 = *(long **)(param_1 + 0xbd0);
          }
          else {
            local_a0 = (ulong *)0xffffffff;
            uVar43 = (ulong)*(uint *)(param_1 + 0xbdc) + 2;
            uVar50 = uVar43 | uVar43 >> 1;
            uVar50 = uVar50 | uVar50 >> 2;
            uVar50 = uVar50 | uVar50 >> 4;
            uVar50 = uVar50 | uVar50 >> 8;
            puVar25 = (ulong *)((uVar50 | uVar50 >> 0x10 | uVar43 >> 0x20) + 1);
            if (puVar25 < (ulong *)0x100000000) {
              uVar13 = SUB84(puVar25,0);
              sVar42 = (long)puVar25 * 0x50;
              local_a0 = puVar25;
            }
            else {
              uVar13 = 0xffffffff;
              sVar42 = 0x4fffffffb0;
            }
            plVar18 = malloc(sVar42);
            if (plVar18 == (long *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar15 = *(uint *)(param_1 + 0xbd8);
            }
            puVar22 = *(undefined8 **)(param_1 + 0xbd0);
            puVar30 = puVar22 + (ulong)uVar15 * 10;
            if (puVar22 != puVar30) {
              plVar24 = plVar18;
              do {
                if (plVar24 != (long *)0x0) {
                  *(undefined4 *)(plVar24 + 1) = 0;
                  *plVar24 = (long)(plVar24 + 2);
                  *(undefined4 *)((long)plVar24 + 0xc) = 8;
                  if (*(int *)(puVar22 + 1) != 0) {
                    FUN_005e4f98(plVar24,puVar22);
                  }
                }
                puVar22 = puVar22 + 10;
                plVar24 = plVar24 + 10;
              } while (puVar30 != puVar22);
              puVar22 = *(undefined8 **)(param_1 + 0xbd0);
              puVar30 = puVar22 + (ulong)*(uint *)(param_1 + 0xbd8) * 10;
              if (puVar22 != puVar22 + (ulong)*(uint *)(param_1 + 0xbd8) * 10) {
                do {
                  puVar31 = puVar30 + -10;
                  if ((undefined8 *)*puVar31 != puVar30 + -8) {
                    free((undefined8 *)*puVar31);
                  }
                  puVar30 = puVar31;
                } while (puVar31 != puVar22);
                puVar22 = *(undefined8 **)(param_1 + 0xbd0);
              }
            }
            if (puVar22 != (undefined8 *)(param_1 + 0xbe0)) {
              free(puVar22);
            }
            *(long **)(param_1 + 0xbd0) = plVar18;
            *(undefined4 *)(param_1 + 0xbdc) = uVar13;
            uVar15 = *(uint *)(param_1 + 0xbd8);
          }
          plVar24 = plVar18 + (ulong)uVar15 * 10;
          if (plVar24 != (long *)0x0) {
            plVar18[(ulong)uVar15 * 10] = (long)(plVar24 + 2);
            *(undefined4 *)(plVar24 + 1) = 0;
            *(undefined4 *)((long)plVar24 + 0xc) = 8;
            if ((uint)local_48 != 0) {
              FUN_005e4f98(plVar24,&local_50);
            }
            uVar15 = *(uint *)(param_1 + 0xbd8);
          }
          *(uint *)(param_1 + 0xbd8) = uVar15 + 1;
        }
        if (puVar38 == puVar20) {
          *(ulong **)(param_1 + 0x3d0) = puVar40;
        }
        if (local_50 != (ulong *)local_40) {
          free(local_50);
        }
        bVar46 = bVar9 & puVar36 != (ulong *)0x0;
        if (bVar46 != 0) {
          local_c8 = local_b0;
          FUN_005dbdd8(&local_c8);
          uVar15 = *(uint *)(param_1 + 0xba8);
          puVar38 = local_c8;
          if (*(uint *)(param_1 + 0xbac) <= uVar15) goto LAB_005f02d8;
          goto LAB_005efe90;
        }
LAB_005f12e4:
        puVar38 = (ulong *)(*local_b0 & 0xfffffffffffffff8);
        if ((puVar38 == (ulong *)0x0) || (((uint)*puVar38 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar38 + 0x36) >> 2 & 1) != 0) {
            puVar38 = (ulong *)(*puVar38 & 0xfffffffffffffff8);
          }
        }
      }
      else {
joined_r0x005f00f4:
        local_b0 = puVar38;
        if ((puVar36 != (ulong *)0x0) && (bVar46 = 0, bVar9 != 0)) {
          uVar15 = *(uint *)(param_1 + 0xba8);
          if (*(uint *)(param_1 + 0xbac) <= uVar15) {
LAB_005f02d8:
            FUN_005e393c(param_1 + 0xba0,0);
            uVar15 = *(uint *)(param_1 + 0xba8);
          }
LAB_005efe90:
          lVar39 = *(long *)(param_1 + 0xba0) + (ulong)uVar15 * 0x10;
          if (lVar39 != 0) {
            *(ulong **)(*(long *)(param_1 + 0xba0) + (ulong)uVar15 * 0x10) = puVar36;
            *(ulong **)(lVar39 + 8) = puVar38;
            uVar15 = *(uint *)(param_1 + 0xba8);
          }
          *(uint *)(param_1 + 0xba8) = uVar15 + 1;
          puVar38 = local_b0;
          if (bVar46 != 0) goto LAB_005f12e4;
        }
      }
      bVar9 = FUN_006ce148(*(undefined2 *)puVar38[3]);
      FUN_005e2acc(&local_b0);
      puVar36 = puVar38;
    } while (local_b0 != *(ulong **)(param_1 + 0x3d8));
  }
  puVar36 = local_b0;
  iVar11 = *(int *)(param_1 + 0x998);
  __dest_00 = (uint *)0x0;
  if (iVar11 != 0) {
    sVar42 = (ulong)(iVar11 + 0x3fU >> 6) << 3;
    __dest_00 = malloc(sVar42);
    if (__dest_00 == (uint *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      puVar36 = *(ulong **)(param_1 + 0x3d8);
    }
    memcpy(__dest_00,*(void **)(param_1 + 0x988),sVar42);
  }
  local_c0 = (ulong *)(*(long *)(param_1 + 0x3c8) + 0x18);
  if ((local_c0 != puVar36) && (local_c0 != *(ulong **)(*(long *)(param_1 + 0x3c8) + 0x20))) {
    FUN_005e1edc(&local_c0);
    if (local_c0 != *(ulong **)(param_1 + 0x3d8)) {
      uVar29 = iVar11 + 0x1fU >> 5;
      uVar3 = uVar29 - 2 >> 1;
      uVar15 = uVar3 + 1;
      uVar49 = (uVar3 - 3 >> 2) + 1;
      uVar12 = uVar49 * 4;
      do {
        uVar43 = local_c0[6];
        if ((uint)uVar43 != 0) {
          lVar39 = 0;
          do {
            pcVar1 = (char *)(local_c0[5] + lVar39);
            cVar10 = *(char *)(local_c0[5] + lVar39);
            if (cVar10 == '\f') {
              puVar23 = *(uint **)(pcVar1 + 0x10);
              if (1 < uVar29) {
                if ((__dest_00 < puVar23 + 8 && puVar23 < __dest_00 + 8) || (uVar15 < 4)) {
                  lVar37 = 0;
                  do {
                    *(ulong *)((long)__dest_00 + lVar37) =
                         *(ulong *)((long)__dest_00 + lVar37) &
                         ((ulong)~*(uint *)((long)puVar23 + lVar37) ^ 0xffffffffffffffff) &
                         ((ulong)~*(uint *)((long)puVar23 + lVar37 + 4) << 0x20 ^ 0xffffffffffffffff
                         );
                    lVar37 = lVar37 + 8;
                  } while (lVar37 != ((ulong)uVar3 + 1) * 8);
                }
                else {
                  if (uVar29 - 2 < 6) {
                    uVar53 = 0;
                    puVar17 = puVar23;
                    uVar32 = uVar29;
                  }
                  else {
                    uVar32 = 0;
                    puVar17 = __dest_00;
                    puVar35 = puVar23;
                    do {
                      uVar53 = *puVar35;
                      uVar57 = puVar35[1];
                      uVar54 = puVar35[2];
                      uVar58 = puVar35[3];
                      uVar55 = puVar35[4];
                      uVar59 = puVar35[5];
                      uVar56 = puVar35[6];
                      uVar60 = puVar35[7];
                      puVar35 = puVar35 + 8;
                      uVar32 = uVar32 + 1;
                      uVar63 = *(undefined8 *)(puVar17 + 2);
                      uVar62 = *(undefined8 *)puVar17;
                      uVar61 = *(undefined8 *)(puVar17 + 6);
                      uVar28 = *(undefined8 *)(puVar17 + 4);
                      *(ulong *)(puVar17 + 2) =
                           CONCAT17((byte)((ulong)uVar63 >> 0x38) & (byte)(uVar58 >> 0x18),
                                    CONCAT16((byte)((ulong)uVar63 >> 0x30) & (byte)(uVar58 >> 0x10),
                                             CONCAT15((byte)((ulong)uVar63 >> 0x28) &
                                                      (byte)(uVar58 >> 8),
                                                      CONCAT14((byte)((ulong)uVar63 >> 0x20) &
                                                               (byte)uVar58,
                                                               CONCAT13((byte)((ulong)uVar63 >> 0x18
                                                                              ) & (byte)(uVar54 >>
                                                                                        0x18),
                                                                        CONCAT12((byte)((ulong)
                                                  uVar63 >> 0x10) & (byte)(uVar54 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar63 >> 8) &
                                                           (byte)(uVar54 >> 8),
                                                           (byte)uVar63 & (byte)uVar54)))))));
                      *(ulong *)puVar17 =
                           CONCAT17((byte)((ulong)uVar62 >> 0x38) & (byte)(uVar57 >> 0x18),
                                    CONCAT16((byte)((ulong)uVar62 >> 0x30) & (byte)(uVar57 >> 0x10),
                                             CONCAT15((byte)((ulong)uVar62 >> 0x28) &
                                                      (byte)(uVar57 >> 8),
                                                      CONCAT14((byte)((ulong)uVar62 >> 0x20) &
                                                               (byte)uVar57,
                                                               CONCAT13((byte)((ulong)uVar62 >> 0x18
                                                                              ) & (byte)(uVar53 >>
                                                                                        0x18),
                                                                        CONCAT12((byte)((ulong)
                                                  uVar62 >> 0x10) & (byte)(uVar53 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar62 >> 8) &
                                                           (byte)(uVar53 >> 8),
                                                           (byte)uVar62 & (byte)uVar53)))))));
                      *(ulong *)(puVar17 + 6) =
                           CONCAT17((byte)((ulong)uVar61 >> 0x38) & (byte)(uVar60 >> 0x18),
                                    CONCAT16((byte)((ulong)uVar61 >> 0x30) & (byte)(uVar60 >> 0x10),
                                             CONCAT15((byte)((ulong)uVar61 >> 0x28) &
                                                      (byte)(uVar60 >> 8),
                                                      CONCAT14((byte)((ulong)uVar61 >> 0x20) &
                                                               (byte)uVar60,
                                                               CONCAT13((byte)((ulong)uVar61 >> 0x18
                                                                              ) & (byte)(uVar56 >>
                                                                                        0x18),
                                                                        CONCAT12((byte)((ulong)
                                                  uVar61 >> 0x10) & (byte)(uVar56 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar61 >> 8) &
                                                           (byte)(uVar56 >> 8),
                                                           (byte)uVar61 & (byte)uVar56)))))));
                      *(ulong *)(puVar17 + 4) =
                           CONCAT17((byte)((ulong)uVar28 >> 0x38) & (byte)(uVar59 >> 0x18),
                                    CONCAT16((byte)((ulong)uVar28 >> 0x30) & (byte)(uVar59 >> 0x10),
                                             CONCAT15((byte)((ulong)uVar28 >> 0x28) &
                                                      (byte)(uVar59 >> 8),
                                                      CONCAT14((byte)((ulong)uVar28 >> 0x20) &
                                                               (byte)uVar59,
                                                               CONCAT13((byte)((ulong)uVar28 >> 0x18
                                                                              ) & (byte)(uVar55 >>
                                                                                        0x18),
                                                                        CONCAT12((byte)((ulong)
                                                  uVar28 >> 0x10) & (byte)(uVar55 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar28 >> 8) &
                                                           (byte)(uVar55 >> 8),
                                                           (byte)uVar28 & (byte)uVar55)))))));
                      puVar17 = puVar17 + 8;
                    } while (uVar32 < uVar49);
                    if (uVar15 == uVar12) goto LAB_005f0420;
                    puVar17 = puVar23 + (ulong)uVar12 * 2;
                    uVar32 = uVar29 + uVar49 * -8;
                    uVar53 = uVar12;
                  }
                  *(ulong *)(__dest_00 + (ulong)uVar53 * 2) =
                       *(ulong *)(__dest_00 + (ulong)uVar53 * 2) &
                       ((ulong)~*puVar17 ^ 0xffffffffffffffff) &
                       ((ulong)~puVar17[1] << 0x20 ^ 0xffffffffffffffff);
                  if (1 < uVar32 - 2) {
                    *(ulong *)(__dest_00 + (ulong)(uVar53 + 1) * 2) =
                         *(ulong *)(__dest_00 + (ulong)(uVar53 + 1) * 2) &
                         ((ulong)~puVar17[2] ^ 0xffffffffffffffff) &
                         ((ulong)~puVar17[3] << 0x20 ^ 0xffffffffffffffff);
                    if (1 < uVar32 - 4) {
                      *(ulong *)(__dest_00 + (ulong)(uVar53 + 2) * 2) =
                           *(ulong *)(__dest_00 + (ulong)(uVar53 + 2) * 2) &
                           ((ulong)~puVar17[4] ^ 0xffffffffffffffff) &
                           ((ulong)~puVar17[5] << 0x20 ^ 0xffffffffffffffff);
                    }
                  }
                }
LAB_005f0420:
                puVar23 = puVar23 + ((ulong)uVar3 + 1) * 2;
                lVar37 = (ulong)uVar15 << 3;
                if ((uVar29 & 1) != 0) goto LAB_005f042c;
LAB_005f046c:
                cVar10 = *pcVar1;
                goto LAB_005effe4;
              }
              lVar37 = 0;
              if (uVar29 != 0) {
LAB_005f042c:
                uVar33 = *(ulong *)((long)__dest_00 + lVar37);
                uVar50 = 0;
                puVar17 = puVar23 + 1;
                while( true ) {
                  uVar51 = uVar50 & 0x3f;
                  uVar50 = (ulong)((int)uVar50 + 0x20);
                  uVar33 = uVar33 & ((ulong)~puVar17[-1] << uVar51 ^ 0xffffffffffffffff);
                  *(ulong *)((long)__dest_00 + lVar37) = uVar33;
                  if (puVar17 == puVar23 + 1) break;
                  puVar17 = puVar17 + 1;
                }
                goto LAB_005f046c;
              }
            }
            else {
LAB_005effe4:
              if ((((cVar10 == '\0') && (uVar32 = *(uint *)(pcVar1 + 4), uVar32 != 0)) &&
                  ((pcVar1[3] & 1U) != 0)) &&
                 (((lVar37 = local_c0[5] + lVar39, *(char *)(local_c0[5] + lVar39) != '\0' ||
                   ((*(byte *)(lVar37 + 3) & 1) == 0)) || ((*(byte *)(lVar37 + 2) & 0xf0) == 0)))) {
                lVar37 = *(long *)(param_1 + 0x18);
                if (lVar37 == 0) goto LAB_005f0478;
                uVar4 = (ushort)uVar32;
                psVar27 = (short *)(*(long *)(lVar37 + 0x38) +
                                   (ulong)*(uint *)(*(long *)(lVar37 + 8) + (ulong)uVar32 * 0x18 + 4
                                                   ) * 2);
                do {
                  if (psVar27 == (short *)0x0) break;
                  *(ulong *)(__dest_00 + (ulong)(uVar4 >> 6) * 2) =
                       *(ulong *)(__dest_00 + (ulong)(uVar4 >> 6) * 2) &
                       (1L << (uVar4 & 0x3f) ^ 0xffffffffffffffffU);
                  sVar2 = *psVar27;
                  uVar4 = sVar2 + uVar4;
                  psVar27 = psVar27 + 1;
                } while (sVar2 != 0);
              }
            }
            lVar39 = lVar39 + 0x20;
          } while (lVar39 != ((ulong)((uint)uVar43 - 1) + 1) * 0x20);
          uVar43 = local_c0[6];
          if ((uint)uVar43 != 0) {
            lVar39 = 0;
            do {
              lVar37 = local_c0[5] + lVar39;
              if (((*(char *)(local_c0[5] + lVar39) == '\0') &&
                  ((*(byte *)(lVar37 + 3) & 0x11) == 0)) &&
                 ((uVar32 = *(uint *)(lVar37 + 4), uVar32 != 0 &&
                  ((1L << (uVar32 & 0x3f) &
                   *(ulong *)(*(long *)(*(long *)(param_1 + 0x28) + 0x118) +
                             (ulong)(uVar32 >> 6) * 8)) == 0)))) {
                lVar37 = *(long *)(param_1 + 0x18);
                if (lVar37 == 0) goto LAB_005f0478;
                uVar4 = (ushort)uVar32;
                psVar27 = (short *)(*(long *)(lVar37 + 0x38) +
                                   (ulong)*(uint *)(*(long *)(lVar37 + 8) + (ulong)uVar32 * 0x18 + 4
                                                   ) * 2);
                do {
                  if (psVar27 == (short *)0x0) break;
                  *(ulong *)(__dest_00 + (ulong)(uVar4 >> 6) * 2) =
                       *(ulong *)(__dest_00 + (ulong)(uVar4 >> 6) * 2) | 1L << (uVar4 & 0x3f);
                  sVar2 = *psVar27;
                  uVar4 = sVar2 + uVar4;
                  psVar27 = psVar27 + 1;
                } while (sVar2 != 0);
              }
              lVar39 = lVar39 + 0x20;
            } while (lVar39 != ((ulong)((uint)uVar43 - 1) + 1) * 0x20);
          }
        }
        FUN_005e1edc(&local_c0);
      } while (local_c0 != *(ulong **)(param_1 + 0x3d8));
    }
    puVar36 = local_c0;
  }
  local_b0 = *(ulong **)(param_1 + 0x3d0);
  local_40[0] = 0;
  local_50 = (ulong *)0x0;
  local_48 = (ulong *)0x0;
  if (local_b0 != puVar36) {
    do {
      uVar15 = (uint)local_b0[6];
      uVar43 = 0;
      puVar36 = local_b0;
      if (uVar15 != 0) {
        do {
          lVar39 = puVar36[5] + uVar43 * 0x20;
          if ((*(char *)(puVar36[5] + uVar43 * 0x20) == '\0') && ((*(byte *)(lVar39 + 3) & 1) != 0))
          {
            lVar37 = *(long *)(param_1 + 0x18);
            uVar15 = *(uint *)(lVar39 + 4);
            if (lVar37 == 0) {
LAB_005f0478:
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f0480);
              (*pcVar6)();
            }
            uVar4 = (ushort)uVar15;
            psVar27 = (short *)(*(long *)(lVar37 + 0x38) +
                               (ulong)*(uint *)(*(long *)(lVar37 + 8) + (ulong)uVar15 * 0x18 + 4) *
                               2);
            do {
              if (psVar27 == (short *)0x0) break;
              uVar15 = (uint)uVar4;
              if ((1L << (uVar15 & 0x3f) & *(ulong *)(__dest_00 + (ulong)(uVar4 >> 6) * 2)) != 0) {
                local_cc = uVar15;
                if (local_40[0] == 0) {
LAB_005f12b0:
                  uVar15 = local_40[0] * 2;
LAB_005f12b4:
                  FUN_005e8f44(&local_50,uVar15);
                  FUN_005e62b0(&local_50,&local_cc,&local_a0);
                  iVar11 = (uint)local_48 + 1;
                  puVar38 = local_a0;
LAB_005f1288:
                  if ((uint)*puVar38 != 0xffffffff) {
                    local_48._4_4_ = local_48._4_4_ + -1;
                  }
                  local_48 = (ulong *)CONCAT44(local_48._4_4_,iVar11);
                  *(uint *)puVar38 = local_cc;
                  puVar38[1] = 0;
                }
                else {
                  uVar50 = (ulong)(uVar15 * 0x25 & local_40[0] - 1);
                  puVar36 = local_50 + uVar50 * 2;
                  uVar49 = (uint)local_50[uVar50 * 2];
                  puVar38 = puVar36;
                  if (uVar15 != uVar49) {
                    if (uVar49 != 0xffffffff) {
                      iVar11 = 1;
                      puVar36 = (ulong *)0x0;
                      do {
                        if ((puVar36 == (ulong *)0x0) && (uVar49 == 0xfffffffe)) {
                          puVar36 = puVar38;
                        }
                        uVar49 = (int)uVar50 + iVar11;
                        iVar11 = iVar11 + 1;
                        uVar50 = (ulong)(uVar49 & local_40[0] - 1);
                        puVar38 = local_50 + uVar50 * 2;
                        uVar49 = (uint)local_50[uVar50 * 2];
                        if (uVar15 == uVar49) goto LAB_005f11f8;
                      } while (uVar49 != 0xffffffff);
                      if (puVar36 == (ulong *)0x0) {
                        puVar36 = puVar38;
                      }
                    }
                    iVar11 = (uint)local_48 + 1;
                    if (local_40[0] * 3 <= (uint)(iVar11 * 4)) goto LAB_005f12b0;
                    puVar38 = puVar36;
                    uVar15 = local_40[0];
                    if ((local_40[0] - local_48._4_4_) - iVar11 <= local_40[0] >> 3)
                    goto LAB_005f12b4;
                    goto LAB_005f1288;
                  }
                }
LAB_005f11f8:
                puVar38[1] = (ulong)local_b0;
              }
              sVar2 = *psVar27;
              uVar4 = sVar2 + uVar4;
              psVar27 = psVar27 + 1;
            } while (sVar2 != 0);
            uVar15 = (uint)local_b0[6];
            puVar36 = local_b0;
          }
          uVar49 = (int)uVar43 + 1;
          uVar43 = (ulong)uVar49;
        } while (uVar49 < uVar15);
      }
      FUN_005e2acc(&local_b0);
    } while (local_b0 != *(ulong **)(param_1 + 0x3d8));
  }
  lVar39 = param_1 + 0xa08;
  if (*(void **)(param_1 + 0xa08) == *(void **)(param_1 + 0xa10)) {
LAB_005f1d84:
    uVar43 = (ulong)local_40[0];
    *(undefined4 *)(param_1 + 0xa1c) = 0;
    *(undefined4 *)(param_1 + 0xa20) = 0;
    if ((uint)local_48 != 0) goto LAB_005f0624;
LAB_005f1d9c:
    puVar38 = local_50 + uVar43 * 2;
    puVar36 = puVar38;
  }
  else {
    uVar15 = *(uint *)(param_1 + 0xa18);
    if ((uVar15 <= (uint)((*(int *)(param_1 + 0xa1c) - *(int *)(param_1 + 0xa20)) * 4)) ||
       (uVar15 < 0x21)) {
      memset(*(void **)(param_1 + 0xa10),-1,(ulong)uVar15 << 3);
      goto LAB_005f1d84;
    }
    FUN_00ffdc60(lVar39);
    uVar43 = (ulong)local_40[0];
    if ((uint)local_48 == 0) goto LAB_005f1d9c;
LAB_005f0624:
    puVar36 = local_50 + uVar43 * 2;
    puVar38 = local_50;
    if (local_50 != puVar36) {
      uVar15 = (uint)*local_50;
      while (uVar15 + 2 < 2) {
        puVar38 = puVar38 + 2;
        if (puVar36 == puVar38) break;
        uVar15 = (uint)*puVar38;
      }
    }
  }
  if (puVar38 != local_50 + uVar43 * 2) {
    do {
      plVar18 = (long *)FUN_005deaf0(lVar39,puVar38[1]);
      if (*(long *)(param_1 + 0xa08) == *(long *)(param_1 + 0xa10)) {
        plVar24 = (long *)(*(long *)(param_1 + 0xa08) + (ulong)*(uint *)(param_1 + 0xa1c) * 8);
      }
      else {
        plVar24 = (long *)(*(long *)(param_1 + 0xa10) + (ulong)*(uint *)(param_1 + 0xa18) * 8);
      }
      if (plVar18 != plVar24) {
        lVar37 = *plVar18;
        while ((lVar37 + 2U < 2 && (plVar18 = plVar18 + 1, plVar18 != plVar24))) {
          lVar37 = *plVar18;
        }
      }
      do {
        puVar38 = puVar38 + 2;
        if (puVar36 == puVar38) break;
      } while ((uint)*puVar38 + 2 < 2);
    } while (puVar38 != local_50 + (ulong)local_40[0] * 2);
  }
  operator_delete(local_50);
  free(__dest_00);
  local_50 = *(ulong **)(param_1 + 0x3d0);
  if (local_50 != *(ulong **)(param_1 + 0x3d8)) {
LAB_005f0728:
    do {
      puVar36 = local_50;
      uVar4 = *(ushort *)local_50[3];
      if (uVar4 == 0x4b4) {
LAB_005f0754:
        uVar43 = local_50[5];
        plVar18 = *(long **)(*(long *)(local_50[4] + 0x38) + 0x28);
        if (*(char *)(uVar43 + 0xa0) == '\x01') {
          uVar50 = *(ulong *)(uVar43 + 0xb0);
          if ((((uint)uVar50 >> 0xb & 1) == 0) && (((uint)(uVar50 >> 2) & 3) == 1)) {
            uVar15 = *(uint *)(uVar43 + 4);
            iVar11 = 2;
            if ((uVar50 >> 0x1b & 1) != 0) {
              iVar11 = 4;
            }
            plVar24 = *(long **)(*plVar18 + 0x10);
            lVar37 = (**(code **)(*plVar24 + 0x70))(plVar24);
            if (lVar37 == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f1d78);
              (*pcVar6)();
            }
            plVar18 = *(long **)(*plVar18 + 0x10);
            uVar49 = *(uint *)(*(long *)(lVar37 + 8) + (ulong)uVar15 * 0x18 + 0x10);
            sVar2 = *(short *)(*(long *)(lVar37 + 0x38) + (ulong)(uVar49 >> 4) * 2);
            lVar37 = (**(code **)(*plVar18 + 0x70))(plVar18);
            if (lVar37 == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f1d70);
              (*pcVar6)();
            }
            *(ulong *)(puVar36[5] + 0xb0) =
                 (ulong)((uint)uVar50 & 0xfffc0fff |
                        (((uint)*(ushort *)
                                 (*(long *)(lVar37 + 0x30) +
                                 (ulong)(ushort)(sVar2 + (short)uVar15 * ((ushort)uVar49 & 0xf)) * 4
                                 ) - (uint)**(ushort **)PTR_PTR_0139ce40) + iVar11) * 0x1000);
            FUN_005e2acc(&local_50);
            if (local_50 == *(ulong **)(param_1 + 0x3d8)) break;
            goto LAB_005f0728;
          }
        }
      }
      else if (uVar4 < 0x4b5) {
        if ((uVar4 == 0x41c) || (uVar4 == 0x49b)) goto LAB_005f0754;
      }
      else if ((uVar4 == 0x667) || ((uVar4 == 0x797 || (uVar4 == 0x574)))) goto LAB_005f0754;
      FUN_005e2acc(&local_50);
    } while (local_50 != *(ulong **)(param_1 + 0x3d8));
  }
  *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 0x3e0) << 3;
  FUN_00ae8e38(param_1,*(undefined8 *)(param_1 + 0x960),0,0,0,0);
  lVar44 = *(long *)(param_1 + 0x38);
  lVar37 = *(long *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x3e0) = *(uint *)(param_1 + 0x3e0) >> 3;
  if (lVar37 != lVar44) {
LAB_005f08a8:
    do {
      lVar41 = *(long *)(lVar37 + 8);
      if (lVar41 != 0) {
        puVar36 = *(ulong **)(lVar41 + 0x18);
        local_48._0_4_ = (uint)local_48 & 0xffff0000;
        local_48 = (ulong *)CONCAT44(6,(uint)local_48);
        local_50 = puVar36;
        local_40[0] = 1;
        FUN_005d06a8(&local_50,1);
        if (local_40[0] == 1) {
          local_48._0_4_ = (uint)local_48 & 0xffff0000;
          local_48 = (ulong *)CONCAT44(6,(uint)local_48);
          local_50 = puVar36;
          local_40[0] = 1;
          FUN_005d06a8(&local_50);
          if (local_40[0] == 1) {
            lVar19 = ((ulong)local_48 & 0xffff) << 5;
          }
          else {
            lVar19 = 0x1fffffffe0;
          }
          lVar19 = *(long *)(lVar41 + 0x28) + lVar19;
          cVar10 = FUN_006cd270(*(undefined4 *)(lVar19 + 4));
          if (cVar10 != '\0') {
            lVar37 = lVar37 + 0x128;
            switchD_006cdc60::caseD_5(**(undefined2 **)(lVar41 + 0x18));
            uVar13 = FUN_006cc328();
            FUN_00a78440(lVar19,uVar13);
            if (lVar44 == lVar37) break;
            goto LAB_005f08a8;
          }
        }
      }
      lVar37 = lVar37 + 0x128;
    } while (lVar44 != lVar37);
  }
  lVar37 = param_1 + 0x9a0;
  FUN_005f3fdc(lVar37,param_1);
  if (*(int *)(param_1 + 0x3f0) == 0) goto LAB_005f0964;
  puVar36 = *(ulong **)(param_1 + 0xb10);
  puVar38 = puVar36 + (ulong)*(uint *)(param_1 + 0xb18) * 2;
  if (puVar36 != puVar38) {
    do {
      while( true ) {
        uVar15 = *(uint *)(param_1 + 0x3f8);
        uVar43 = *puVar36;
        lVar44 = *(long *)(param_1 + 1000);
        if (uVar15 != 0) break;
LAB_005f1ee4:
        puVar36 = puVar36 + 2;
        if (puVar38 == puVar36) goto LAB_005f1ef4;
      }
      uVar49 = uVar15 - 1;
      uVar50 = (ulong)(((uint)(uVar43 >> 4) & 0xfffffff ^ (uint)uVar43 >> 9) & uVar49);
      lVar41 = uVar50 * 0x10;
      if (uVar43 == *(ulong *)(lVar44 + lVar41)) {
LAB_005f1e18:
        lVar19 = lVar44 + (ulong)uVar15 * 0x10;
        if (lVar19 != lVar44 + lVar41) {
          uVar33 = puVar36[1];
          uVar51 = *(ulong *)(lVar44 + lVar41 + 8);
          uVar43 = (ulong)(((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9) & uVar49);
          uVar50 = *(ulong *)(lVar44 + uVar43 * 0x10);
          if (uVar33 == uVar50) {
            lVar19 = lVar44 + uVar43 * 0x10;
          }
          else if (uVar50 != 0xfffffffffffffff8) {
            iVar11 = 1;
            do {
              uVar15 = (int)uVar43 + iVar11;
              iVar11 = iVar11 + 1;
              uVar43 = (ulong)(uVar15 & uVar49);
              uVar50 = *(ulong *)(lVar44 + uVar43 * 0x10);
              if (uVar33 == uVar50) {
                lVar19 = lVar44 + uVar43 * 0x10;
                break;
              }
            } while (uVar50 != 0xfffffffffffffff8);
          }
          lVar44 = *(long *)(lVar19 + 8);
          *(long *)(uVar51 + 0xc0) = lVar44;
          *(ulong *)(lVar44 + 0xc0) = uVar51;
          FUN_005dd28c(uVar51,lVar44);
          FUN_005db7f0(uVar51,lVar44);
          local_98 = (ulong *)&DAT_400000000;
          local_48 = (ulong *)&DAT_400000000;
          puVar25 = *(ulong **)(lVar44 + 0x20);
          puVar40 = puVar25 + (ulong)*(uint *)(lVar44 + 0x28) * 2;
          local_a0 = (ulong *)local_90;
          local_50 = (ulong *)local_40;
          if (puVar25 == puVar40) {
            lVar41 = 0;
          }
          else {
            do {
              if ((*puVar25 >> 1 & 3) == 0) {
                cVar10 = FUN_005be2f0((int)puVar25[1]);
                if ((cVar10 == '\0') || (uVar51 == (*puVar25 & 0xfffffffffffffff8))) {
                  cVar10 = FUN_005be2f0((int)puVar25[1]);
                  if ((cVar10 == '\0') && (uVar51 == (*puVar25 & 0xfffffffffffffff8))) {
                    if (local_98._4_4_ <= (uint)local_98) {
                      FUN_00ffe354(&local_a0,local_90,0,0x10);
                    }
                    uVar43 = puVar25[1];
                    local_a0[(ulong)(uint)local_98 * 2] = *puVar25;
                    (local_a0 + (ulong)(uint)local_98 * 2)[1] = uVar43;
                    local_98 = (ulong *)CONCAT44(local_98._4_4_,(uint)local_98 + 1);
                    puVar20 = *(ulong **)(uVar51 + 0x20);
                    puVar47 = puVar20 + (ulong)*(uint *)(uVar51 + 0x28) * 2;
                    puVar52 = local_48;
                    for (; local_48 = puVar52, puVar20 != puVar47; puVar20 = puVar20 + 2) {
                      if (((*puVar20 >> 1 & 3) == 2) && ((int)puVar20[1] == (int)puVar25[1])) {
                        local_48._0_4_ = (uint)puVar52;
                        local_b0 = (ulong *)(*puVar20 & 0xfffffffffffffff8);
                        local_48._4_4_ = (uint)((ulong)puVar52 >> 0x20);
                        local_a8 = (ulong *)CONCAT44(1,(int)puVar20[1]);
                        if (local_48._4_4_ <= (uint)local_48) {
                          FUN_00ffe354(&local_50,local_40,0,0x10);
                          puVar52 = local_48;
                        }
                        local_48 = puVar52;
                        uVar43 = (ulong)(uint)local_48;
                        local_50[uVar43 * 2] = (ulong)local_b0;
                        (local_50 + uVar43 * 2)[1] = (ulong)local_a8;
                        local_48 = (ulong *)CONCAT44(local_48._4_4_,(uint)local_48 + 1);
                      }
                      puVar52 = local_48;
                    }
                  }
                }
                else {
                  if (local_98._4_4_ <= (uint)local_98) {
                    FUN_00ffe354(&local_a0,local_90,0,0x10);
                  }
                  uVar43 = puVar25[1];
                  local_a0[(ulong)(uint)local_98 * 2] = *puVar25;
                  (local_a0 + (ulong)(uint)local_98 * 2)[1] = uVar43;
                  local_98 = (ulong *)CONCAT44(local_98._4_4_,(uint)local_98 + 1);
                }
              }
              puVar25 = puVar25 + 2;
            } while (puVar40 != puVar25);
            lVar41 = ((ulong)local_98 & 0xffffffff) << 4;
          }
          puVar40 = (ulong *)((long)local_a0 + lVar41);
          for (puVar25 = local_a0; puVar40 != puVar25; puVar25 = puVar25 + 2) {
            FUN_00ae31b8(lVar44,puVar25,1);
          }
          puVar25 = local_50 + ((ulong)local_48 & 0xffffffff) * 2;
          puVar40 = local_50;
          if (local_50 != puVar25) {
            do {
              puVar20 = puVar40 + 2;
              FUN_00ae15c0(lVar44,puVar40,1);
              puVar40 = puVar20;
            } while (puVar25 != puVar20);
          }
          if (local_50 != (ulong *)local_40) {
            free(local_50);
          }
          if (local_a0 != (ulong *)local_90) {
            free(local_a0);
          }
        }
        goto LAB_005f1ee4;
      }
      if (*(ulong *)(lVar44 + lVar41) == 0xfffffffffffffff8) goto LAB_005f1ee4;
      iVar11 = 1;
      do {
        uVar12 = (int)uVar50 + iVar11;
        iVar11 = iVar11 + 1;
        uVar50 = (ulong)(uVar12 & uVar49);
        lVar41 = uVar50 * 0x10;
        if (uVar43 == *(ulong *)(lVar44 + lVar41)) goto LAB_005f1e18;
      } while (*(ulong *)(lVar44 + lVar41) != 0xfffffffffffffff8);
      puVar36 = puVar36 + 2;
    } while (puVar38 != puVar36);
LAB_005f1ef4:
    if (*(int *)(param_1 + 0x3f0) == 0) goto LAB_005f0964;
  }
  iVar11 = *(int *)(param_1 + 0xbd8);
  lVar44 = 0;
  iVar14 = 0;
  if (iVar11 != 0) {
LAB_005f1f10:
    uVar15 = *(uint *)(param_1 + 0x3f8);
    plVar18 = (long *)(*(long *)(param_1 + 0xbd0) + lVar44);
    lVar41 = *(long *)(param_1 + 1000);
    uVar43 = **(ulong **)(*(long *)(param_1 + 0xbd0) + lVar44);
    if (uVar15 != 0) {
      uVar50 = (ulong)(((uint)(uVar43 >> 4) & 0xfffffff ^ (uint)uVar43 >> 9) & uVar15 - 1);
      lVar19 = uVar50 * 0x10;
      if (uVar43 == *(ulong *)(lVar41 + lVar19)) {
LAB_005f1f50:
        if (lVar41 + lVar19 != lVar41 + (ulong)uVar15 * 0x10) {
          lVar41 = *(long *)(lVar41 + lVar19 + 8);
          *(int *)(lVar41 + 0xd0) = iVar14;
          *(undefined4 *)(lVar41 + 0xd4) = 1;
          uVar15 = *(uint *)(plVar18 + 1);
          FUN_005db460(lVar41);
          if (uVar15 != 1) {
            uVar49 = 1;
            iVar16 = *(int *)(param_1 + 0x3f8);
            lVar19 = *(long *)(param_1 + 1000);
            uVar43 = *(ulong *)(*plVar18 + 8);
            do {
              if (iVar16 == 0) {
LAB_005f2008:
                FUN_005dd28c(0,lVar41);
                uRam00000000000000d0 = 0;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f201c);
                (*pcVar6)();
              }
              uVar50 = (ulong)(((uint)(uVar43 >> 4) & 0xfffffff ^ (uint)uVar43 >> 9) & iVar16 - 1U);
              lVar48 = uVar50 * 0x10;
              if (uVar43 != *(ulong *)(lVar19 + lVar48)) {
                if (*(ulong *)(lVar19 + lVar48) == 0xfffffffffffffff8) goto LAB_005f2008;
                iVar34 = 1;
                while( true ) {
                  uVar12 = (int)uVar50 + iVar34;
                  iVar34 = iVar34 + 1;
                  uVar50 = (ulong)(uVar12 & iVar16 - 1U);
                  lVar48 = uVar50 * 0x10;
                  if (uVar43 == *(ulong *)(lVar19 + lVar48)) break;
                  if (*(ulong *)(lVar19 + lVar48) == 0xfffffffffffffff8) {
                    FUN_005dd28c(0,lVar41);
                    uRam00000000000000d0 = 0;
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f20e4);
                    (*pcVar6)();
                  }
                }
              }
              lVar48 = *(long *)(lVar19 + lVar48 + 8);
              uVar49 = uVar49 + 1;
              FUN_005dd28c(lVar48,lVar41);
              *(int *)(lVar48 + 0xd0) = iVar14;
              *(int *)(*(long *)(lVar48 + 0xc0) + 0xd0) = iVar14;
              FUN_005db460(lVar48);
              if (uVar15 == uVar49) goto LAB_005f20e4;
              iVar16 = *(int *)(param_1 + 0x3f8);
              lVar19 = *(long *)(param_1 + 1000);
              uVar43 = *(ulong *)(*plVar18 + (ulong)uVar49 * 8);
              lVar41 = lVar48;
            } while( true );
          }
          *(undefined4 *)(lVar41 + 0xd4) = 0;
        }
      }
      else if (*(ulong *)(lVar41 + lVar19) != 0xfffffffffffffff8) {
        iVar16 = 1;
        do {
          uVar49 = (int)uVar50 + iVar16;
          iVar16 = iVar16 + 1;
          uVar50 = (ulong)(uVar49 & uVar15 - 1);
          lVar19 = uVar50 * 0x10;
          if (uVar43 == *(ulong *)(lVar41 + lVar19)) goto LAB_005f1f50;
        } while (*(ulong *)(lVar41 + lVar19) != 0xfffffffffffffff8);
      }
    }
    goto joined_r0x005f2158;
  }
LAB_005f2038:
  puVar22 = *(undefined8 **)(param_1 + 0xba0);
  puVar30 = puVar22 + (ulong)*(uint *)(param_1 + 0xba8) * 2;
  for (; puVar22 != puVar30; puVar22 = puVar22 + 2) {
    lVar44 = FUN_005e1c74(param_1 + 1000,*puVar22);
    if (lVar44 != *(long *)(param_1 + 1000) + (ulong)*(uint *)(param_1 + 0x3f8) * 0x10) {
      lVar41 = *(long *)(lVar44 + 8);
      lVar44 = FUN_005e1c74(param_1 + 1000,puVar22[1]);
      *(undefined8 *)(lVar41 + 200) = *(undefined8 *)(lVar44 + 8);
    }
  }
LAB_005f0964:
  uVar50 = *(ulong *)(param_1 + 0x38);
  uVar43 = *(ulong *)(param_1 + 0x30);
  if (uVar43 != uVar50) {
    do {
      lVar44 = *(long *)(uVar43 + 8);
      puVar36 = *(ulong **)(uVar43 + 0x70);
      puVar25 = *(ulong **)(lVar44 + 0x18);
      puVar38 = puVar36 + (ulong)*(uint *)(uVar43 + 0x78) * 2;
      uVar33 = *puVar25;
      if (puVar36 != puVar38) {
        do {
          local_a8 = (ulong *)puVar36[1];
          uVar51 = *puVar36 & 0xfffffffffffffff8;
          local_b0 = (ulong *)(*puVar36 & 7 | uVar43);
          lVar41 = FUN_005e51a4(*(long *)(uVar51 + 0x20),
                                *(long *)(uVar51 + 0x20) + (ulong)*(uint *)(uVar51 + 0x28) * 0x10,
                                &local_b0,0);
          if (*(int *)(uVar51 + 0xd8) == -1) {
LAB_005f13fc:
            uVar13 = 0;
          }
          else {
            lVar19 = *(long *)(uVar51 + 8);
            bVar46 = *(byte *)(lVar19 + 0x12);
            bVar5 = *(byte *)(*(long *)(uVar43 + 8) + 0x12) & 7;
            bVar9 = bVar46 & 7;
            iVar11 = FUN_005f412c(lVar37,uVar43);
            iVar14 = FUN_005f412c(lVar37,uVar51);
            if ((iVar14 == 0) || (iVar11 == 0)) goto LAB_005f13fc;
            uVar26 = *(ulong *)(uVar43 + 0xc0);
            if (uVar51 == uVar26) {
              uVar13 = 1;
            }
            else {
              if (bVar9 == 1) {
                if (*(long *)(uVar51 + 0xc0) == 0) {
                  bVar46 = 0;
                }
                else {
                  bVar46 = bVar46 & 7;
                }
                bVar7 = uVar26 != 0 && bVar5 == 1;
LAB_005f0ab4:
                if (iVar14 == 2) goto LAB_005f1494;
                uVar13 = 2;
                if (bVar7) goto LAB_005f0b20;
                local_c0 = *(ulong **)(lVar19 + 0x18);
              }
              else {
                bVar46 = 0;
                bVar7 = uVar26 != 0 && bVar5 == 1;
                if ((bVar9 != 2) || (*(long *)(uVar51 + 0xc0) == 0)) goto LAB_005f0ab4;
LAB_005f1494:
                uVar13 = 3;
                if (bVar7) goto LAB_005f0b20;
                local_c0 = *(ulong **)(lVar19 + 0x18);
              }
              local_50 = (ulong *)local_40;
              if ((iVar11 == 1) || ((iVar11 == 5 && (uVar26 == 0)))) {
                local_48 = (ulong *)0x600000000;
                if (*(long *)(uVar51 + 0xc0) == 0) {
                  cVar10 = FUN_006ce4a0(&local_c0,&local_50);
                  if ((cVar10 == '\0') &&
                     (puVar25 = (ulong *)((long)local_50 + ((ulong)local_48 & 0xffffffff) * 4),
                     local_50 != puVar25)) {
                    puVar40 = local_50;
                    do {
                      uVar15 = (uint)*puVar40;
                      if ((uVar15 & 0xffffffef) == 0) {
LAB_005f1c64:
                        lVar48 = *(long *)(lVar19 + 0x28) + 0x1fffffffe0;
                        cVar10 = *(char *)(*(long *)(lVar19 + 0x28) + 0x1fffffffe0);
                      }
                      else {
                        local_a0 = local_c0;
                        local_98._0_4_ = (uint)local_98 & 0xffff0000;
                        local_98 = (ulong *)CONCAT44(6,(uint)local_98);
                        local_90[0] = 1;
                        FUN_005d06a8(&local_a0,uVar15);
                        if (uVar15 != local_90[0]) goto LAB_005f1c64;
                        lVar21 = ((ulong)local_98 & 0xffff) * 0x20;
                        lVar48 = *(long *)(lVar19 + 0x28) + lVar21;
                        cVar10 = *(char *)(*(long *)(lVar19 + 0x28) + lVar21);
                      }
                      if ((cVar10 == '\0') &&
                         (iVar16 = FUN_00a5a740(*(undefined8 *)(uVar43 + 8),
                                                *(undefined4 *)(lVar48 + 4),0,0,0), iVar16 != -1)) {
                        uVar13 = 2;
                        goto LAB_005f0b10;
                      }
                      puVar40 = (ulong *)((long)puVar40 + 4);
                    } while (puVar25 != puVar40);
                  }
                  goto LAB_005f0af4;
                }
                if (iVar11 == 5) goto LAB_005f14d4;
LAB_005f0afc:
                if (bVar46 == 0) {
LAB_005f0b04:
                  uVar13 = 2;
                  if (iVar11 != iVar14) {
                    uVar13 = 1;
                  }
                }
                else {
                  uVar13 = 2;
                  if (iVar11 != 1) {
                    uVar13 = 1;
                  }
                }
              }
              else {
                local_48 = (ulong *)0x600000000;
LAB_005f0af4:
                if (iVar11 != 5) goto LAB_005f0afc;
LAB_005f14d4:
                if (*(long *)(uVar43 + 0xc0) != 0) {
                  uVar13 = 1;
                  if (bVar46 != 0) goto LAB_005f0b10;
                  goto LAB_005f0b04;
                }
                uVar13 = 1;
              }
LAB_005f0b10:
              if (local_50 != (ulong *)local_40) {
                free(local_50);
              }
            }
          }
LAB_005f0b20:
          *(undefined4 *)((long)puVar36 + 0xc) = uVar13;
          *(undefined4 *)(lVar41 + 0xc) = uVar13;
          if (((short)uVar33 == 0x271 || (short)uVar33 == 0x3da) && ((*puVar36 >> 1 & 3) == 0)) {
            puVar25 = *(ulong **)(param_1 + 0xaa8);
            if (puVar25 == *(ulong **)(param_1 + 0xab0)) {
              uVar15 = *(uint *)(param_1 + 0xabc);
              puVar40 = puVar25 + uVar15;
              if (puVar25 == puVar40) {
LAB_005f1ac0:
                if (*(uint *)(param_1 + 0xab8) <= uVar15) goto LAB_005f0b50;
                *(uint *)(param_1 + 0xabc) = uVar15 + 1;
                *puVar40 = uVar51;
                lVar41 = *(long *)(param_1 + 0xaa8);
                puVar20 = (ulong *)(lVar41 + (ulong)(*(int *)(param_1 + 0xabc) - 1) * 8);
                goto LAB_005f0b60;
              }
              puVar20 = (ulong *)0x0;
              uVar26 = *puVar25;
              while (uVar51 != uVar26) {
                if (uVar26 == 0xfffffffffffffffe) {
                  puVar20 = puVar25;
                }
                puVar25 = puVar25 + 1;
                if (puVar40 == puVar25) {
                  if (puVar20 == (ulong *)0x0) goto LAB_005f1ac0;
                  *puVar20 = uVar51;
                  *(int *)(param_1 + 0xac0) = *(int *)(param_1 + 0xac0) + -1;
                  lVar41 = *(long *)(param_1 + 0xaa8);
                  lVar19 = *(long *)(param_1 + 0xab0);
                  if (lVar19 == lVar41) goto LAB_005f1894;
                  goto LAB_005f0b6c;
                }
                uVar26 = *puVar25;
              }
            }
            else {
LAB_005f0b50:
              puVar20 = (ulong *)FUN_00ffdf30(param_1 + 0xaa8,uVar51);
              lVar41 = *(long *)(param_1 + 0xaa8);
LAB_005f0b60:
              lVar19 = *(long *)(param_1 + 0xab0);
              if (lVar19 == lVar41) {
LAB_005f1894:
                puVar40 = (ulong *)(lVar41 + (ulong)*(uint *)(param_1 + 0xabc) * 8);
                puVar25 = puVar20;
              }
              else {
LAB_005f0b6c:
                puVar40 = (ulong *)(lVar19 + (ulong)*(uint *)(param_1 + 0xab8) * 8);
                puVar25 = puVar20;
              }
            }
            for (; (puVar40 != puVar25 && (*puVar25 + 2 < 2)); puVar25 = puVar25 + 1) {
            }
          }
          puVar36 = puVar36 + 2;
        } while (puVar38 != puVar36);
        puVar25 = *(ulong **)(lVar44 + 0x18);
      }
      local_48 = (ulong *)CONCAT44(1,(uint)local_48);
      local_48 = (ulong *)((ulong)local_48 & 0xffffffffffff0000);
      local_40[0] = 3;
      local_50 = puVar25;
      FUN_005d06a8(&local_50);
joined_r0x005f0bd8:
      if (local_40[0] != 0x10) {
        cVar10 = FUN_006ce3d4(*(undefined8 *)(lVar44 + 0x18));
        if (cVar10 != '\0') goto LAB_005f0be0;
        plVar18 = (long *)FUN_005deaf0(param_1 + 0xaa8,uVar43);
        if (*(long *)(param_1 + 0xaa8) == *(long *)(param_1 + 0xab0)) {
          plVar24 = (long *)(*(long *)(param_1 + 0xaa8) + (ulong)*(uint *)(param_1 + 0xabc) * 8);
        }
        else {
          plVar24 = (long *)(*(long *)(param_1 + 0xab0) + (ulong)*(uint *)(param_1 + 0xab8) * 8);
        }
        for (; (plVar18 != plVar24 && (*plVar18 + 2U < 2)); plVar18 = plVar18 + 1) {
        }
      }
      uVar43 = uVar43 + 0x128;
      if (uVar50 == uVar43) break;
    } while( true );
  }
  FUN_005ef424(param_1 + 0x850,param_1 + 0x30);
  FUN_005e215c(param_1,param_1 + 0x48);
  lVar37 = *(long *)(param_1 + 0x30);
  uVar43 = (*(long *)(param_1 + 0x38) - lVar37 >> 3) * 0x14c1bacf914c1bad;
  if ((int)uVar43 != 0) {
    lVar44 = 0;
    do {
      if ((*(int *)(lVar37 + lVar44 + 0xe8) == 0) &&
         ((*(byte *)(lVar37 + lVar44 + 0xfd) >> 1 & 1) == 0)) {
        FUN_005e1ff0(param_1 + 0x850);
        lVar37 = *(long *)(param_1 + 0x30) + lVar44;
        *(byte *)(lVar37 + 0xfd) = *(byte *)(lVar37 + 0xfd) | 2;
        lVar37 = *(long *)(param_1 + 0x30);
      }
      lVar44 = lVar44 + 0x128;
    } while (lVar44 != (ulong)((int)uVar43 - 1) * 0x128 + 0x128);
    uVar43 = (*(long *)(param_1 + 0x38) - lVar37 >> 3) * 0x14c1bacf914c1bad;
  }
  if (0x1fffffffffffffff < uVar43) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  pvVar45 = *(void **)(param_1 + 0x968);
  if ((ulong)(*(long *)(param_1 + 0x978) - (long)pvVar45 >> 3) < uVar43) {
    sVar42 = *(long *)(param_1 + 0x970) - (long)pvVar45;
    if (uVar43 == 0) {
      __dest = (void *)0x0;
      uVar43 = 0;
    }
    else {
      uVar43 = uVar43 << 3;
      __dest = operator_new(uVar43);
    }
    if ((long)sVar42 >> 3 != 0) {
      memmove(__dest,pvVar45,sVar42);
    }
    if (*(void **)(param_1 + 0x968) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x968));
    }
    *(void **)(param_1 + 0x968) = __dest;
    *(size_t *)(param_1 + 0x970) = (long)__dest + sVar42;
    *(ulong *)(param_1 + 0x978) = (long)__dest + uVar43;
    uVar43 = (*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30) >> 3) * 0x14c1bacf914c1bad;
  }
  bVar7 = *(int *)(param_1 + 0x980) == *(int *)(param_1 + 0x3e0);
  if (uVar43 != 0) {
    FUN_005ed150(param_1,0,bVar7,0);
  }
  local_140 = *(ulong **)(param_1 + 0x8e8);
  plVar18 = (long *)(param_1 + 0x8f8);
  puVar36 = *(ulong **)(param_1 + 0x8e0);
  local_e8 = 0;
  if (puVar36 == local_140) {
LAB_005f1a00:
    lVar37 = *(long *)(param_1 + 0x9f8);
    if (lVar37 != 0) {
      if (*(int *)(lVar37 + 0x48) == 0) {
        FUN_005eda3c();
      }
      else {
        FUN_005eda70(lVar37,lVar39);
      }
    }
    *(undefined8 *)(param_1 + 0x868) = 0;
    FUN_005e19c8(param_1 + 0x930);
    return;
  }
LAB_005f0d9c:
  lVar37 = *plVar18;
  lVar44 = *(long *)(*(long *)(lVar37 + 0x10) + 0x9f8);
  uVar12 = *(uint *)(*(long *)(lVar37 + 200) + (ulong)*(uint *)(*puVar36 + 0xd8) * 4);
  uVar15 = *(int *)(lVar44 + 0x48) + *(int *)(lVar44 + 0x10);
  uVar29 = uVar12;
  puVar38 = puVar36;
  uVar49 = local_e8;
  if (local_e8 < uVar15) {
    uVar49 = uVar15;
  }
  while( true ) {
    puVar38 = puVar38 + 1;
    if (uVar12 < uVar29) {
      uVar12 = uVar29;
    }
    if (local_140 == puVar38) break;
    uVar29 = *(uint *)(*(long *)(lVar37 + 200) + (ulong)*(uint *)(*puVar38 + 0xd8) * 4);
  }
  local_c0 = (ulong *)0x0;
  local_b8 = (ulong *)0x0;
  puVar38 = (ulong *)(lVar37 + 0x38);
  puVar25 = *(ulong **)(lVar37 + 0x38);
  local_108 = local_140;
  uVar43 = *puVar36;
  if (puVar25 == (ulong *)0x0) goto LAB_005f1188;
LAB_005f0e34:
  *(ulong *)(lVar37 + 0x38) = *puVar25;
  do {
    *(uint *)(puVar25 + 2) = uVar49;
    *puVar25 = uVar43;
    local_158 = puVar25 + 5;
    puVar25[1] = 0;
    puVar25[3] = (ulong)local_158;
    puVar40 = puVar25 + 0x1f;
    *(undefined1 *)((long)puVar25 + 0x14) = 0;
    *(undefined4 *)(puVar25 + 4) = 0;
    *(undefined4 *)((long)puVar25 + 0x24) = 8;
    puVar25[0x1d] = (ulong)puVar40;
    puVar20 = puVar25 + 0x87;
    *(undefined4 *)(puVar25 + 0x1e) = 0;
    *(undefined4 *)((long)puVar25 + 0xf4) = 8;
    local_170 = puVar25 + 0x39;
    puVar25[0x37] = (ulong)local_170;
    *(undefined4 *)(puVar25 + 0x38) = 0;
    *(undefined4 *)((long)puVar25 + 0x1c4) = 8;
    local_168 = puVar25 + 0x53;
    puVar25[0x51] = (ulong)local_168;
    *(undefined4 *)(puVar25 + 0x52) = 0;
    *(undefined4 *)((long)puVar25 + 0x294) = 8;
    local_160 = puVar25 + 0x6d;
    puVar25[0x6b] = (ulong)local_160;
    *(undefined4 *)(puVar25 + 0x6c) = 0;
    *(undefined4 *)((long)puVar25 + 0x364) = 4;
    puVar25[0x85] = (ulong)puVar20;
    *(undefined4 *)(puVar25 + 0x86) = 0;
    *(undefined4 *)((long)puVar25 + 0x434) = 4;
    *(undefined1 *)((long)puVar25 + 0x4a4) = 0;
    *(undefined4 *)(puVar25 + 0x95) = 0;
    *(byte *)((long)puVar25 + 0x4ac) = *(byte *)((long)puVar25 + 0x4ac) & 0xe0;
    puVar25[0x96] = 0;
    *(undefined1 *)(puVar25 + 0x97) = 0;
    if ((((*(byte *)(*(long *)(uVar43 + 8) + 0x12) & 7) == 0) ||
        (FUN_005eb0f4(plVar18,puVar25,lVar44), *(char *)((long)puVar25 + 0x14) != '\0')) ||
       ((char)puVar25[0x97] == '\0')) {
      bVar8 = false;
      if (local_b8 != (ulong *)0x0) goto LAB_005f0f18;
LAB_005f146c:
      local_b8 = (ulong *)0x0;
LAB_005f1470:
      puVar47 = local_b8;
      puVar52 = local_c0;
      local_108 = puVar36;
      local_c0 = puVar38;
      local_b8 = puVar25;
      if (bVar8) {
LAB_005f0f54:
        uVar43 = *puVar36;
        lVar37 = *plVar18;
        for (uVar15 = *(uint *)(lVar44 + 0x48); (uVar15 & 1) != 0; uVar15 = uVar15 + 1) {
        }
        puVar38 = (ulong *)(lVar37 + 0x38);
        puVar25 = *(ulong **)(lVar37 + 0x38);
        iVar11 = *(int *)(lVar44 + 0x10);
        if (puVar25 == (ulong *)0x0) {
          puVar25 = malloc(0x4c0);
          if (puVar25 == (ulong *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f1a88);
            uRam0000000000000000 = uVar43;
            (*pcVar6)();
          }
        }
        else {
          *(ulong *)(lVar37 + 0x38) = *puVar25;
        }
        local_48 = puVar25;
        *(undefined1 *)((long)local_48 + 0x14) = 1;
        local_48[3] = (ulong)(local_48 + 5);
        local_48[0x51] = (ulong)(local_48 + 0x53);
        *local_48 = uVar43;
        local_48[0x1d] = (ulong)(local_48 + 0x1f);
        local_48[0x37] = (ulong)(local_48 + 0x39);
        local_48[1] = 0;
        *(uint *)(local_48 + 2) = uVar15 + iVar11;
        *(undefined4 *)(local_48 + 4) = 0;
        *(undefined4 *)((long)local_48 + 0x24) = 8;
        *(undefined4 *)(local_48 + 0x1e) = 0;
        *(undefined4 *)((long)local_48 + 0xf4) = 8;
        *(undefined4 *)(local_48 + 0x38) = 0;
        *(undefined4 *)((long)local_48 + 0x1c4) = 8;
        *(undefined4 *)(local_48 + 0x52) = 0;
        *(undefined4 *)((long)local_48 + 0x294) = 8;
        local_48[0x6b] = (ulong)(local_48 + 0x6d);
        *(undefined4 *)(local_48 + 0x6c) = 0;
        *(undefined4 *)((long)local_48 + 0x364) = 4;
        local_48[0x85] = (ulong)(local_48 + 0x87);
        *(undefined4 *)(local_48 + 0x86) = 0;
        *(undefined4 *)((long)local_48 + 0x434) = 4;
        *(undefined1 *)((long)local_48 + 0x4a4) = 0;
        *(undefined4 *)(local_48 + 0x95) = 0;
        *(byte *)((long)local_48 + 0x4ac) = *(byte *)((long)local_48 + 0x4ac) & 0xe0;
        local_48[0x96] = 0;
        *(undefined1 *)(local_48 + 0x97) = 0;
        local_50 = puVar38;
        if ((*(byte *)(*(long *)(*local_48 + 8) + 0x12) & 7) == 0) {
          if (local_b8 != (ulong *)0x0) {
            iVar11 = FUN_005e2200(plVar18,local_b8,local_48,uVar12);
            puVar38 = local_b8;
            if (iVar11 != 2) goto LAB_005f1068;
          }
LAB_005f1528:
          puVar38 = local_c0;
          local_c0 = local_50;
          local_50 = puVar38;
          local_108 = puVar36;
          puVar38 = local_48;
          local_48 = local_b8;
        }
        else {
          FUN_005eb0f4(plVar18,local_48,lVar44);
          puVar25 = local_b8;
          puVar38 = local_c0;
          if (local_b8 == (ulong *)0x0) {
            local_b8 = local_48;
            local_48 = puVar25;
            local_c0 = local_50;
            local_50 = puVar38;
            local_108 = puVar36;
            puVar38 = local_b8;
          }
          else {
            puVar38 = local_b8;
            if (local_48 != (ulong *)0x0) {
              iVar11 = FUN_005e2200(plVar18,local_b8,local_48,uVar12);
              puVar38 = local_b8;
              if (iVar11 == 2) goto LAB_005f1528;
            }
          }
        }
LAB_005f1068:
        local_b8 = puVar38;
        FUN_005dcdd0(&local_50);
      }
      if (puVar47 != (ulong *)0x0) {
        local_158 = puVar47 + 5;
        local_170 = puVar47 + 0x39;
        local_168 = puVar47 + 0x53;
        local_160 = puVar47 + 0x6d;
        puVar40 = puVar47 + 0x1f;
        puVar20 = puVar47 + 0x87;
        goto LAB_005f10b4;
      }
    }
    else {
      bVar8 = (uint)puVar25[2] != uVar49;
      if (local_b8 == (ulong *)0x0) goto LAB_005f146c;
LAB_005f0f18:
      iVar11 = FUN_005e2200(plVar18,local_b8,puVar25,uVar12);
      if (iVar11 == 2) goto LAB_005f1470;
      puVar47 = puVar25;
      puVar52 = puVar38;
      if (bVar8) goto LAB_005f0f54;
LAB_005f10b4:
      pvVar45 = (void *)puVar47[0x96];
      if (pvVar45 != (void *)0x0) {
        FUN_006c378c(pvVar45);
        operator_delete(pvVar45);
      }
      if ((ulong *)puVar47[0x85] != puVar20) {
        free((ulong *)puVar47[0x85]);
      }
      if ((ulong *)puVar47[0x6b] != local_160) {
        free((ulong *)puVar47[0x6b]);
      }
      if ((ulong *)puVar47[0x51] != local_168) {
        free((ulong *)puVar47[0x51]);
      }
      if ((ulong *)puVar47[0x37] != local_170) {
        free((ulong *)puVar47[0x37]);
      }
      if ((ulong *)puVar47[0x1d] != puVar40) {
        free((ulong *)puVar47[0x1d]);
      }
      if ((ulong *)puVar47[3] != local_158) {
        free((ulong *)puVar47[3]);
      }
      *puVar47 = *puVar52;
      *puVar52 = (ulong)puVar47;
    }
    puVar36 = puVar36 + 1;
    if (local_140 == puVar36) {
      lVar37 = *(long *)(param_1 + 0x8e8);
      uVar43 = *local_108;
      if (*(ulong *)(lVar37 + -8) != uVar43) {
        *local_108 = *(ulong *)(lVar37 + -8);
        *(ulong *)(lVar37 + -8) = uVar43;
        lVar37 = *(long *)(param_1 + 0x8e8);
      }
      puVar36 = (ulong *)(lVar37 + -8);
      *(ulong **)(param_1 + 0x8e8) = puVar36;
      if ((((char)local_b8[0x97] == '\0') || (uVar49 == (uint)local_b8[2])) ||
         (((uint)local_b8[2] & 1) == 0)) {
        local_98 = local_b8;
        goto LAB_005f18b8;
      }
      local_b0 = (ulong *)0x0;
      local_a8 = (ulong *)0x0;
      puVar38 = *(ulong **)(param_1 + 0x8e0);
      puVar25 = puVar36;
      puVar40 = local_98;
      if (puVar36 != puVar38) goto LAB_005f15e4;
      goto LAB_005f2488;
    }
    uVar43 = *puVar36;
    lVar37 = *plVar18;
    puVar38 = (ulong *)(lVar37 + 0x38);
    puVar25 = *(ulong **)(lVar37 + 0x38);
    if (puVar25 != (ulong *)0x0) goto LAB_005f0e34;
LAB_005f1188:
    puVar25 = malloc(0x4c0);
    if (puVar25 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f11c8);
      uRam0000000000000000 = uVar43;
      (*pcVar6)();
    }
  } while( true );
LAB_005f20e4:
  *(undefined4 *)(lVar48 + 0xd4) = 0;
  lVar41 = 0;
  do {
    uVar28 = 0;
    lVar19 = *(long *)(param_1 + 1000);
    uVar43 = *(ulong *)(*plVar18 + lVar41);
    if (*(int *)(param_1 + 0x3f8) != 0) {
      uVar49 = *(int *)(param_1 + 0x3f8) - 1;
      uVar50 = (ulong)(((uint)(uVar43 >> 4) & 0xfffffff ^ (uint)uVar43 >> 9) & uVar49);
      lVar21 = uVar50 * 0x10;
      if (uVar43 == *(ulong *)(lVar19 + lVar21)) {
LAB_005f2134:
        uVar28 = *(undefined8 *)(lVar19 + lVar21 + 8);
      }
      else if (*(ulong *)(lVar19 + lVar21) != 0xfffffffffffffff8) {
        iVar16 = 1;
        do {
          uVar12 = (int)uVar50 + iVar16;
          iVar16 = iVar16 + 1;
          uVar50 = (ulong)(uVar12 & uVar49);
          lVar21 = uVar50 * 0x10;
          if (uVar43 == *(ulong *)(lVar19 + lVar21)) goto LAB_005f2134;
        } while (*(ulong *)(lVar19 + lVar21) != 0xfffffffffffffff8);
        uVar28 = 0;
      }
    }
    lVar41 = lVar41 + 8;
    FUN_005db7f0(lVar48,uVar28);
  } while (lVar41 != ((ulong)(uVar15 - 2) + 1) * 8);
joined_r0x005f2158:
  lVar44 = lVar44 + 0x50;
  iVar14 = iVar14 + 1;
  if (iVar14 == iVar11) goto LAB_005f2030;
  goto LAB_005f1f10;
LAB_005f2030:
  if (*(int *)(param_1 + 0x3f0) == 0) goto LAB_005f0964;
  goto LAB_005f2038;
LAB_005f0be0:
  FUN_005df088(&local_50);
  goto joined_r0x005f0bd8;
LAB_005f15e4:
  do {
    local_98 = puVar40;
    lVar37 = *plVar18;
    uVar43 = *puVar38;
    puVar40 = (ulong *)(lVar37 + 0x38);
    puVar20 = *(ulong **)(lVar37 + 0x38);
    if (puVar20 == (ulong *)0x0) {
      puVar20 = malloc(0x4c0);
      if (puVar20 == (ulong *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f1d60);
        uRam0000000000000000 = uVar43;
        (*pcVar6)();
      }
    }
    else {
      *(ulong *)(lVar37 + 0x38) = *puVar20;
    }
    puVar47 = local_b8;
    *puVar20 = uVar43;
    puVar20[3] = (ulong)(puVar20 + 5);
    puVar20[0x51] = (ulong)(puVar20 + 0x53);
    puVar20[0x1d] = (ulong)(puVar20 + 0x1f);
    puVar20[0x37] = (ulong)(puVar20 + 0x39);
    puVar20[0x6b] = (ulong)(puVar20 + 0x6d);
    *(byte *)((long)puVar20 + 0x4ac) = *(byte *)((long)puVar20 + 0x4ac) & 0xe0;
    puVar20[1] = 0;
    *(uint *)(puVar20 + 2) = uVar49;
    *(undefined1 *)((long)puVar20 + 0x14) = 0;
    *(undefined4 *)(puVar20 + 4) = 0;
    *(undefined4 *)((long)puVar20 + 0x24) = 8;
    *(undefined4 *)(puVar20 + 0x1e) = 0;
    *(undefined4 *)((long)puVar20 + 0xf4) = 8;
    *(undefined4 *)(puVar20 + 0x38) = 0;
    *(undefined4 *)((long)puVar20 + 0x1c4) = 8;
    *(undefined4 *)(puVar20 + 0x52) = 0;
    *(undefined4 *)((long)puVar20 + 0x294) = 8;
    *(undefined4 *)(puVar20 + 0x6c) = 0;
    *(undefined4 *)((long)puVar20 + 0x364) = 4;
    puVar20[0x85] = (ulong)(puVar20 + 0x87);
    *(undefined4 *)(puVar20 + 0x86) = 0;
    *(undefined4 *)((long)puVar20 + 0x434) = 4;
    *(undefined1 *)((long)puVar20 + 0x4a4) = 0;
    *(undefined4 *)(puVar20 + 0x95) = 0;
    puVar20[0x96] = 0;
    *(undefined1 *)(puVar20 + 0x97) = 0;
    lVar37 = *(long *)(*puVar20 + 8);
    local_a0 = puVar40;
    local_98 = puVar20;
    if ((((*(byte *)(lVar37 + 0x12) & 7) == 0) ||
        (((uint)*(undefined8 *)(*(long *)(lVar37 + 0x18) + 0x10) & 1) !=
         ((uint)*(undefined8 *)(*(long *)(*(long *)(*local_b8 + 8) + 0x18) + 0x10) & 1))) ||
       (*(long *)(*puVar20 + 0xc0) != 0)) {
LAB_005f15cc:
      FUN_005dcdd0(&local_a0);
      puVar20 = local_a8;
      puVar40 = local_98;
    }
    else {
      *(undefined1 *)((long)puVar20 + 0x14) = *(undefined1 *)((long)local_b8 + 0x14);
      *(int *)(puVar20 + 2) = (int)local_b8[2] + -1;
      iVar11 = FUN_005da8c0(lVar44);
      *(int *)(puVar20 + 2) = iVar11;
      if (iVar11 != (int)puVar47[2] + -1) goto LAB_005f15cc;
      puVar20[1] = *puVar47;
      local_50 = (ulong *)*puVar20;
      local_48 = (ulong *)*puVar47;
      *(int *)(puVar20 + 0x95) = iVar11;
      iVar11 = FUN_005e9694(plVar18,puVar20,&local_50,lVar44);
      if ((iVar11 != 0) ||
         ((local_a8 != (ulong *)0x0 &&
          ((local_98 == (ulong *)0x0 ||
           (iVar11 = FUN_005e2200(plVar18,local_a8,local_98,uVar12), iVar11 != 2))))))
      goto LAB_005f15cc;
      puVar25 = local_a0;
      local_a0 = local_b0;
      local_b0 = puVar25;
      puVar25 = local_a8;
      local_a8 = local_98;
      local_98 = puVar25;
      FUN_005dcdd0(&local_a0);
      puVar25 = puVar38;
      puVar20 = local_a8;
      puVar40 = local_98;
    }
    local_98 = puVar20;
    puVar38 = puVar38 + 1;
    local_a8 = local_98;
  } while (puVar36 != puVar38);
  if (local_98 == (ulong *)0x0) {
LAB_005f2488:
    local_98 = puVar40;
    FUN_005dcdd0(&local_b0);
    local_98 = local_b8;
LAB_005f18b8:
    local_b8 = (ulong *)0x0;
    local_a0 = local_c0;
  }
  else {
    uVar43 = *puVar25;
    lVar37 = *(long *)(param_1 + 0x8e8);
    if (*(ulong *)(lVar37 + -8) != uVar43) {
      *puVar25 = *(ulong *)(lVar37 + -8);
      *(ulong *)(lVar37 + -8) = uVar43;
      lVar37 = *(long *)(param_1 + 0x8e8);
    }
    local_a8 = (ulong *)0x0;
    *(long *)(param_1 + 0x8e8) = lVar37 + -8;
    local_a0 = local_b0;
    FUN_005dcdd0(&local_b0);
  }
  FUN_005dcdd0(&local_c0);
  uVar50 = *local_98;
  uVar43 = local_98[1];
  if (uVar50 == 0) goto LAB_005f19dc;
  local_e8 = (uint)local_98[2];
  if (*(char *)((long)local_98 + 0x14) != '\0') {
    lVar37 = *(long *)(param_1 + 0x9f8);
    uVar15 = *(uint *)(lVar37 + 0x48);
    if ((uVar15 & 1) == 0) {
      uVar49 = uVar15 + *(int *)(lVar37 + 0x10);
      if (uVar15 != 0) goto LAB_005f1910;
      uVar15 = FUN_005eda3c();
    }
    else {
      do {
        uVar15 = uVar15 + 1;
      } while ((uVar15 & 1) != 0);
      uVar49 = uVar15 + *(int *)(lVar37 + 0x10);
LAB_005f1910:
      uVar15 = FUN_005eda70(lVar37,lVar39);
    }
    if (uVar49 != uVar15) {
      local_e8 = (local_e8 - uVar49) + uVar15;
      *(uint *)(local_98 + 2) = local_e8;
    }
    FUN_005ed150(param_1,uVar15,bVar7,uVar50);
    if (local_e8 < uVar15) {
      local_e8 = uVar15;
    }
    local_e8 = FUN_005da8c0(*(undefined8 *)(param_1 + 0x9f8),uVar50,local_e8);
  }
  FUN_005ed43c(*(undefined8 *)(param_1 + 0x9f8),local_e8,uVar50);
  local_50 = local_a0;
  local_48 = local_98;
  local_98 = (ulong *)0x0;
  FUN_005ed72c(*(undefined8 *)(param_1 + 0x9f8),&local_50,local_e8);
  FUN_005dcdd0(&local_50);
  FUN_005e6064(param_1,uVar50,local_e8);
  if (uVar43 != 0) {
    FUN_005e6064(param_1,uVar43,local_e8 + 1);
  }
LAB_005f19dc:
  FUN_005dcdd0(&local_a0);
  puVar36 = *(ulong **)(param_1 + 0x8e0);
  local_140 = *(ulong **)(param_1 + 0x8e8);
  if (puVar36 == local_140) goto LAB_005f1a00;
  goto LAB_005f0d9c;
}


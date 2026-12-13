// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00a091cc
// address: 0xa091cc
// body: available
// range: 0xa091cc-0xa09fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00a091cc(long param_1,long *param_2,undefined8 param_3)

{
  int *piVar1;
  long *plVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar12;
  long *plVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong uVar18;
  size_t sVar19;
  undefined8 *puVar20;
  ulong uVar21;
  char extraout_w1;
  uint uVar22;
  long *plVar23;
  long *plVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long *plVar29;
  ulong uVar30;
  long *plVar31;
  undefined1 auVar32 [12];
  uint local_2f0;
  long *local_2b0;
  ulong uStack_2a8;
  long local_2a0;
  long *local_290;
  ulong local_288;
  long local_280;
  long *local_278;
  long *local_270;
  uint local_268;
  uint local_264;
  int local_260;
  long local_258 [8];
  undefined1 *local_218;
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 auStack_208 [48];
  undefined1 *local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [16];
  void *local_1b8;
  long *local_1b0;
  long *local_1a8;
  undefined8 local_1a0;
  int local_198;
  long local_190 [16];
  undefined8 *local_110;
  uint local_108;
  uint local_104;
  undefined8 local_100 [32];
  
  bVar4 = false;
  lVar26 = param_2[0xd];
  if (lVar26 != 0) {
    do {
      FUN_00a08b70(param_1,lVar26,(int)param_2[0xe]);
      piVar1 = (int *)(lVar26 + 8);
      lVar26 = *(long *)(lVar26 + 0x68);
      if (*piVar1 == 0) {
        bVar4 = true;
      }
    } while (lVar26 != 0);
    if (bVar4) {
      FUN_009fb678(param_2);
    }
  }
  uVar22 = *(uint *)(param_2 + 0xe);
  local_110 = local_100;
  local_104 = 0x10;
  local_108 = 0;
  if ((int)uVar22 < 0) {
    lVar26 = *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                       ((ulong)uVar22 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar26 = *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0xf8) + (ulong)uVar22 * 8);
  }
  if (lVar26 != 0) {
    lVar27 = *(long *)(lVar26 + 8);
    do {
      lVar28 = lVar27;
      if (**(short **)(lVar27 + 0x18) != 0xc) {
        cVar10 = FUN_00a5a550(lVar27,uVar22,0);
        if (cVar10 == '\0') {
          lVar28 = *(long *)(lVar26 + 8);
        }
        else {
          uVar14 = FUN_009ec9b0(*(undefined8 *)(param_1 + 0x98),lVar27);
          uVar14 = uVar14 & 0xfffffffffffffff8;
          uVar30 = uVar14 | 4;
          puVar15 = (ulong *)FUN_009f8ac0(param_2,uVar14);
          uVar11 = local_108;
          puVar17 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
          if (puVar15 != puVar17) {
            uVar25 = *(uint *)((*puVar15 & 0xfffffffffffffff8) + 0x18);
            if ((uVar25 | (uint)(*puVar15 >> 1) & 3) <= *(uint *)(uVar14 + 0x18)) {
              uVar21 = puVar15[2];
              puVar16 = puVar15;
              if (uVar14 == (puVar15[1] & 0xfffffffffffffff8)) {
                puVar16 = puVar15 + 3;
                if (puVar17 != puVar16) {
                  uVar25 = *(uint *)((puVar15[3] & 0xfffffffffffffff8) + 0x18);
                  goto LAB_00a09718;
                }
LAB_00a0972c:
                if (uVar21 == 0) goto LAB_00a09960;
              }
              else {
LAB_00a09718:
                if (uVar14 == *(ulong *)(uVar21 + 8)) goto LAB_00a09960;
                if (*(uint *)(uVar14 + 0x18) < uVar25) goto LAB_00a0972c;
                uVar14 = puVar16[2];
                if ((uVar21 != uVar14) && (uVar14 != 0)) {
                  uVar30 = *(ulong *)(uVar14 + 8);
                }
              }
              if (local_108 < local_104) {
                lVar27 = (ulong)local_108 << 4;
              }
              else {
                uVar14 = (ulong)local_104 + 2;
                uVar18 = uVar14 | uVar14 >> 1;
                uVar18 = uVar18 | uVar18 >> 2;
                uVar18 = uVar18 | uVar18 >> 4;
                uVar18 = uVar18 | uVar18 >> 8;
                local_1b0 = (long *)((uVar18 | uVar18 >> 0x10 | uVar14 >> 0x20) + 1);
                if (local_1b0 < (long *)0x100000000) {
                  sVar19 = (long)local_1b0 * 0x10;
                  uVar25 = (uint)local_1b0;
                }
                else {
                  uVar25 = 0xffffffff;
                  sVar19 = 0xffffffff0;
                  local_1b0 = (long *)0xffffffff;
                }
                puVar20 = malloc(sVar19);
                if (puVar20 == (undefined8 *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar11 = local_108;
                }
                lVar27 = (ulong)uVar11 * 0x10;
                puVar5 = puVar20;
                for (puVar6 = local_110; puVar6 != local_110 + (ulong)uVar11 * 2;
                    puVar6 = puVar6 + 2) {
                  if (puVar5 != (undefined8 *)0x0) {
                    uVar3 = puVar6[1];
                    *puVar5 = *puVar6;
                    puVar5[1] = uVar3;
                  }
                  puVar5 = puVar5 + 2;
                }
                if (local_110 != local_100) {
                  free(local_110);
                  lVar27 = (ulong)local_108 << 4;
                  uVar11 = local_108;
                }
                local_110 = puVar20;
                local_104 = uVar25;
              }
              if ((long)local_110 + lVar27 != 0) {
                *(ulong *)((long)local_110 + lVar27) = uVar30;
                *(ulong *)((long)local_110 + lVar27 + 8) = uVar21;
                uVar11 = local_108;
              }
              local_108 = uVar11 + 1;
              lVar28 = *(long *)(lVar26 + 8);
              goto LAB_00a092a8;
            }
          }
LAB_00a09960:
          lVar28 = *(long *)(lVar26 + 8);
        }
      }
LAB_00a092a8:
      lVar26 = *(long *)(lVar26 + 0x18);
      while( true ) {
        if (lVar26 == 0) goto LAB_00a092c4;
        lVar27 = *(long *)(lVar26 + 8);
        if (lVar27 != lVar28) break;
        lVar26 = *(long *)(lVar26 + 0x18);
      }
    } while( true );
  }
LAB_00a092c4:
  plVar13 = (long *)param_2[8];
  local_218 = auStack_208;
  local_1d8 = auStack_1c8;
  plVar31 = plVar13 + *(uint *)(param_2 + 9);
  local_210 = 0;
  local_20c = 2;
  local_1d0 = 0;
  local_1cc = 2;
  local_1b8 = (void *)0x0;
  if (plVar13 != plVar31) {
    do {
      local_1a0 = *plVar13;
      plVar13 = plVar13 + 1;
      local_1b0 = *(long **)(local_1a0 + 8);
      local_1a8 = (long *)((ulong)local_1b0 & 0xfffffffffffffff8 | 6);
      if (((ulong)local_1b0 & 0xfffffffffffffff8) != 0) {
        local_2b0 = local_1b0;
        uStack_2a8 = (ulong)local_1a8;
        local_2a0 = local_1a0;
        FUN_009fe35c(&local_218,&local_2b0);
      }
    } while (plVar31 != plVar13);
  }
  local_1b0 = local_190;
  local_278 = local_258;
  local_268 = 8;
  local_264 = 0;
  local_260 = 0;
  local_1a0 = 0x10;
  local_198 = 0;
  local_270 = local_278;
  local_1a8 = local_1b0;
  plVar13 = (long *)FUN_009ecf78(param_1,uVar22);
LAB_00a093c0:
  do {
    if (local_108 == 0) {
      if (local_1b0 != local_1a8) {
        free(local_1a8);
      }
      if (local_278 != local_270) {
        free(local_270);
      }
      FUN_00a06a68(param_2,&local_218);
      uVar12 = FUN_00a01c58(param_1,param_2,param_3);
      pvVar8 = local_1b8;
      if (local_1b8 != (void *)0x0) {
        FUN_009fb3a8(local_1b8,*(undefined8 *)((long)local_1b8 + 0x10));
        operator_delete(pvVar8);
      }
      if (local_1d8 != auStack_1c8) {
        free(local_1d8);
      }
      if (local_218 != auStack_208) {
        free(local_218);
      }
      if (local_110 != local_100) {
        free(local_110);
      }
      return uVar12;
    }
    lVar26 = *(long *)(param_1 + 0x98);
    uVar30 = local_110[(ulong)local_108 * 2 + -2];
    lVar27 = local_110[(ulong)local_108 * 2 + -1];
    uVar14 = uVar30 >> 1 & 3;
    if (uVar14 == 0) {
      uVar21 = *(ulong *)(uVar30 & 0xfffffffffffffff8) | 6;
      uVar14 = *(ulong *)(uVar30 & 0xfffffffffffffff8) & 0xfffffffffffffff8;
      if (uVar14 != 0) goto LAB_00a09408;
LAB_00a095d4:
      uVar22 = *(uint *)(lVar26 + 0x1a0);
      uVar11 = (uint)(uVar21 >> 1) & 3;
      puVar17 = *(ulong **)(lVar26 + 0x198);
      puVar15 = puVar17 + (ulong)uVar22 * 2;
      for (lVar28 = (long)((ulong)uVar22 * 0x10) >> 4; 0 < lVar28; lVar28 = (lVar28 - lVar7) + -1) {
        uVar25 = *(uint *)((puVar17[(lVar28 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                 (uint)(puVar17[(lVar28 >> 1) * 2] >> 1) & 3;
        lVar9 = lVar28 >> 1;
        while (lVar7 = lVar9, (uVar11 | *(uint *)(uVar14 + 0x18)) <= uVar25) {
          if (lVar7 == 0) goto LAB_00a09670;
          lVar9 = lVar7 >> 1;
          lVar28 = lVar7;
          uVar25 = *(uint *)((puVar17[(lVar7 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                   (uint)(puVar17[(lVar7 >> 1) * 2] >> 1) & 3;
        }
        puVar17 = puVar17 + lVar7 * 2 + 2;
      }
LAB_00a09670:
      if (puVar15 == puVar17) {
        if (uVar22 != 0) {
          puVar17 = puVar17 + -2;
        }
      }
      else if ((*(uint *)(uVar14 + 0x18) | uVar11) <
               (*(uint *)((*puVar17 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar17 >> 1) & 3)) {
        puVar17 = puVar17 + -2;
      }
      uVar14 = puVar17[1];
    }
    else {
      uVar22 = (int)uVar14 - 1;
      uVar21 = (ulong)uVar22 << 1;
      uVar14 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffe00000000 | uVar21 & 0xfffffffffffffff8 |
               uVar30 & 0xfffffffffffffff8;
      if (uVar14 == 0) goto LAB_00a095d4;
LAB_00a09408:
      if (*(long *)(uVar14 + 0x10) == 0) goto LAB_00a095d4;
      uVar14 = *(ulong *)(*(long *)(uVar14 + 0x10) + 0x20);
    }
    plVar31 = *(long **)(*(long *)(lVar26 + 0x108) + (ulong)*(uint *)(uVar14 + 0x30) * 0x10);
    local_108 = local_108 - 1;
    lVar26 = FUN_009fb718(&local_218,plVar31,uVar30);
    if (lVar26 == 0) {
      local_2b0 = plVar31;
      uStack_2a8 = uVar30;
      local_2a0 = lVar27;
      local_290 = plVar31;
      local_288 = uVar30;
      local_280 = lVar27;
      FUN_009fe35c(&local_218,&local_2b0);
      plVar29 = *(long **)(uVar14 + 0x48);
      plVar31 = *(long **)(uVar14 + 0x40);
      if (plVar31 != plVar29) {
        lVar26 = *plVar31;
        if (local_1b0 == local_1a8) goto LAB_00a098f8;
LAB_00a09894:
        plVar23 = (long *)FUN_00ffdf30(&local_1b0,lVar26);
        cVar10 = extraout_w1;
LAB_00a098a8:
        do {
          if (local_1a8 == local_1b0) {
            plVar24 = local_1b0 + (local_1a0 >> 0x20);
          }
          else {
            plVar24 = local_1a8 + (local_1a0 & 0xffffffff);
          }
          while( true ) {
            for (; (plVar24 != plVar23 && (*plVar23 + 2U < 2)); plVar23 = plVar23 + 1) {
            }
            if (cVar10 != '\0') {
              uVar30 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x98) + 0x108) +
                                  (ulong)*(uint *)(lVar26 + 0x30) * 0x10 + 8);
              uVar14 = uVar30 >> 1 & 3;
              if (uVar14 == 0) {
                uVar14 = *(ulong *)(uVar30 & 0xfffffffffffffff8) | 6;
              }
              else {
                uVar22 = (int)uVar14 - 1;
                uVar14 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar22 << 1 |
                         uVar30 & 0xfffffffffffffff8;
              }
              puVar17 = (ulong *)FUN_009f8ac0(plVar13,uVar14);
              uVar22 = local_108;
              if (((puVar17 != (ulong *)(*plVar13 + (ulong)*(uint *)(plVar13 + 1) * 0x18)) &&
                  ((*(uint *)((*puVar17 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar17 >> 1) & 3)
                   <= (*(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar14 >> 1) & 3)))
                 && (puVar17[2] != 0)) {
                if (local_108 < local_104) {
                  lVar26 = (ulong)local_108 << 4;
                }
                else {
                  uVar14 = (ulong)local_104 + 2;
                  uVar21 = uVar14 | uVar14 >> 1;
                  uVar21 = uVar21 | uVar21 >> 2;
                  uVar21 = uVar21 | uVar21 >> 4;
                  uVar21 = uVar21 | uVar21 >> 8;
                  local_290 = (long *)((uVar21 | uVar21 >> 0x10 | uVar14 >> 0x20) + 1);
                  if (local_290 < (long *)0x100000000) {
                    sVar19 = (long)local_290 * 0x10;
                    local_2f0 = (uint)local_290;
                  }
                  else {
                    local_290 = (long *)0xffffffff;
                    local_2f0 = 0xffffffff;
                    sVar19 = 0xffffffff0;
                  }
                  puVar20 = malloc(sVar19);
                  if (puVar20 == (undefined8 *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                    uVar22 = local_108;
                  }
                  lVar26 = (ulong)uVar22 * 0x10;
                  puVar5 = puVar20;
                  for (puVar6 = local_110; puVar6 != local_110 + (ulong)uVar22 * 2;
                      puVar6 = puVar6 + 2) {
                    if (puVar5 != (undefined8 *)0x0) {
                      uVar3 = puVar6[1];
                      *puVar5 = *puVar6;
                      puVar5[1] = uVar3;
                    }
                    puVar5 = puVar5 + 2;
                  }
                  if (local_110 != local_100) {
                    free(local_110);
                    lVar26 = (ulong)local_108 << 4;
                    uVar22 = local_108;
                  }
                  local_110 = puVar20;
                  local_104 = local_2f0;
                }
                if ((long)local_110 + lVar26 != 0) {
                  *(ulong *)((long)local_110 + lVar26) = uVar30;
                  *(long *)((long)local_110 + lVar26 + 8) = lVar27;
                  uVar22 = local_108;
                }
                local_108 = uVar22 + 1;
              }
            }
            plVar31 = plVar31 + 1;
            if (plVar29 == plVar31) goto LAB_00a093c0;
            lVar26 = *plVar31;
            if (local_1b0 != local_1a8) goto LAB_00a09894;
LAB_00a098f8:
            uVar22 = local_1a0._4_4_;
            plVar24 = local_1b0 + local_1a0._4_4_;
            if (local_1b0 == plVar24) break;
            plVar23 = (long *)0x0;
            lVar28 = *local_1b0;
            plVar2 = local_1b0;
            while (lVar26 != lVar28) {
              if (lVar28 == -2) {
                plVar23 = plVar2;
              }
              plVar2 = plVar2 + 1;
              if (plVar24 == plVar2) {
                if (plVar23 == (long *)0x0) goto LAB_00a09dcc;
                *plVar23 = lVar26;
                cVar10 = '\x01';
                local_198 = local_198 + -1;
                goto LAB_00a098a8;
              }
              lVar28 = *plVar2;
            }
            cVar10 = '\0';
            plVar23 = plVar2;
          }
LAB_00a09dcc:
          if ((uint)local_1a0 <= local_1a0._4_4_) goto LAB_00a09894;
          local_1a0 = CONCAT44(local_1a0._4_4_ + 1,(uint)local_1a0);
          *plVar24 = lVar26;
          cVar10 = '\x01';
          plVar23 = local_1b0 + uVar22;
        } while( true );
      }
      goto LAB_00a093c0;
    }
    if (plVar31 == *(long **)(lVar27 + 8) && ((ulong)*(long **)(lVar27 + 8) >> 1 & 3) == 0) {
      if (local_278 == local_270) {
        plVar31 = local_278 + local_264;
        if (local_278 == plVar31) {
LAB_00a09fa0:
          if (local_268 <= local_264) goto LAB_00a09468;
          *plVar31 = lVar27;
          uVar22 = 1;
          plVar23 = local_278 + local_264;
          local_264 = local_264 + 1;
          goto LAB_00a09480;
        }
        plVar23 = (long *)0x0;
        lVar26 = *local_278;
        plVar29 = local_278;
        while (lVar27 != lVar26) {
          if (lVar26 == -2) {
            plVar23 = plVar29;
          }
          plVar29 = plVar29 + 1;
          if (plVar31 == plVar29) {
            if (plVar23 == (long *)0x0) goto LAB_00a09fa0;
            *plVar23 = lVar27;
            uVar22 = 1;
            local_260 = local_260 + -1;
            goto LAB_00a09480;
          }
          lVar26 = *plVar29;
        }
        uVar22 = 0;
      }
      else {
LAB_00a09468:
        auVar32 = FUN_00ffdf30(&local_278,lVar27);
        plVar23 = auVar32._0_8_;
        uVar22 = auVar32._8_4_ & 0xff;
LAB_00a09480:
        plVar29 = plVar23;
        if (local_270 == local_278) {
          plVar31 = local_278 + local_264;
        }
        else {
          plVar31 = local_270 + local_268;
        }
      }
      if (plVar31 != plVar29) {
        lVar26 = *plVar29;
        while ((lVar26 + 2U < 2 && (plVar29 = plVar29 + 1, plVar29 != plVar31))) {
          lVar26 = *plVar29;
        }
      }
      if (uVar22 != 0) {
        plVar31 = *(long **)(uVar14 + 0x40);
        plVar29 = *(long **)(uVar14 + 0x48);
        if (plVar31 != plVar29) {
          lVar26 = *plVar31;
          if (local_1b0 == local_1a8) goto LAB_00a09544;
LAB_00a094e0:
          auVar32 = FUN_00ffdf30(&local_1b0,lVar26);
          plVar23 = auVar32._0_8_;
          uVar11 = auVar32._8_4_ & 0xff;
LAB_00a094f4:
          if (local_1a8 == local_1b0) goto LAB_00a095b4;
LAB_00a09500:
          plVar24 = local_1a8 + (local_1a0 & 0xffffffff);
joined_r0x00a0950c:
          while( true ) {
            for (; (plVar24 != plVar23 && (*plVar23 + 2U < 2)); plVar23 = plVar23 + 1) {
            }
            if (uVar11 != 0) {
              uVar30 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x98) + 0x108) +
                                  (ulong)*(uint *)(lVar26 + 0x30) * 0x10 + 8);
              uVar14 = uVar30 >> 1 & 3;
              if (uVar14 == 0) {
                uVar14 = *(ulong *)(uVar30 & 0xfffffffffffffff8) | 6;
              }
              else {
                uVar11 = (int)uVar14 - 1;
                uVar14 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar11 << 1 |
                         uVar30 & 0xfffffffffffffff8;
              }
              puVar17 = (ulong *)FUN_009f8ac0(plVar13,uVar14);
              uVar11 = local_108;
              if (((puVar17 != (ulong *)(*plVar13 + (ulong)*(uint *)(plVar13 + 1) * 0x18)) &&
                  ((*(uint *)((*puVar17 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar17 >> 1) & 3)
                   <= (*(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar14 >> 1) & 3)))
                 && (uVar14 = puVar17[2], uVar14 != 0)) {
                if (local_108 < local_104) {
                  lVar26 = (ulong)local_108 << 4;
                }
                else {
                  uVar21 = (ulong)local_104 + 2;
                  uVar18 = uVar21 | uVar21 >> 1;
                  uVar18 = uVar18 | uVar18 >> 2;
                  uVar18 = uVar18 | uVar18 >> 4;
                  uVar18 = uVar18 | uVar18 >> 8;
                  local_290 = (long *)((uVar18 | uVar18 >> 0x10 | uVar21 >> 0x20) + 1);
                  if (local_290 < (long *)0x100000000) {
                    sVar19 = (long)local_290 * 0x10;
                    uVar25 = (uint)local_290;
                  }
                  else {
                    local_290 = (long *)0xffffffff;
                    uVar25 = 0xffffffff;
                    sVar19 = 0xffffffff0;
                  }
                  puVar20 = malloc(sVar19);
                  if (puVar20 == (undefined8 *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                    uVar11 = local_108;
                  }
                  lVar26 = (ulong)uVar11 * 0x10;
                  puVar5 = puVar20;
                  for (puVar6 = local_110; puVar6 != local_110 + (ulong)uVar11 * 2;
                      puVar6 = puVar6 + 2) {
                    if (puVar5 != (undefined8 *)0x0) {
                      uVar3 = puVar6[1];
                      *puVar5 = *puVar6;
                      puVar5[1] = uVar3;
                    }
                    puVar5 = puVar5 + 2;
                  }
                  if (local_110 != local_100) {
                    free(local_110);
                    lVar26 = (ulong)local_108 << 4;
                    uVar11 = local_108;
                  }
                  local_110 = puVar20;
                  local_104 = uVar25;
                }
                if ((long)local_110 + lVar26 != 0) {
                  *(ulong *)((long)local_110 + lVar26) = uVar30;
                  *(ulong *)((long)local_110 + lVar26 + 8) = uVar14;
                  uVar11 = local_108;
                }
                local_108 = uVar11 + 1;
              }
            }
            plVar31 = plVar31 + 1;
            if (plVar29 == plVar31) goto LAB_00a093c0;
            lVar26 = *plVar31;
            if (local_1b0 != local_1a8) goto LAB_00a094e0;
LAB_00a09544:
            uVar25 = local_1a0._4_4_;
            plVar24 = local_1b0 + local_1a0._4_4_;
            uVar11 = uVar22;
            if (local_1b0 == plVar24) break;
            plVar23 = (long *)0x0;
            lVar27 = *local_1b0;
            plVar2 = local_1b0;
            while( true ) {
              if (lVar26 == lVar27) goto LAB_00a09b10;
              if (lVar27 == -2) {
                plVar23 = plVar2;
              }
              plVar2 = plVar2 + 1;
              if (plVar24 == plVar2) break;
              lVar27 = *plVar2;
            }
            if (plVar23 == (long *)0x0) break;
            *plVar23 = lVar26;
            local_198 = local_198 + -1;
            if (local_1a8 != local_1b0) goto LAB_00a09500;
LAB_00a095b4:
            plVar24 = local_1b0 + (local_1a0 >> 0x20);
          }
          if ((uint)local_1a0 <= local_1a0._4_4_) goto LAB_00a094e0;
          local_1a0 = CONCAT44(local_1a0._4_4_ + 1,(uint)local_1a0);
          *plVar24 = lVar26;
          plVar23 = local_1b0 + uVar25;
          goto LAB_00a094f4;
        }
      }
    }
  } while( true );
LAB_00a09b10:
  uVar11 = 0;
  plVar23 = plVar2;
  goto joined_r0x00a0950c;
}


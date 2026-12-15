// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memcpy 的调用。
// rea decompile_all
// name: FUN_007a71ec
// address: 0x7a71ec
// body: available
// range: 0x7a71ec-0x7a81e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7a81e0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_007a71ec(long *param_1)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  byte bVar4;
  long *plVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 *puVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 **ppuVar16;
  long *plVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  char extraout_w1;
  undefined8 **ppuVar21;
  long *plVar22;
  undefined8 *puVar23;
  long *plVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  undefined8 *puVar28;
  byte bVar29;
  long lVar30;
  undefined8 *puVar31;
  undefined8 *local_3a0;
  undefined8 *local_398;
  void *local_388;
  void *local_380;
  undefined8 local_340;
  long *local_338;
  void *local_330;
  void *local_318;
  void *local_310;
  void *local_300;
  void *local_2e8;
  void *local_2e0;
  undefined8 **local_2d0;
  undefined8 **local_2c8;
  uint local_2c0;
  undefined4 local_2bc;
  undefined8 *local_2b8;
  undefined8 *local_2b0;
  undefined8 local_2a8;
  long *local_270;
  long *local_268;
  undefined8 local_260;
  undefined8 **local_258;
  undefined8 **local_250;
  ulong local_248;
  undefined8 *local_240;
  undefined8 *local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  long *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  long *local_1e0;
  long *local_1d8;
  uint local_1d0;
  uint local_1cc;
  int local_1c8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long *local_170;
  void *local_168;
  void *local_160;
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  ulong local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined4 local_e0;
  undefined1 auStack_d0 [64];
  long *local_90;
  long *local_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  if (*(long *)(*param_1 + 0x50) == 0) {
    local_2b0 = (undefined8 *)0x0;
  }
  else {
    local_2b0 = (undefined8 *)(*(long *)(*param_1 + 0x50) + -0x18);
  }
  puVar20 = local_2b0;
  local_2b8 = (undefined8 *)((ulong)local_2b8 & 0xffffffff00000000);
  local_2d0 = &local_2b0;
  local_260 = 0;
  local_268 = (long *)0x0;
  local_270 = (long *)0x0;
  local_2bc = 1;
  local_2c0 = 8;
  local_2c8 = local_2d0;
  local_e8 = (undefined8 *)FUN_00e7d0bc(local_2b0);
  local_e0 = 0;
  local_f0 = puVar20;
  FUN_00776638(&local_270,&local_f0);
  FUN_007a6bfc(&local_2d0);
  local_1e8 = 0;
  local_258 = &local_238;
  local_238 = (undefined8 *)0x0;
  local_230 = 0;
  local_240 = (undefined8 *)0x0;
  local_228 = 0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = (long *)0x0;
  local_1f0 = (long *)0x0;
  local_248 = 8;
  local_250 = local_258;
  FUN_00ffe140(&local_168,auStack_148,8,&local_2d0);
  local_108 = local_270;
  local_100 = local_268;
  local_f8 = local_260;
  local_270 = (long *)0x0;
  local_268 = (long *)0x0;
  local_260 = 0;
  FUN_00ffe140(&local_1e0,auStack_1c0,8,&local_258);
  local_180 = local_1f8;
  local_178 = local_1f0;
  local_170 = (long *)local_1e8;
  local_1f8 = (void *)0x0;
  local_1f0 = (long *)0x0;
  local_1e8 = 0;
  FUN_00ffe140(&local_f0,auStack_d0,8,&local_168);
  local_80 = local_f8;
  local_90 = local_108;
  local_108 = (long *)0x0;
  local_88 = local_100;
  local_100 = (long *)0x0;
  local_f8 = 0;
  FUN_00ffe140(&local_78,auStack_58,8,&local_1e0);
  local_18 = local_180;
  local_10 = local_178;
  local_8 = local_170;
  if (local_1e0 != local_1d8) {
    free(local_1d8);
  }
  if (local_108 != (long *)0x0) {
    operator_delete(local_108);
  }
  if (local_168 != local_160) {
    free(local_160);
  }
  if (local_1f8 != (void *)0x0) {
    operator_delete(local_1f8);
  }
  if (local_258 != local_250) {
    free(local_250);
  }
  if (local_270 != (long *)0x0) {
    operator_delete(local_270);
  }
  if (local_2d0 != local_2c8) {
    free(local_2c8);
  }
  FUN_00ffe074(&local_1e0,auStack_1c0,&local_f0);
  local_180 = (long *)0x0;
  local_178 = (long *)0x0;
  plVar22 = (long *)0x0;
  uVar25 = (long)local_88 - (long)local_90;
  local_170 = (long *)0x0;
  uVar14 = ((long)uVar25 >> 3) * -0x5555555555555555;
  if (uVar14 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar14) goto LAB_007a81e0;
    plVar22 = operator_new(uVar25);
  }
  local_170 = (long *)((long)plVar22 + uVar25);
  local_178 = plVar22;
  if (local_90 != local_88) {
    plVar24 = local_90;
    plVar17 = plVar22;
    do {
      if (plVar17 != (long *)0x0) {
        lVar27 = plVar24[1];
        *plVar17 = *plVar24;
        plVar17[1] = lVar27;
        plVar17[2] = plVar24[2];
      }
      plVar24 = plVar24 + 3;
      plVar17 = plVar17 + 3;
    } while (plVar24 != local_88);
    local_178 = plVar22 + ((((ulong)((long)plVar24 - (long)(local_90 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                           & 0x1fffffffffffffff) + 1) * 3;
  }
  local_180 = plVar22;
  FUN_00ffe074(&local_168,auStack_148,&local_78);
  local_108 = (long *)0x0;
  local_100 = (long *)0x0;
  uVar25 = (long)local_10 - (long)local_18;
  local_f8 = 0;
  uVar14 = ((long)uVar25 >> 3) * -0x5555555555555555;
  if (uVar14 == 0) {
    local_100 = (long *)0x0;
    plVar22 = (long *)0x0;
    local_f8 = uVar25;
    if (local_18 == local_10) {
LAB_007a80d0:
      plVar22 = local_100;
      goto LAB_007a75a0;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar14) {
LAB_007a81e0:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_100 = operator_new(uVar25);
    local_f8 = (long)local_100 + uVar25;
    plVar22 = local_100;
    if (local_18 == local_10) goto LAB_007a80d0;
  }
  local_100 = plVar22;
  plVar22 = local_18;
  plVar24 = local_100;
  do {
    if (plVar24 != (long *)0x0) {
      lVar27 = plVar22[1];
      *plVar24 = *plVar22;
      plVar24[1] = lVar27;
      plVar24[2] = plVar22[2];
    }
    plVar22 = plVar22 + 3;
    plVar24 = plVar24 + 3;
  } while (plVar22 != local_10);
  plVar22 = local_100 +
            ((((ulong)((long)plVar22 - (long)(local_18 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
             0x1fffffffffffffff) + 1) * 3;
LAB_007a75a0:
  bVar4 = 0;
  plVar24 = local_178;
  local_108 = local_100;
  local_100 = plVar22;
LAB_007a7610:
  if (((long)plVar24 - (long)local_180 >> 3) * -0x5555555555555555 ==
      ((long)local_100 - (long)local_108 >> 3) * -0x5555555555555555) {
    if (local_180 == plVar24) {
      if (local_108 != (long *)0x0) {
LAB_007a7ea8:
        operator_delete(local_108);
      }
      if (local_168 != local_160) {
        free(local_160);
      }
      if (local_180 != (long *)0x0) {
        operator_delete(local_180);
      }
      if (local_1e0 != local_1d8) {
        free(local_1d8);
      }
      if (local_18 != (long *)0x0) {
        operator_delete(local_18);
      }
      if (local_78 != local_70) {
        free(local_70);
      }
      if (local_90 != (long *)0x0) {
        operator_delete(local_90);
      }
      if (local_f0 != local_e8) {
        free(local_e8);
      }
      return bVar4;
    }
    if (*local_180 == *local_108) {
      plVar22 = local_108;
      plVar17 = local_180;
      if ((int)local_180[2] == (int)local_108[2]) {
        do {
          plVar5 = plVar17 + 3;
          if (plVar24 == plVar5) goto LAB_007a7ea8;
          if (*plVar5 != plVar22[3]) break;
          plVar1 = plVar17 + 5;
          plVar2 = plVar22 + 5;
          plVar22 = plVar22 + 3;
          plVar17 = plVar5;
        } while ((int)*plVar1 == (int)*plVar2);
      }
    }
  }
  lVar15 = plVar24[-3];
  local_2c0 = 0;
  local_2d0 = (undefined8 **)0x0;
  local_2c8 = (undefined8 **)0x0;
  local_2b8 = (undefined8 *)0x0;
  local_2b0 = (undefined8 *)0x0;
  local_2a8 = 0;
  local_248 = local_248 & 0xffffffff00000000;
  local_258 = (undefined8 **)0x0;
  local_250 = (undefined8 **)0x0;
  local_240 = (undefined8 *)0x0;
  local_238 = (undefined8 *)0x0;
  local_230 = 0;
  local_330 = (void *)0x0;
  lVar27 = *(long *)(lVar15 + 0x30);
  local_318 = (void *)0x0;
  local_310 = (void *)0x0;
  local_300 = (void *)0x0;
  local_2e8 = (void *)0x0;
  local_2e0 = (void *)0x0;
  for (; lVar27 != lVar15 + 0x28; lVar27 = *(long *)(lVar27 + 8)) {
    if (lVar27 == 0) {
      plVar22 = (long *)0x0;
    }
    else {
      plVar22 = (long *)(lVar27 + -0x18);
    }
    cVar9 = FUN_00ecea08(plVar22);
    if (cVar9 == '\0') {
      cVar9 = FUN_00eceafc(plVar22);
      if (cVar9 != '\0') {
        cVar9 = (char)plVar22[2];
        goto joined_r0x007a7c3c;
      }
    }
    else {
      cVar9 = (char)plVar22[2];
joined_r0x007a7c3c:
      if (cVar9 == '7') {
        cVar9 = FUN_00eced74(plVar22);
        if (((cVar9 == '\0') && ((*(ushort *)((long)plVar22 + 0x12) & 1) == 0)) &&
           (cVar9 = FUN_00e3b878(param_1[4],plVar22), cVar9 != '\0')) {
          lVar30 = *plVar22;
          lVar18 = lVar30;
          if (*(char *)(lVar30 + 8) == '\x10') {
            lVar18 = **(long **)(lVar30 + 0x10);
          }
          cVar9 = FUN_00f05834(lVar18);
          if (((cVar9 != '\0') && (uVar12 = FUN_005c7e10(param_1[5],lVar30), (uVar12 & 7) == 0)) &&
             ((*(char *)(lVar30 + 8) != '\x10' ||
              (*(char *)(**(long **)(lVar30 + 0x10) + 8) != '\x0f')))) {
            plVar24 = (long *)plVar22[-3];
            lVar18 = *plVar24;
            if (*(char *)(lVar18 + 8) == '\x10') {
              lVar18 = **(long **)(lVar18 + 0x10);
            }
            uVar13 = FUN_00e3b850(param_1[4],*(uint *)(lVar18 + 8) >> 8);
            if (*(char *)(lVar30 + 8) == '\x10') {
              if (uVar12 <= uVar13 >> 1) {
                uVar26 = 0;
                if (uVar12 != 0) {
                  uVar26 = uVar13 / uVar12;
                }
                iVar11 = FUN_00e3b918(param_1[4],uVar26,uVar12,uVar12 >> 3,lVar30);
                if (iVar11 != 0) {
                  if ((*(char *)(lVar30 + 8) != '\x10') || (lVar18 = plVar22[1], lVar18 == 0))
                  goto LAB_007a7ce8;
                  lVar30 = FUN_00f0b6b8(lVar18);
                  cVar9 = *(char *)(lVar30 + 0x10);
                  while ((cVar9 == 'T' && (*(char *)(*(long *)(lVar30 + -0x18) + 0x10) == '\r'))) {
                    lVar18 = *(long *)(lVar18 + 8);
                    if (lVar18 == 0) goto LAB_007a7ce8;
                    lVar30 = FUN_00f0b6b8(lVar18);
                    cVar9 = *(char *)(lVar30 + 0x10);
                  }
                }
              }
            }
            else if (uVar12 <= uVar13 >> 1) {
LAB_007a7ce8:
              local_340 = FUN_007a1a08(plVar24,param_1[5]);
              uVar19 = FUN_007a6e00(&local_2d0,&local_340);
              local_338 = plVar22;
              FUN_007579c0(uVar19,&local_338);
            }
          }
        }
      }
      else if ((((cVar9 == '8') && (cVar9 = FUN_00eced74(plVar22), cVar9 == '\0')) &&
               ((*(ushort *)((long)plVar22 + 0x12) & 1) == 0)) &&
              (cVar9 = FUN_00e3b8a0(param_1[4],plVar22), cVar9 != '\0')) {
        lVar30 = *(long *)plVar22[-6];
        lVar18 = lVar30;
        if (*(char *)(lVar30 + 8) == '\x10') {
          lVar18 = **(long **)(lVar30 + 0x10);
        }
        cVar9 = FUN_00f05834(lVar18);
        if (((cVar9 != '\0') &&
            ((*(char *)(lVar30 + 8) != '\x10' ||
             (*(char *)(**(long **)(lVar30 + 0x10) + 8) != '\x0f')))) &&
           (uVar12 = FUN_005c7e10(param_1[5],lVar30), (uVar12 & 7) == 0)) {
          plVar24 = (long *)plVar22[-3];
          lVar18 = *plVar24;
          if (*(char *)(lVar18 + 8) == '\x10') {
            uVar13 = FUN_00e3b850(param_1[4],*(uint *)(**(long **)(lVar18 + 0x10) + 8) >> 8);
            if (*(char *)(lVar30 + 8) == '\x10') goto LAB_007a8148;
LAB_007a7e08:
            if (uVar13 >> 1 < uVar12) goto LAB_007a76c4;
          }
          else {
            uVar13 = FUN_00e3b850(param_1[4],*(uint *)(lVar18 + 8) >> 8);
            if (*(char *)(lVar30 + 8) != '\x10') goto LAB_007a7e08;
LAB_007a8148:
            if (uVar13 >> 1 < uVar12) goto LAB_007a76c4;
            uVar26 = 0;
            if (uVar12 != 0) {
              uVar26 = uVar13 / uVar12;
            }
            iVar11 = FUN_00e3b944(param_1[4],uVar26,uVar12,uVar12 >> 3,lVar30);
            if (iVar11 == 0) goto LAB_007a76c4;
            if (*(char *)(lVar30 + 8) == '\x10') {
              for (lVar18 = plVar22[1]; lVar18 != 0; lVar18 = *(long *)(lVar18 + 8)) {
                lVar30 = FUN_00f0b6b8(lVar18);
                if ((*(char *)(lVar30 + 0x10) != 'T') ||
                   (*(char *)(*(long *)(lVar30 + -0x18) + 0x10) != '\r')) goto LAB_007a76c4;
              }
            }
          }
          local_340 = FUN_007a1a08(plVar24,param_1[5]);
          uVar19 = FUN_007a6e00(&local_258,&local_340);
          local_338 = plVar22;
          FUN_007579c0(uVar19,&local_338);
        }
      }
    }
LAB_007a76c4:
  }
  local_380 = (void *)0x0;
  operator_delete((void *)0x0);
  uVar14 = (ulong)local_2c0;
  if (local_2c0 != 0) {
    local_380 = operator_new(uVar14 << 4);
    memcpy(local_380,local_2d0,uVar14 << 4);
  }
  local_3a0 = (undefined8 *)0x0;
  uVar14 = ((long)local_2b0 - (long)local_2b8 >> 3) * 0x2e8ba2e8ba2e8ba3;
  puVar20 = local_3a0;
  puVar28 = local_2b8;
  puVar23 = local_2b0;
  if (uVar14 != 0) {
    if (0x2e8ba2e8ba2e8ba < uVar14) goto LAB_007a81e0;
    puVar20 = operator_new((long)local_2b0 - (long)local_2b8);
    puVar28 = local_2b8;
    puVar23 = local_2b0;
    local_3a0 = puVar20;
  }
  for (; puVar31 = local_2b0, puVar28 != local_2b0; puVar28 = puVar28 + 0xb) {
    local_2b0 = puVar23;
    if (puVar20 != (undefined8 *)0x0) {
      *puVar20 = *puVar28;
      *(undefined4 *)(puVar20 + 2) = 0;
      *(undefined4 *)((long)puVar20 + 0x14) = 8;
      puVar20[1] = puVar20 + 3;
      if (*(int *)(puVar28 + 2) != 0) {
        FUN_007a7118(puVar20 + 1,puVar28 + 1);
      }
    }
    puVar20 = puVar20 + 0xb;
    puVar23 = local_2b0;
    local_2b0 = puVar31;
  }
  local_388 = (void *)0x0;
  local_2b0 = puVar23;
  operator_delete((void *)0x0);
  if ((int)local_248 != 0) {
    uVar14 = (local_248 & 0xffffffff) << 4;
    local_388 = operator_new(uVar14);
    memcpy(local_388,local_258,uVar14);
  }
  local_398 = (undefined8 *)0x0;
  uVar14 = ((long)local_238 - (long)local_240 >> 3) * 0x2e8ba2e8ba2e8ba3;
  if (uVar14 != 0) {
    if (0x2e8ba2e8ba2e8ba < uVar14) goto LAB_007a81e0;
    local_398 = operator_new((long)local_238 - (long)local_240);
  }
  puVar31 = local_238;
  puVar23 = local_398;
  puVar28 = local_240;
  if (local_240 != local_238) {
    do {
      if (puVar23 != (undefined8 *)0x0) {
        *puVar23 = *puVar28;
        *(undefined4 *)(puVar23 + 2) = 0;
        *(undefined4 *)((long)puVar23 + 0x14) = 8;
        puVar23[1] = puVar23 + 3;
        if (*(int *)(puVar28 + 2) != 0) {
          FUN_007a7118(puVar23 + 1,puVar28 + 1);
        }
      }
      puVar8 = local_238;
      puVar28 = puVar28 + 0xb;
      puVar23 = puVar23 + 0xb;
    } while (puVar31 != puVar28);
    puVar28 = local_238;
    puVar31 = local_240;
    if (local_240 != local_238) {
      do {
        if ((undefined8 *)puVar31[1] != puVar31 + 3) {
          free((undefined8 *)puVar31[1]);
        }
        puVar31 = puVar31 + 0xb;
      } while (puVar31 != puVar8);
      puVar28 = local_240;
    }
  }
  if (puVar28 != (undefined8 *)0x0) {
    operator_delete(puVar28);
  }
  operator_delete(local_258);
  puVar31 = local_2b0;
  puVar28 = local_2b8;
  if (local_2b8 != local_2b0) {
    do {
      if ((undefined8 *)puVar28[1] != puVar28 + 3) {
        free((undefined8 *)puVar28[1]);
      }
      puVar28 = puVar28 + 0xb;
    } while (puVar31 != puVar28);
    puVar31 = local_2b8;
  }
  if (puVar31 != (undefined8 *)0x0) {
    operator_delete(puVar31);
  }
  operator_delete(local_2d0);
  operator_delete(local_330);
  pvVar7 = local_310;
  pvVar6 = local_318;
  for (pvVar3 = local_318; pvVar3 != pvVar7; pvVar3 = (void *)((long)pvVar3 + 0x58)) {
    if (*(void **)((long)pvVar3 + 8) != (void *)((long)pvVar3 + 0x18)) {
      free(*(void **)((long)pvVar3 + 8));
    }
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  operator_delete(local_300);
  pvVar7 = local_2e0;
  pvVar6 = local_2e8;
  for (pvVar3 = local_2e8; pvVar3 != pvVar7; pvVar3 = (void *)((long)pvVar3 + 0x58)) {
    if (*(void **)((long)pvVar3 + 8) != (void *)((long)pvVar3 + 0x18)) {
      free(*(void **)((long)pvVar3 + 8));
    }
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  operator_delete((void *)0x0);
  operator_delete((void *)0x0);
  if (local_3a0 == puVar20) {
    bVar29 = 0;
  }
  else {
    bVar29 = 0;
    puVar28 = local_3a0;
    do {
      uVar12 = *(uint *)(puVar28 + 2);
      if (1 < uVar12) {
        uVar13 = 0;
        do {
          uVar26 = uVar12 - uVar13;
          uVar14 = (ulong)uVar13;
          if (0x40 < uVar26) {
            uVar26 = 0x40;
          }
          uVar13 = uVar13 + 0x40;
          bVar10 = FUN_007a5e78(param_1,puVar28[1] + uVar14 * 8,uVar26);
          bVar29 = bVar29 | bVar10;
        } while (uVar13 < uVar12);
      }
      puVar28 = puVar28 + 0xb;
    } while (puVar28 != puVar20);
  }
  bVar4 = bVar29 | bVar4;
  if (puVar23 != local_398) {
    bVar29 = 0;
    puVar28 = local_398;
    do {
      uVar12 = *(uint *)(puVar28 + 2);
      if (1 < uVar12) {
        uVar13 = 0;
        do {
          uVar26 = uVar12 - uVar13;
          uVar14 = (ulong)uVar13;
          if (0x40 < uVar26) {
            uVar26 = 0x40;
          }
          uVar13 = uVar13 + 0x40;
          bVar10 = FUN_007a5e78(param_1,puVar28[1] + uVar14 * 8,uVar26);
          bVar29 = bVar29 | bVar10;
        } while (uVar13 < uVar12);
      }
      puVar28 = puVar28 + 0xb;
    } while (puVar23 != puVar28);
    bVar4 = bVar29 | bVar4;
    puVar28 = local_398;
    do {
      if ((undefined8 *)puVar28[1] != puVar28 + 3) {
        free((undefined8 *)puVar28[1]);
      }
      puVar28 = puVar28 + 0xb;
    } while (puVar23 != puVar28);
  }
  if (local_398 != (undefined8 *)0x0) {
    operator_delete(local_398);
  }
  operator_delete(local_388);
  for (puVar28 = local_3a0; puVar28 != puVar20; puVar28 = puVar28 + 0xb) {
    if ((undefined8 *)puVar28[1] != puVar28 + 3) {
      free((undefined8 *)puVar28[1]);
    }
  }
  if (local_3a0 != (undefined8 *)0x0) {
    operator_delete(local_3a0);
  }
  operator_delete(local_380);
  local_178 = local_178 + -3;
  if (local_178 == local_180) {
    plVar24 = local_180;
  }
  else {
LAB_007a7a78:
    plVar24 = local_178;
    lVar27 = FUN_00e7d0bc(local_178[-3]);
    if (lVar27 == 0) goto LAB_007a7b14;
LAB_007a7a84:
    iVar11 = FUN_00ecef9c();
    plVar22 = plVar24 + -1;
    plVar24 = local_178;
    if ((int)*plVar22 != iVar11) {
      do {
        *(int *)(plVar24 + -1) = (int)plVar24[-1] + 1;
        ppuVar16 = (undefined8 **)FUN_00ecf01c(plVar24[-2]);
        if (local_1e0 == local_1d8) {
          plVar22 = local_1e0 + local_1cc;
          if (local_1e0 == plVar22) {
LAB_007a7d24:
            if (local_1d0 <= local_1cc) goto LAB_007a7ac0;
            *plVar22 = (long)ppuVar16;
            cVar9 = '\x01';
            plVar17 = local_1e0 + local_1cc;
            local_1cc = local_1cc + 1;
            goto LAB_007a7ad4;
          }
          plVar17 = (long *)0x0;
          ppuVar21 = (undefined8 **)*local_1e0;
          plVar24 = local_1e0;
          while (ppuVar16 != ppuVar21) {
            if (ppuVar21 == (undefined8 **)0xfffffffffffffffe) {
              plVar17 = plVar24;
            }
            plVar24 = plVar24 + 1;
            if (plVar22 == plVar24) {
              if (plVar17 == (long *)0x0) goto LAB_007a7d24;
              *plVar17 = (long)ppuVar16;
              cVar9 = '\x01';
              local_1c8 = local_1c8 + -1;
              if (local_1d8 == local_1e0) goto LAB_007a7c18;
              goto LAB_007a7ae0;
            }
            ppuVar21 = (undefined8 **)*plVar24;
          }
          cVar9 = '\0';
        }
        else {
LAB_007a7ac0:
          plVar17 = (long *)FUN_00ffdf30(&local_1e0,ppuVar16);
          cVar9 = extraout_w1;
LAB_007a7ad4:
          if (local_1d8 == local_1e0) {
LAB_007a7c18:
            plVar22 = local_1e0 + local_1cc;
            plVar24 = plVar17;
          }
          else {
LAB_007a7ae0:
            plVar22 = local_1d8 + local_1d0;
            plVar24 = plVar17;
          }
        }
        if (plVar22 != plVar24) {
          lVar27 = *plVar24;
          while ((lVar27 + 2U < 2 && (plVar24 = plVar24 + 1, plVar24 != plVar22))) {
            lVar27 = *plVar24;
          }
        }
        if (cVar9 != '\0') {
          local_250 = (undefined8 **)FUN_00e7d0bc(ppuVar16);
          local_248 = local_248 & 0xffffffff00000000;
          local_258 = ppuVar16;
          if (local_178 != local_170) {
            if (local_178 != (long *)0x0) {
              *local_178 = (long)ppuVar16;
              local_178[1] = (long)local_250;
              local_178[2] = local_248;
            }
            local_178 = local_178 + 3;
            goto LAB_007a7a78;
          }
          FUN_00776638(&local_180,&local_258);
        }
        plVar24 = local_178;
        lVar27 = FUN_00e7d0bc(local_178[-3]);
        if (lVar27 != 0) goto LAB_007a7a84;
LAB_007a7b14:
        if ((int)plVar24[-1] == 0) break;
      } while( true );
    }
  }
  goto LAB_007a7610;
}


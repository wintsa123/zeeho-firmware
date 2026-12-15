// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00dcab58
// address: 0xdcab58
// body: available
// range: 0xdcab58-0xdcb993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdcb990 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcab58(long *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  void *pvVar19;
  ulong uVar20;
  long lVar21;
  void *pvVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long lVar25;
  long local_450;
  undefined1 local_3d4;
  undefined8 local_3d0;
  void *local_3c8;
  int local_3c0;
  int local_3bc;
  uint local_3b8;
  undefined8 *local_3b0;
  undefined8 *puStack_3a8;
  long local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 *local_388;
  undefined8 *puStack_380;
  long local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 *local_360;
  undefined8 *local_358;
  undefined8 *local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  long *local_300;
  long *local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 *local_2e0;
  long local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  long *local_288;
  long *local_280;
  undefined8 local_278;
  undefined1 auStack_270 [32];
  undefined1 auStack_250 [64];
  long *local_210;
  long *local_208;
  long local_200;
  undefined1 local_1f8 [8];
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  long *local_198;
  long *local_190;
  ulong local_188;
  long *local_180;
  uint local_178;
  undefined4 local_174;
  long local_170 [16];
  ulong local_f0;
  undefined8 local_e8;
  ulong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long *local_90;
  long *local_88;
  undefined8 local_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  local_178 = 0;
  local_180 = local_170;
  local_174 = 0x10;
  local_f0 = *(ulong *)(*param_1 + 0x60);
  local_3b8 = 0;
  local_3c8 = (void *)0x0;
  local_3c0 = 0;
  local_3bc = 0;
  FUN_00dc9bf0(&local_180,&local_f0);
  local_360 = &local_340;
  uVar20 = *(ulong *)(param_1[3] + 0x30);
  local_350 = (undefined8 *)&DAT_00000008;
  local_348 = (ulong)local_348._4_4_ << 0x20;
  local_300 = (long *)0x0;
  local_2f8 = (long *)0x0;
  local_2f0 = 0;
  local_358 = local_360;
  plVar6 = (long *)FUN_005deaf0(&local_360,uVar20);
  if (local_360 == local_358) {
    plVar7 = local_360 + ((ulong)local_350 >> 0x20);
  }
  else {
    plVar7 = local_358 + ((ulong)local_350 & 0xffffffff);
  }
  if (plVar6 != plVar7) {
    lVar10 = *plVar6;
    while ((lVar10 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar7))) {
      lVar10 = *plVar6;
    }
  }
  local_e0 = local_e0 & 0xffffffffffffff00;
  local_f0 = uVar20;
  FUN_00bf76d4(&local_300,&local_f0);
  local_2c8 = 0;
  local_2c0 = 0;
  local_2d0 = 0;
  local_2e8 = &local_2c8;
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_278 = 0;
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_298 = 0;
  uStack_290 = 0;
  local_288 = (long *)0x0;
  local_280 = (long *)0x0;
  local_2d8 = 8;
  local_2e0 = local_2e8;
  FUN_00ffe140(local_1f8,&local_1d8,8,&local_360);
  local_198 = local_300;
  local_190 = local_2f8;
  local_188 = local_2f0;
  local_300 = (long *)0x0;
  local_2f8 = (long *)0x0;
  local_2f0 = 0;
  FUN_00ffe140(auStack_270,auStack_250,8,&local_2e8);
  local_210 = local_288;
  local_208 = local_280;
  local_200 = local_278;
  local_288 = (long *)0x0;
  local_280 = (long *)0x0;
  local_278 = 0;
  FUN_00ffe140(&local_f0,&local_d0,8,local_1f8);
  local_88 = local_190;
  local_80 = local_188;
  local_90 = local_198;
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  local_188 = 0;
  FUN_00ffe140(auStack_78,auStack_58,8,auStack_270);
  local_18 = local_210;
  local_10 = local_208;
  local_8 = local_200;
  local_210 = (long *)0x0;
  local_208 = (long *)0x0;
  local_200 = 0;
  FUN_00bf7260(auStack_270);
  FUN_00bf7260(local_1f8);
  FUN_00bf7260(&local_2e8);
  FUN_00bf7260(&local_360);
  FUN_00ffe074(auStack_270,auStack_250,&local_f0);
  local_210 = (long *)0x0;
  local_208 = (long *)0x0;
  plVar6 = (long *)0x0;
  uVar17 = (long)local_88 - (long)local_90;
  local_200 = 0;
  uVar20 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar20 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar20) goto LAB_00dcb990;
    plVar6 = operator_new(uVar17);
  }
  local_200 = (long)plVar6 + uVar17;
  local_208 = plVar6;
  if (local_90 != local_88) {
    plVar7 = local_90;
    plVar11 = plVar6;
    do {
      if (plVar11 != (long *)0x0) {
        *plVar11 = *plVar7;
        lVar10 = plVar7[2];
        *(char *)(plVar11 + 2) = (char)lVar10;
        if ((char)lVar10 != '\0') {
          plVar11[1] = plVar7[1];
        }
      }
      plVar7 = plVar7 + 3;
      plVar11 = plVar11 + 3;
    } while (plVar7 != local_88);
    local_208 = plVar6 + ((((ulong)((long)plVar7 - (long)(local_90 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                          0x1fffffffffffffff) + 1) * 3;
  }
  local_210 = plVar6;
  FUN_00ffe074(local_1f8,&local_1d8,auStack_78);
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  uVar17 = (long)local_10 - (long)local_18;
  local_188 = 0;
  uVar20 = ((long)uVar17 >> 3) * -0x5555555555555555;
  if (uVar20 == 0) {
    local_198 = (long *)0x0;
    plVar6 = (long *)0x0;
    local_188 = uVar17;
    if (local_18 == local_10) {
LAB_00dcb910:
      local_190 = local_198;
      goto LAB_00dcaf48;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar20) {
LAB_00dcb990:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_198 = operator_new(uVar17);
    local_188 = (long)local_198 + uVar17;
    plVar6 = local_198;
    if (local_18 == local_10) goto LAB_00dcb910;
  }
  local_198 = plVar6;
  plVar6 = local_18;
  plVar7 = local_198;
  do {
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar6;
      lVar10 = plVar6[2];
      *(char *)(plVar7 + 2) = (char)lVar10;
      if ((char)lVar10 != '\0') {
        plVar7[1] = plVar6[1];
      }
    }
    plVar6 = plVar6 + 3;
    plVar7 = plVar7 + 3;
  } while (plVar6 != local_10);
  local_190 = local_198 +
              ((((ulong)((long)plVar6 - (long)(local_18 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
               0x1fffffffffffffff) + 1) * 3;
LAB_00dcaf48:
  lVar10 = 1;
  local_450 = 1;
  do {
    plVar6 = local_210;
    plVar7 = local_198;
    if (((long)local_208 - (long)local_210 >> 3) * -0x5555555555555555 ==
        ((long)local_190 - (long)local_198 >> 3) * -0x5555555555555555) {
      do {
        if (plVar6 == local_208) {
          FUN_00bf7260(local_1f8);
          FUN_00bf7260(auStack_270);
          FUN_00bf7260(auStack_78);
          FUN_00bf7260(&local_f0);
          if (local_3b8 == 0) goto LAB_00dcb7cc;
          pvVar22 = (void *)((long)local_3c8 + (ulong)local_3b8 * 0x60);
          local_1f8[0] = 0;
          local_1f0 = 0xfffffffffffffff8;
          local_1e8 = 0xfffffffffffffffe;
          local_1e0 = 0;
          local_1d8 = 0;
          local_1d0 = 0;
          local_f0 = local_f0 & 0xffffffffffffff00;
          local_e8 = 0xfffffffffffffff0;
          local_e0 = 0xfffffffffffffffd;
          local_d8 = 0;
          local_d0 = 0;
          local_c8 = 0;
          pvVar19 = local_3c8;
          if (local_3c8 != pvVar22) {
            do {
              cVar4 = FUN_00dc7d0c(pvVar19,local_1f8);
              if (cVar4 == '\0') {
                FUN_00dc7d0c(pvVar19,&local_f0);
              }
              pvVar19 = (void *)((long)pvVar19 + 0x60);
            } while (pvVar22 != pvVar19);
LAB_00dcb7cc:
            pvVar22 = local_3c8;
          }
          operator_delete(pvVar22);
          if (local_180 != local_170) {
            free(local_180);
          }
          return;
        }
        if (*plVar6 != *plVar7) break;
        if (((char)plVar6[2] == '\0') || ((char)plVar7[2] == '\0')) {
          if ((char)plVar6[2] != (char)plVar7[2]) break;
        }
        else if (plVar6[1] != plVar7[1]) break;
        plVar6 = plVar6 + 3;
        plVar7 = plVar7 + 3;
      } while( true );
    }
    lVar12 = *(long *)local_208[-3];
    lVar8 = FUN_00dc8424(*param_1);
    if (lVar8 != 0) {
      lVar18 = *(long *)(local_180[(ulong)local_178 - 1] + 0x40);
      cVar4 = FUN_00eb6d5c(param_1[3],lVar18,lVar12);
      while (cVar4 == '\0') {
        uVar20 = (ulong)local_178;
        lVar13 = *(long *)(local_180[uVar20 - 1] + 0x40);
        if (lVar13 == lVar18) {
          do {
            local_178 = (uint)(uVar20 - 1);
            uVar20 = uVar20 - 1 & 0xffffffff;
          } while (lVar13 == *(long *)(local_180[uVar20 - 1] + 0x40));
          lVar13 = *(long *)(local_180[uVar20 - 1] + 0x40);
        }
        lVar10 = lVar10 + 1;
        cVar4 = FUN_00eb6d5c(param_1[3],lVar13,lVar12);
        lVar18 = lVar13;
      }
      lVar18 = *(long *)(lVar8 + 8);
      if (lVar18 != lVar8) {
        do {
          if (lVar18 == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xdcb0c4);
            (*pcVar3)();
          }
          puVar23 = (undefined8 *)(lVar18 + -0x20);
          if (*(char *)(lVar18 + -0x10) == '\x15') {
            cVar4 = FUN_00dc771c(param_1[2],*(undefined8 *)(lVar18 + 0x28));
            if (cVar4 == '\0') {
              uVar20 = (ulong)local_360 >> 8;
              local_360 = (undefined8 *)((ulong)local_360 & 0xffffffffffffff00);
              cVar4 = *(char *)(*(undefined8 **)(lVar18 + 0x28) + 2);
              if ((cVar4 == 'O') || (cVar4 == '\x1d')) {
                local_360 = (undefined8 *)CONCAT71((int7)uVar20,1);
                local_358 = *(undefined8 **)(lVar18 + 0x28);
                cVar4 = FUN_00dc8fec(&local_3c8,&local_360,&local_2e8);
                if (cVar4 != '\0') goto LAB_00dcb174;
LAB_00dcb458:
                iVar14 = local_3c0 + 1;
                if ((uint)(iVar14 * 4) < local_3b8 * 3) {
                  uVar2 = local_3b8;
                  if ((local_3b8 - local_3bc) - iVar14 <= local_3b8 >> 3) goto LAB_00dcb824;
                }
                else {
                  uVar2 = local_3b8 * 2;
LAB_00dcb824:
                  FUN_00dc92b0(&local_3c8,uVar2);
                  FUN_00dc8fec(&local_3c8,&local_360,&local_2e8);
                  iVar14 = local_3c0 + 1;
                }
                puVar24 = local_2e8;
                local_2e8 = (undefined8 *)((ulong)local_2e8 & 0xffffffffffffff00);
                local_2e0 = (undefined8 *)&DAT_fffffffffffffff8;
                local_2d8 = -2;
                local_2d0 = 0;
                local_2c8 = 0;
                local_2c0 = 0;
                local_3c0 = iVar14;
                cVar4 = FUN_00dc7d0c(puVar24,&local_2e8);
                if (cVar4 == '\0') {
                  local_3bc = local_3bc + -1;
                }
                *puVar24 = local_360;
                puVar24[1] = local_358;
                lVar13 = 0;
                puVar24[2] = local_350;
                puVar24[3] = local_348;
                puVar24[4] = local_340;
                puVar24[5] = local_338;
                puVar24[6] = 0;
                puVar24[7] = 0;
                puVar24[8] = 0;
                puVar24[9] = 0;
                puVar24[10] = 0;
                *(undefined1 *)(puVar24 + 0xb) = 0;
                *(undefined1 *)((long)puVar24 + 0x59) = 0;
                *(undefined1 *)((long)puVar24 + 0x5a) = 0;
              }
              else {
                if (cVar4 != ':') {
                  FUN_00d84654(&local_2e8);
                  local_338 = local_2c8;
                  local_368 = local_2c8;
                  local_388 = local_2e8;
                  puStack_380 = local_2e0;
                  local_358 = local_2e8;
                  local_350 = local_2e0;
                  local_378 = local_2d8;
                  uStack_370 = local_2d0;
                  local_348 = local_2d8;
                  local_340 = local_2d0;
                }
                cVar4 = FUN_00dc8fec(&local_3c8,&local_360,&local_2e8);
                if (cVar4 == '\0') goto LAB_00dcb458;
LAB_00dcb174:
                lVar13 = local_2e8[7];
                puVar24 = local_2e8;
              }
              plVar6 = puVar24 + 6;
              if (lVar13 == lVar10) {
                if (*plVar6 != local_450) {
                  puVar24[7] = lVar10;
                  *plVar6 = local_450;
                }
LAB_00dcb3fc:
                if (*(char *)(puVar24 + 0xb) == '\0') goto LAB_00dcb1cc;
                uVar20 = puVar24[8];
                uVar17 = (ulong)local_178 - 1;
                if ((ulong)DAT_013f5678 < uVar17 - uVar20) goto LAB_00dcb428;
              }
              else {
                puVar24[7] = lVar10;
                *plVar6 = local_450;
                if (((lVar12 == puVar24[9]) || (puVar24[9] == 0)) ||
                   (cVar4 = FUN_00eb6d5c(param_1[3]), cVar4 != '\0')) goto LAB_00dcb3fc;
                puVar24[8] = 0;
                puVar24[9] = *(undefined8 *)(*local_180 + 0x40);
LAB_00dcb1cc:
                *(undefined1 *)(puVar24 + 0xb) = 1;
                uVar17 = (ulong)local_178 - 1;
                puVar24[10] = uVar17;
                if (*(char *)((long)puVar24 + 0x5a) == '\0') {
                  *(undefined1 *)((long)puVar24 + 0x59) = 1;
                  *(undefined1 *)((long)puVar24 + 0x5a) = 1;
                }
                else {
                  *(undefined1 *)((long)puVar24 + 0x59) = 1;
                }
                uVar20 = puVar24[8];
                if ((ulong)DAT_013f5678 < uVar17 - uVar20) {
LAB_00dcb428:
                  *(undefined1 *)(puVar24 + 0xb) = 0;
                  goto LAB_00dcb094;
                }
              }
              if (uVar20 < uVar17) {
                lVar13 = uVar17 * 8;
                lVar16 = local_180[uVar17];
                if (*(char *)(lVar16 + 0x10) == '\x17') {
LAB_00dcb590:
                  plVar6 = (long *)param_1[1];
                  local_3d0 = *(undefined8 *)(lVar18 + 0x28);
                  cVar4 = FUN_00dc9c4c(plVar6[1] + 0x18,&local_3d0,&local_2e8);
                  if ((cVar4 == '\0') || (lVar16 = local_2e8[1], lVar16 == 0)) {
                    lVar16 = 0;
                  }
                  lVar16 = (**(code **)(*plVar6 + 0x10))(plVar6,lVar16);
                  plVar6 = (long *)((long)local_180 + lVar13);
                  if (*(long *)((long)local_180 + lVar13) == lVar16) {
                    cVar4 = *(char *)((long)puVar24 + 0x5a);
                  }
                  else {
                    plVar6 = local_180 + uVar17;
                    do {
                      plVar6 = plVar6 + -1;
                      uVar17 = uVar17 - 1;
                    } while (*plVar6 != lVar16);
                    cVar4 = *(char *)((long)puVar24 + 0x5a);
                  }
                }
                else {
                  lVar21 = lVar13 + -8;
                  if ((char)local_360 == '\0') goto LAB_00dcb2a0;
LAB_00dcb24c:
                  do {
                    lVar15 = param_1[2];
                    lVar13 = lVar21;
                    do {
                      do {
                        FUN_00dc8048(&local_2e8,lVar16,puVar23,&local_360,lVar15);
                        if ((char)local_2e8 != '\0') {
                          if (local_2e8._2_1_ == '\0') {
                            if (*(char *)((long)puVar24 + 0x5a) != '\0') {
                              *(undefined1 *)((long)puVar24 + 0x5a) = 0;
                            }
                          }
                          else if (*(char *)((long)puVar24 + 0x5a) == '\0') {
                            *(undefined1 *)((long)puVar24 + 0x5a) = 1;
                            *(undefined1 *)((long)puVar24 + 0x59) = local_2e8._1_1_;
                          }
                          else {
                            *(undefined1 *)((long)puVar24 + 0x59) = local_2e8._1_1_;
                          }
                          plVar6 = local_180 + uVar17;
                          cVar4 = local_2e8._2_1_;
                          goto LAB_00dcb374;
                        }
                        uVar17 = uVar17 - 1;
                        if (uVar17 <= (ulong)puVar24[8]) goto LAB_00dcb564;
                        lVar21 = lVar13 + -8;
                        lVar16 = *(long *)((long)local_180 + lVar13);
                        if (*(char *)(lVar16 + 0x10) == '\x17') goto LAB_00dcb590;
                        if ((char)local_360 != '\0') goto LAB_00dcb24c;
LAB_00dcb2a0:
                        lVar25 = *(long *)(lVar16 + 0x48);
                        lVar15 = param_1[2];
                        local_3b0 = local_358;
                        puStack_3a8 = local_350;
                        local_3a0 = local_348;
                        uStack_398 = local_340;
                        local_390 = local_338;
                        cVar4 = FUN_00754138(lVar25);
                        lVar13 = lVar21;
                      } while ((cVar4 == '\0') || (lVar25 == 0));
                      lVar9 = *(long *)(lVar25 + -0x18);
                      if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
                        pcVar3 = (code *)SoftwareBreakpoint(1000,0xdcb3e0);
                        (*pcVar3)();
                      }
                    } while (*(int *)(lVar9 + 0x24) != 0x7c);
                    local_2e8 = *(undefined8 **)
                                 (lVar25 + ((ulong)*(uint *)(lVar25 + 0x14) & 0xfffffff) * -0x18 +
                                           0x18);
                    local_2e0 = (undefined8 *)0xffffffffffffffff;
                    local_2d8 = 0;
                    local_2d0 = 0;
                    local_2c8 = 0;
                    cVar4 = FUN_00d3bde0(lVar15,&local_2e8,&local_3b0);
                    plVar6 = local_180;
                  } while (cVar4 != '\x03');
                  if (*(char *)((long)puVar24 + 0x5a) == '\0') {
                    *(undefined1 *)((long)puVar24 + 0x59) = 3;
                    plVar6 = local_180;
                    *(undefined1 *)((long)puVar24 + 0x5a) = 1;
                    uVar17 = 0;
                    cVar4 = cVar4 == '\x03';
                  }
                  else {
                    uVar17 = 0;
                    *(undefined1 *)((long)puVar24 + 0x59) = 3;
                    cVar4 = *(char *)((long)puVar24 + 0x5a);
                  }
                }
LAB_00dcb374:
                lVar13 = *plVar6;
                if (lVar13 == *(long *)(*param_1 + 0x60)) {
                  if (cVar4 != '\0') {
                    *(undefined1 *)((long)puVar24 + 0x5a) = 0;
                    lVar13 = *plVar6;
                  }
LAB_00dcb540:
                  FUN_00dc835c(puVar23,lVar13);
                  if (*(char *)(lVar18 + 0x31) != '\0') {
                    *(undefined1 *)(lVar18 + 0x31) = 0;
                  }
                }
                else {
                  if (cVar4 == '\0') goto LAB_00dcb540;
                  uVar1 = *(undefined1 *)((long)puVar24 + 0x59);
                  FUN_00dc835c(puVar23);
                  if (*(char *)(lVar18 + 0x31) == '\0') {
                    *(undefined1 *)(lVar18 + 0x31) = 1;
                    *(undefined1 *)(lVar18 + 0x30) = uVar1;
                  }
                  else {
                    *(undefined1 *)(lVar18 + 0x30) = uVar1;
                  }
                }
                puVar24[10] = uVar17;
              }
              else {
LAB_00dcb564:
                if (uVar17 < (ulong)puVar24[10]) {
                  plVar6 = local_180 + uVar17;
                  cVar4 = *(char *)((long)puVar24 + 0x5a);
                  goto LAB_00dcb374;
                }
                cVar4 = *(char *)((long)puVar24 + 0x5a);
                lVar13 = local_180[puVar24[10]];
                if (cVar4 != '\0') {
                  local_3d4 = *(undefined1 *)((long)puVar24 + 0x59);
                }
                if (*(char *)(lVar18 + -0x10) == '\x16') {
                  FUN_00780f44(lVar18 + -0x38,lVar13);
                  if (*(char *)(lVar13 + 0x10) == '\x16') {
                    *(undefined4 *)(lVar18 + 0x38) = *(undefined4 *)(lVar13 + 0x54);
                  }
                  else {
                    *(undefined4 *)(lVar18 + 0x38) = *(undefined4 *)(lVar13 + 0x48);
                  }
                }
                else {
                  if (*(char *)(lVar13 + 0x10) == '\x16') {
                    uVar5 = *(undefined4 *)(lVar13 + 0x54);
                  }
                  else {
                    uVar5 = *(undefined4 *)(lVar13 + 0x48);
                  }
                  *(undefined4 *)(lVar18 + 0x34) = uVar5;
                  FUN_00780f44(lVar18 + -0x38,lVar13);
                }
                if (cVar4 == '\0') {
                  if (*(char *)(lVar18 + 0x31) != '\0') {
                    *(undefined1 *)(lVar18 + 0x31) = 0;
                  }
                }
                else {
                  if (*(char *)(lVar18 + 0x31) == '\0') {
                    *(undefined1 *)(lVar18 + 0x31) = 1;
                  }
                  *(undefined1 *)(lVar18 + 0x30) = local_3d4;
                }
              }
              puVar24[9] = lVar12;
              puVar24[8] = (ulong)local_178 - 1;
            }
            else {
              FUN_00dc835c(puVar23,*(undefined8 *)(*param_1 + 0x60));
              if (*(char *)(lVar18 + 0x31) != '\0') {
                *(undefined1 *)(lVar18 + 0x31) = 0;
              }
            }
          }
          else {
            local_450 = local_450 + 1;
            local_2e8 = puVar23;
            FUN_00dc9bf0(&local_180,&local_2e8);
          }
LAB_00dcb094:
          lVar18 = *(long *)(lVar18 + 8);
        } while (lVar8 != lVar18);
      }
    }
    FUN_00bf772c(auStack_270);
  } while( true );
}


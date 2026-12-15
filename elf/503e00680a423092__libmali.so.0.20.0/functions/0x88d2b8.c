// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0088d2b8
// address: 0x88d2b8
// body: available
// range: 0x88d2b8-0x88e03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0088d2b8(ulong *param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *plVar16;
  undefined *puVar17;
  int iVar18;
  int iVar19;
  undefined **ppuVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  long *plVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  code *pcVar30;
  ulong uVar31;
  ulong uVar32;
  undefined1 auVar33 [16];
  undefined8 in_stack_fffffffffffffc20;
  uint local_340;
  undefined8 local_328;
  ulong local_2f0;
  ulong local_2e8;
  ulong local_2e0;
  ulong local_2d8;
  int local_2c4;
  long local_2c0;
  uint local_2b8;
  undefined4 uStack_2b4;
  long local_2b0;
  uint local_2a8;
  undefined4 uStack_2a4;
  void *local_2a0;
  uint local_298;
  void *local_290;
  uint local_288;
  void *local_280;
  uint local_278;
  void *local_270;
  undefined8 local_268;
  undefined **local_260;
  long local_258;
  ulong local_250;
  ulong *local_248;
  long *local_240;
  undefined4 local_238;
  undefined4 local_234;
  long local_230 [16];
  undefined1 *local_1b0;
  uint local_1a8;
  uint local_1a4;
  undefined1 local_1a0 [128];
  undefined1 *local_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  if (*(short *)(param_2 + 0x18) == 0xca) {
    if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) != 0) {
      return '\0';
    }
    bVar3 = *(byte *)(param_2 + 0x50);
    plVar24 = (long *)param_1[1];
    if (bVar3 == 0) {
      return '\0';
    }
    if (((*(byte *)((long)plVar24 + (ulong)bVar3 * 5 + 0x14385) >> 4 & 0xfb) != 0) &&
       ((*(byte *)((long)plVar24 + (ulong)bVar3 * 5 + 0x14386) >> 4 & 0xfb) != 0)) {
      return '\0';
    }
    uVar26 = 1;
    bVar9 = true;
    uVar2 = *(undefined4 *)(*(long *)(param_2 + 0x20) + 0x30);
    lVar25 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  }
  else {
    if (*(short *)(param_2 + 0x18) != 0xcb) {
      return '\0';
    }
    if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) != 0) {
      return '\0';
    }
    bVar3 = *(byte *)(param_2 + 0x50);
    plVar24 = (long *)param_1[1];
    if (bVar3 == 0) {
      return '\0';
    }
    if (((*(byte *)((long)plVar24 + (ulong)bVar3 * 5 + 0x14385) & 0xb) != 0) &&
       ((*(byte *)((long)plVar24 + (ulong)bVar3 * 5 + 0x14386) & 0xb) != 0)) {
      return '\0';
    }
    uVar26 = 0;
    bVar9 = false;
    uVar2 = *(undefined4 *)(*(long *)(param_2 + 0x20) + 0x58);
    lVar25 = *(long *)(*(long *)(param_2 + 0x20) + 0x50);
  }
  if (((ushort)(*(short *)(lVar25 + 0x18) - 0x35U) < 2) &&
     ((*(long *)(lVar25 + 0x30) == 0 || (*(long *)(*(long *)(lVar25 + 0x30) + 0x20) != 0)))) {
    local_2c0 = 0;
    local_2b8 = 0;
    local_2b0 = 0;
    local_2a8 = 0;
    local_2c4 = 0;
    if (*(code **)(*plVar24 + 0x440) != (code *)&LAB_0062b1cc) {
      cVar10 = (**(code **)(*plVar24 + 0x440))
                         (plVar24,param_2,&local_2c0,&local_2b0,&local_2c4,*param_1);
      uVar6 = local_2a8;
      lVar28 = local_2c0;
      if (cVar10 != '\0') {
        if ((*(short *)(local_2c0 + 0x18) == 10) || (*(short *)(local_2c0 + 0x18) == 0x21)) {
          local_2c0 = local_2b0;
          local_2a8 = local_2b8;
          local_2b8 = uVar6;
          local_2b0 = lVar28;
          bVar8 = true;
        }
        else {
          bVar8 = false;
        }
        cVar11 = FUN_007c8ad4(local_2b0,CONCAT44(uStack_2a4,local_2a8));
        if ((((cVar11 == '\0') &&
             (sVar4 = *(short *)(local_2c0 + 0x18), sVar4 != 0xe && sVar4 != 0x25)) && (sVar4 != 8))
           && ((bVar9 || (((local_2c0 != *(long *)(*(long *)(param_2 + 0x20) + 0x28) ||
                           (*(uint *)(*(long *)(param_2 + 0x20) + 0x30) != local_2b8)) &&
                          (cVar11 = FUN_007d5868(), cVar11 == '\0')))))) {
          local_1b0 = local_1a0;
          local_108 = 0;
          local_1a8 = 0;
          local_1a4 = 0x10;
          local_240 = local_230;
          local_120 = auStack_100;
          local_110 = 0x20;
          local_10c = 0;
          local_234 = 0x10;
          local_238 = 1;
          local_230[0] = param_2;
          local_118 = local_120;
          if (((*(short *)(local_2b0 + 0x18) == 10) || (*(short *)(local_2b0 + 0x18) == 0x21)) &&
             (plVar24 = *(long **)(local_2c0 + 0x30), plVar24 != (long *)0x0)) {
            do {
              if ((((lVar25 != plVar24[2]) && (*plVar24 == local_2c0)) &&
                  (*(uint *)(plVar24 + 1) == local_2b8)) &&
                 (cVar11 = FUN_00867bdc(plVar24[2],&local_120,&local_240,0), cVar11 == '\0')) {
                ppuVar20 = (undefined **)plVar24[2];
                if ((ushort)(*(short *)(ppuVar20 + 3) - 0x35U) < 2) {
                  puVar17 = ppuVar20[4];
                  lVar28 = (ulong)((int)((long)plVar24 - (long)puVar17 >> 3) * -0x33333333 + 1U & 1)
                           * 0x28;
                  sVar4 = *(short *)(*(long *)(puVar17 + lVar28) + 0x18);
                  if ((sVar4 == 10) || (sVar4 == 0x21)) {
                    lVar29 = *(long *)(*(long *)(puVar17 + lVar28) + 0x28);
                    cVar11 = *(char *)(*(long *)(local_2b0 + 0x28) + (ulong)local_2a8 * 0x10);
                    if ((cVar11 == *(char *)(lVar29 + (ulong)*(uint *)(puVar17 + lVar28 + 8) * 0x10)
                        ) && ((cVar11 != '\0' ||
                              (*(long *)(lVar29 + (ulong)*(uint *)(puVar17 + lVar28 + 8) * 0x10 + 8)
                               == *(long *)(*(long *)(local_2b0 + 0x28) + (ulong)local_2a8 * 0x10 +
                                           8))))) {
                      local_260 = ppuVar20;
                      if (local_1a4 <= local_1a8) {
                        FUN_00ffe354(&local_1b0,local_1a0,0,8);
                      }
                      *(undefined ***)(local_1b0 + (ulong)local_1a8 * 8) = local_260;
                      local_1a8 = local_1a8 + 1;
                      goto LAB_0088dd70;
                    }
                  }
                }
                local_1a8 = 0;
                break;
              }
LAB_0088dd70:
              plVar24 = (long *)plVar24[4];
            } while (plVar24 != (long *)0x0);
          }
          uVar6 = local_2b8;
          lVar28 = local_2c0;
          if (bVar8) {
            local_2c0 = local_2b0;
            local_2b8 = local_2a8;
            local_2b0 = lVar28;
            local_2a8 = uVar6;
          }
          lVar28 = *(long *)(lVar25 + 0x30);
          bVar7 = false;
          cVar11 = '\0';
          if (lVar28 != 0) {
            do {
              lVar29 = *(long *)(lVar28 + 0x10);
              if (param_2 != lVar29) {
                cVar12 = FUN_00867bdc(lVar29,&local_120,&local_240,0);
                if (cVar12 != '\0') goto LAB_0088db30;
                uVar31 = (ulong)local_270 >> 8;
                local_270 = (void *)((ulong)local_270 & 0xffffffffffffff00);
                local_268 = 0;
                uVar32 = *param_1;
                plVar24 = (long *)param_1[1];
                if (*(short *)(lVar29 + 0x18) == 0xca) {
                  if ((*(ushort *)(lVar29 + 0x1a) >> 7 & 7) == 0) {
                    lVar27 = *(long *)(*(long *)(lVar29 + 0x20) + 0x28);
                    goto joined_r0x0088dafc;
                  }
                }
                else if ((*(short *)(lVar29 + 0x18) == 0xcb) &&
                        ((*(ushort *)(lVar29 + 0x1a) >> 7 & 7) == 0)) {
                  lVar27 = *(long *)(*(long *)(lVar29 + 0x20) + 0x50);
joined_r0x0088dafc:
                  if (lVar25 == lVar27) {
                    local_268 = *(undefined8 *)(lVar29 + 0x58);
                    local_270 = (void *)CONCAT71((int7)uVar31,*(undefined1 *)(lVar29 + 0x50));
                    uVar13 = FUN_00a7a5a8(*(undefined8 *)(lVar29 + 0x60));
                    local_260 = (undefined **)0x0;
                    local_258 = 0;
                    local_250 = local_250 & 0xffffffffffffff00;
                    local_248 = (ulong *)0x0;
                    if (*(short *)(lVar25 + 0x18) == 0x35) {
                      lVar29 = *(long *)(*(long *)(lVar25 + 0x20) + 0x28);
                      sVar4 = *(short *)(lVar29 + 0x18);
                      if ((sVar4 == 10) || (sVar4 == 0x21)) {
                        lVar29 = *(long *)(lVar29 + 0x50);
                        uVar6 = *(uint *)(lVar29 + 0x20);
                        plVar16 = *(long **)(lVar29 + 0x18);
                        if (uVar6 < 0x41) {
                          uVar31 = (ulong)(0x40 - uVar6);
                          local_258 = ((long)plVar16 << (uVar31 & 0x3f)) >> (uVar31 & 0x3f);
                        }
                        else {
                          local_258 = *plVar16;
                        }
                      }
                      else {
LAB_0088da64:
                        local_248 = (ulong *)0x1;
                      }
                    }
                    else {
                      if (*(short *)(lVar25 + 0x18) != 0x36) goto LAB_0088d594;
                      lVar29 = *(long *)(*(long *)(lVar25 + 0x20) + 0x28);
                      sVar4 = *(short *)(lVar29 + 0x18);
                      if ((sVar4 != 10) && (sVar4 != 0x21)) goto LAB_0088da64;
                      lVar29 = *(long *)(lVar29 + 0x50);
                      uVar6 = *(uint *)(lVar29 + 0x20);
                      plVar16 = *(long **)(lVar29 + 0x18);
                      if (uVar6 < 0x41) {
                        uVar31 = (ulong)(0x40 - uVar6);
                        local_258 = ((long)plVar16 << (uVar31 & 0x3f)) >> (uVar31 & 0x3f);
                      }
                      else {
                        local_258 = *plVar16;
                      }
                      local_258 = -local_258;
                    }
                    pcVar30 = *(code **)(*plVar24 + 800);
                    uVar14 = FUN_00a4f330(*(undefined8 *)(uVar32 + 0x20));
                    uVar15 = FUN_00b44b98(&local_270,*(undefined8 *)(uVar32 + 0x30));
                    cVar12 = (*pcVar30)(plVar24,uVar14,&local_260,uVar15,uVar13,0);
                    if (cVar12 == '\0') {
                      bVar7 = true;
                    }
                    goto LAB_0088d598;
                  }
                }
LAB_0088d594:
                bVar7 = true;
              }
LAB_0088d598:
              uVar13 = (undefined4)((ulong)in_stack_fffffffffffffc20 >> 0x20);
              lVar28 = *(long *)(lVar28 + 0x20);
            } while (lVar28 != 0);
            if (bVar7) {
              local_260 = *(undefined ***)(param_2 + 0x40);
              if (bVar9) {
                uVar31 = *param_1;
                FUN_00620e6c(&local_260);
                local_258 = CONCAT44(local_258._4_4_,*(undefined4 *)(param_2 + 0x3c));
                local_328 = FUN_007d5534(uVar31,param_2,0,&local_260,local_2c0,
                                         CONCAT44(uStack_2b4,local_2b8),local_2b0,
                                         CONCAT44(uStack_2a4,local_2a8),CONCAT44(uVar13,local_2c4));
                if (local_260 != (undefined **)0x0) {
                  FUN_00ef1b74(&local_260);
                }
                FUN_007a21bc(&PTR_s_dagcombine_013ba7a0);
                FUN_008648d0();
                local_250 = *param_1;
                local_258 = *(long *)(local_250 + 0x280);
                *(undefined ****)(local_250 + 0x280) = &local_260;
                local_260 = &PTR_LAB_013a4e40;
                local_248 = param_1;
                FUN_007ecae0(*param_1,param_2,0,local_328,0);
                FUN_007ecae0(*param_1,param_2,1,local_328,2);
              }
              else {
                uVar31 = *param_1;
                FUN_00620e6c(&local_260);
                local_258 = CONCAT44(local_258._4_4_,*(undefined4 *)(param_2 + 0x3c));
                local_328 = FUN_007d496c(uVar31,param_2,0,&local_260,local_2c0,
                                         CONCAT44(uStack_2b4,local_2b8),local_2b0,
                                         CONCAT44(uStack_2a4,local_2a8),CONCAT44(uVar13,local_2c4));
                if (local_260 != (undefined **)0x0) {
                  FUN_00ef1b74(&local_260);
                }
                FUN_007a21bc(&PTR_s_dagcombine_013ba7a0);
                FUN_008648d0();
                local_250 = *param_1;
                local_258 = *(long *)(local_250 + 0x280);
                *(undefined ****)(local_250 + 0x280) = &local_260;
                local_260 = &PTR_LAB_013a4e40;
                local_248 = param_1;
                FUN_007ecae0(*param_1,param_2,0,local_328,1);
              }
              FUN_0087d5a0(param_1,param_2);
              uVar6 = local_2b8;
              lVar28 = local_2c0;
              if (bVar8) {
                local_2c0 = local_2b0;
                local_2b8 = local_2a8;
                local_2b0 = lVar28;
                local_2a8 = uVar6;
              }
              if (local_1a8 != 0) {
                uVar6 = local_1a8 - 1;
                lVar28 = 0;
                do {
                  bVar9 = *(long *)(*(long *)(*(long *)(local_1b0 + lVar28) + 0x20) + 0x28) !=
                          local_2c0;
                  lVar29 = 0x28;
                  if (!bVar9) {
                    lVar29 = 0;
                  }
                  local_298 = *(uint *)(*(long *)(local_2b0 + 0x50) + 0x20);
                  lVar27 = *(long *)(*(long *)(*(long *)(local_1b0 + lVar28) + 0x20) + lVar29);
                  lVar29 = *(long *)(lVar27 + 0x50);
                  if (local_298 < 0x41) {
                    local_2a0 = *(void **)(*(long *)(local_2b0 + 0x50) + 0x18);
                  }
                  else {
                    FUN_00fd8bd8(&local_2a0);
                  }
                  if (*(short *)(*(long *)(local_1b0 + lVar28) + 0x18) == 0x36) {
                    if (bVar9) {
                      iVar23 = -1;
                      goto LAB_0088d984;
                    }
                    iVar23 = 1;
                    iVar21 = -1;
                    iVar18 = 1;
                  }
                  else {
                    iVar23 = 1;
LAB_0088d984:
                    iVar18 = -1;
                    iVar21 = 1;
                  }
                  if (bVar8) {
LAB_0088dabc:
                    if ((local_2c4 != 2) || (!bVar8)) {
                      iVar19 = iVar21;
                    }
                    else {
                      iVar19 = -iVar21;
                      iVar21 = iVar18;
                    }
                  }
                  else {
                    iVar19 = iVar18;
                    if (local_2c4 != 2) goto LAB_0088dabc;
                  }
                  local_288 = *(uint *)(lVar29 + 0x20);
                  uVar13 = 0x36;
                  if (iVar21 != -1) {
                    uVar13 = 0x35;
                  }
                  if (local_288 < 0x41) {
                    local_290 = *(void **)(lVar29 + 0x18);
                    if (iVar23 == -1) {
LAB_0088dc84:
                      local_280 = local_290;
                      local_278 = local_288;
                      goto LAB_0088dc8c;
                    }
                    if (iVar19 == -1) {
                      local_278 = local_288;
                      goto LAB_0088dbf4;
                    }
LAB_0088d774:
                    local_278 = local_288;
                    if (local_288 < 0x41) {
                      local_280 = local_290;
                    }
                    else {
                      FUN_00fd8bd8(&local_280,&local_290);
                    }
                    FUN_00fd90d4(&local_280,&local_2a0);
                    local_268 = CONCAT44(local_268._4_4_,local_278);
                    local_270 = local_280;
                    local_278 = 0;
                    FUN_007c43d0(&local_290,&local_270);
                    if ((0x40 < (uint)local_268) && (local_270 != (void *)0x0)) {
                      operator_delete__(local_270);
                    }
                    if (0x40 < local_278) {
LAB_0088d7d8:
                      if (local_280 != (void *)0x0) {
                        operator_delete__(local_280);
                      }
                    }
                  }
                  else {
                    FUN_00fd8bd8(&local_290);
                    if (iVar23 == -1) {
                      local_278 = local_288;
                      if (local_288 < 0x41) goto LAB_0088dc84;
                      FUN_00fd8bd8(&local_280,&local_290);
LAB_0088dc8c:
                      FUN_00868a08(&local_270,&local_280);
                      if ((0x40 < local_288) && (local_290 != (void *)0x0)) {
                        operator_delete__(local_290);
                      }
                      local_288 = (uint)local_268;
                      local_290 = local_270;
                      if ((0x40 < local_278) && (local_280 != (void *)0x0)) {
                        operator_delete__(local_280);
                      }
                    }
                    if (iVar19 != -1) goto LAB_0088d774;
                    local_278 = local_288;
                    if (local_288 < 0x41) {
LAB_0088dbf4:
                      local_280 = local_290;
                      local_288 = local_278;
                    }
                    else {
                      FUN_00fd8bd8(&local_280,&local_290);
                    }
                    FUN_00fd8f54(&local_280,&local_2a0);
                    uVar1 = local_278;
                    local_270 = local_280;
                    local_278 = 0;
                    if ((0x40 < local_288) && (local_290 != (void *)0x0)) {
                      operator_delete__(local_290);
                      local_288 = uVar1;
                      local_290 = local_270;
                      if (local_278 < 0x41) goto LAB_0088d7e4;
                      goto LAB_0088d7d8;
                    }
                    local_288 = uVar1;
                    local_290 = local_280;
                  }
LAB_0088d7e4:
                  lVar29 = *(long *)(local_1b0 + lVar28);
                  local_270 = *(void **)(lVar29 + 0x40);
                  if (local_270 != (void *)0x0) {
                    FUN_00ef4498(&local_270,local_270,2);
                  }
                  local_268 = CONCAT44(local_268._4_4_,*(undefined4 *)(lVar29 + 0x3c));
                  pbVar22 = *(byte **)(lVar27 + 0x28);
                  local_2d8 = local_2d8 & 0xffffffff00000000 | (ulong)uVar26;
                  local_2e8 = local_2e8 & 0xffffffff00000000;
                  local_2e0 = local_2e0 & 0xffffffffffffff00 | (ulong)*pbVar22;
                  auVar33 = FUN_007e2c9c(*param_1,&local_290,&local_270,local_2e0,
                                         *(undefined8 *)(pbVar22 + 8),0,0);
                  uVar1 = local_340 & 0xfffff000;
                  uVar5 = (undefined2)uVar1;
                  local_340 = CONCAT22(local_340._2_2_,uVar5);
                  local_2f0 = local_2f0 & 0xffffffffffffff00 |
                              (ulong)**(byte **)(*(long *)(local_1b0 + lVar28) + 0x28);
                  auVar33 = FUN_007e3d8c(*param_1,uVar13,&local_270,local_2f0,
                                         *(undefined8 *)
                                          (*(byte **)(*(long *)(local_1b0 + lVar28) + 0x28) + 8),
                                         auVar33._0_8_,auVar33._8_8_,uVar1,local_328,local_2d8,uVar5
                                        );
                  FUN_007ecae0(*param_1,*(undefined8 *)(local_1b0 + lVar28),local_2e8,auVar33._0_8_,
                               auVar33._8_8_);
                  FUN_0087d5a0(param_1,*(undefined8 *)(local_1b0 + lVar28));
                  if (local_270 != (void *)0x0) {
                    FUN_00ef1b74(&local_270);
                  }
                  if ((0x40 < local_288) && (local_290 != (void *)0x0)) {
                    operator_delete__(local_290);
                  }
                  if ((0x40 < local_298) && (local_2a0 != (void *)0x0)) {
                    operator_delete__(local_2a0);
                  }
                  lVar28 = lVar28 + 8;
                } while (lVar28 != ((ulong)uVar6 + 1) * 8);
              }
              FUN_007ecae0(*param_1,lVar25,uVar2,local_328,uVar26);
              FUN_0087d5a0(param_1,lVar25);
              FUN_0087c148(param_1,local_328);
              *(long *)(local_250 + 0x280) = local_258;
              cVar11 = cVar10;
            }
          }
LAB_0088db30:
          if (local_1b0 != local_1a0) {
            free(local_1b0);
          }
          if (local_240 != local_230) {
            free(local_240);
          }
          if (local_120 == local_118) {
            return cVar11;
          }
          free(local_118);
          return cVar11;
        }
      }
    }
  }
  return '\0';
}


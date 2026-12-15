// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00bb00cc
// address: 0xbb00cc
// body: available
// range: 0xbb00cc-0xbb1487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbb1448 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb00cc(long *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong **ppuVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong ***pppuVar9;
  ulong ****ppppuVar10;
  long lVar11;
  undefined8 *puVar12;
  char extraout_w1;
  char cVar13;
  ulong **ppuVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong ***pppuVar22;
  ulong ***pppuVar23;
  long lVar24;
  undefined8 *puVar25;
  long *plVar26;
  long *plVar27;
  long lVar28;
  int iVar29;
  ulong ****ppppuVar30;
  long *plVar31;
  long *plVar32;
  undefined8 uVar33;
  uint uVar34;
  ulong ****ppppuVar35;
  long *local_2e0;
  ulong ***local_260;
  ulong local_258;
  ulong ***local_250;
  ulong ****local_248;
  ulong ****local_240;
  undefined8 local_238;
  undefined8 local_230;
  ulong ***local_228 [4];
  ulong ****local_208;
  undefined8 local_200;
  ulong ***local_1f8;
  ulong ***local_1f0;
  ulong ***local_1b8;
  ulong ***local_1b0;
  undefined8 local_1a8;
  ulong local_1a0;
  ulong **local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  undefined1 local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 auStack_60 [64];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  plVar19 = (long *)param_1[0xb3];
  plVar26 = plVar19;
  if (plVar19 == (long *)param_1[0xb2]) {
    plVar27 = plVar19 + *(uint *)((long)param_1 + 0x5a4);
    if (plVar19 == plVar27) goto LAB_00bb13d8;
    if (1 < *plVar19 + 2U) {
      local_2e0 = plVar19 + *(uint *)((long)param_1 + 0x5a4);
      goto LAB_00bb0130;
    }
LAB_00bb0860:
    do {
      plVar26 = plVar26 + 1;
      if (plVar26 == plVar27) break;
    } while (*plVar26 + 2U < 2);
    if (plVar19 == (long *)param_1[0xb2]) {
      local_2e0 = plVar19 + *(uint *)((long)param_1 + 0x5a4);
      plVar19 = plVar26;
      goto LAB_00bb0130;
    }
  }
  else {
    plVar27 = plVar19 + *(uint *)(param_1 + 0xb4);
    if (plVar19 == plVar27) {
LAB_00bb13d8:
      plVar19 = plVar27;
      plVar27 = plVar19;
      local_2e0 = plVar19;
      goto LAB_00bb0130;
    }
    if (*plVar19 + 2U < 2) goto LAB_00bb0860;
  }
  local_2e0 = plVar19 + *(uint *)(param_1 + 0xb4);
  plVar19 = plVar26;
LAB_00bb0130:
  bVar5 = false;
  do {
    plVar26 = plVar19;
    if (local_2e0 == plVar26) {
      return;
    }
    plVar19 = param_1 + 3;
    local_260 = (ulong ***)*plVar26;
    lVar8 = FUN_00bad040(plVar19,&local_260);
    if (*(char *)(lVar8 + 1) == '\0') {
      if (bVar5) {
LAB_00bb019c:
        pppuVar9 = local_260;
        lVar8 = FUN_00e7d0bc(local_260);
        if (lVar8 == 0) goto LAB_00bb0a84;
LAB_00bb01b0:
        iVar6 = FUN_00ecef9c();
        iVar29 = 0;
        lVar28 = 0;
        if (iVar6 != 0) {
          do {
            while( true ) {
              local_1b8 = (ulong ***)FUN_00ecf01c(lVar8,iVar29);
              lVar11 = FUN_00bad040(plVar19,&local_1b8);
              if (lVar28 != 0) break;
              iVar29 = iVar29 + 1;
              lVar28 = lVar11;
              if (iVar29 == iVar6) goto LAB_00bb0214;
            }
            iVar29 = iVar29 + 1;
            if (*(uint *)(lVar28 + 0x20) < *(uint *)(lVar11 + 0x20)) {
              lVar28 = lVar11;
            }
          } while (iVar29 != iVar6);
        }
LAB_00bb0214:
        pppuVar9 = local_260;
      }
      else {
        local_1a8 = (ulong **)&DAT_00000010;
        lVar8 = *param_1 + 0x48;
        local_1a0 = local_1a0 & 0xffffffff00000000;
        lVar28 = *(long *)(*param_1 + 0x50);
        local_1b8 = &local_198;
        local_1b0 = &local_198;
        if (lVar28 == lVar8) goto LAB_00bb019c;
        iVar29 = 0;
        do {
          if (lVar28 == 0) {
            ppppuVar30 = (ulong ****)0x0;
          }
          else {
            ppppuVar30 = (ulong ****)(lVar28 + -0x18);
          }
          lVar11 = FUN_00e7d0bc(ppppuVar30);
          if ((lVar11 == 0) || (iVar6 = FUN_00ecef9c(), iVar6 == 0)) {
            local_200 = (ulong ***)0x0;
            local_1f8 = (ulong ***)0x0;
            local_1f0 = (ulong ***)0x0;
            local_208 = &local_1b8;
            if (local_1b8 == local_1b0) {
              uVar34 = local_1a8._4_4_;
              pppuVar9 = local_1b8 + local_1a8._4_4_;
              if (local_1b8 == pppuVar9) {
LAB_00bb12d0:
                if ((uint)local_1a8 <= local_1a8._4_4_) goto LAB_00bb0aac;
                local_1a8 = (ulong **)CONCAT44(local_1a8._4_4_ + 1,(uint)local_1a8);
                *pppuVar9 = (ulong **)ppppuVar30;
                cVar13 = '\x01';
                pppuVar23 = local_1b8 + uVar34;
                goto LAB_00bb0ac0;
              }
              pppuVar23 = (ulong ***)0x0;
              ppppuVar35 = (ulong ****)*local_1b8;
              pppuVar22 = local_1b8;
              while (ppppuVar30 != ppppuVar35) {
                if (ppppuVar35 == (ulong ****)0xfffffffffffffffe) {
                  pppuVar23 = pppuVar22;
                }
                pppuVar22 = pppuVar22 + 1;
                if (pppuVar9 == pppuVar22) {
                  if (pppuVar23 == (ulong ***)0x0) goto LAB_00bb12d0;
                  *pppuVar23 = (ulong **)ppppuVar30;
                  cVar13 = '\x01';
                  local_1a0 = CONCAT44(local_1a0._4_4_,(int)local_1a0 + -1);
                  goto LAB_00bb0ac0;
                }
                ppppuVar35 = (ulong ****)*pppuVar22;
              }
              cVar13 = '\0';
            }
            else {
LAB_00bb0aac:
              pppuVar23 = (ulong ***)FUN_00ffdf30(&local_1b8,ppppuVar30);
              cVar13 = extraout_w1;
LAB_00bb0ac0:
              pppuVar22 = pppuVar23;
              if (local_1b0 == local_1b8) {
                pppuVar9 = local_1b8 + ((ulong)local_1a8 >> 0x20);
              }
              else {
                pppuVar9 = local_1b0 + ((ulong)local_1a8 & 0xffffffff);
              }
            }
            pppuVar23 = local_1f8;
            if ((pppuVar9 == pppuVar22) || (1 < (long)*pppuVar22 + 2U)) {
LAB_00bb0af0:
              if (cVar13 == '\0') goto LAB_00bb0af4;
LAB_00bb0cac:
              ppppuVar35 = (ulong ****)ppppuVar30[1];
              if (ppppuVar35 == (ulong ****)0x0) {
LAB_00bb0cd0:
                local_240 = ppppuVar35;
                if (local_1f0 != pppuVar23) goto LAB_00bb0ce4;
LAB_00bb0eec:
                local_248 = ppppuVar30;
                FUN_00bafd7c(&local_200,&local_248);
              }
              else {
                do {
                  lVar11 = FUN_00f0b6b8(ppppuVar35);
                  if ((byte)(*(char *)(lVar11 + 0x10) - 0x19U) < 10) goto LAB_00bb0cd0;
                  ppppuVar35 = (ulong ****)ppppuVar35[1];
                } while (ppppuVar35 != (ulong ****)0x0);
                local_240 = ppppuVar35;
                if (local_1f0 == pppuVar23) goto LAB_00bb0eec;
LAB_00bb0ce4:
                if (pppuVar23 != (ulong ***)0x0) {
                  *pppuVar23 = (ulong **)ppppuVar30;
                  pppuVar23[1] = (ulong **)local_240;
                  pppuVar23 = local_1f8;
                }
                local_1f8 = pppuVar23 + 2;
                local_248 = ppppuVar30;
              }
              FUN_00bafe7c(&local_208);
              uVar15 = (long)local_1f8 - (long)local_200;
              uVar16 = (long)uVar15 >> 4;
              if (uVar16 != 0) goto LAB_00bb0d20;
LAB_00bb0b08:
              plVar31 = (long *)0x0;
              ppppuVar30 = local_208;
              plVar32 = (long *)0x0;
              if (local_1f8 != local_200) goto LAB_00bb0b18;
LAB_00bb0d50:
              uVar15 = 0;
              uVar16 = 0;
              pppuVar9 = local_1f8;
              plVar32 = plVar31;
            }
            else {
              do {
                pppuVar22 = pppuVar22 + 1;
                if (pppuVar22 == pppuVar9) goto LAB_00bb0af0;
              } while ((long)*pppuVar22 + 2U < 2);
              if (cVar13 != '\0') goto LAB_00bb0cac;
LAB_00bb0af4:
              uVar15 = (long)local_1f8 - (long)local_200;
              uVar16 = (long)uVar15 >> 4;
              if (uVar16 == 0) goto LAB_00bb0b08;
LAB_00bb0d20:
              ppppuVar30 = local_208;
              if (0xfffffffffffffff < uVar16) goto LAB_00bb1448;
              plVar31 = operator_new(uVar15);
              plVar32 = plVar31;
              if (local_1f8 == local_200) goto LAB_00bb0d50;
LAB_00bb0b18:
              plVar31 = plVar32;
              pppuVar9 = local_200;
              do {
                if (plVar31 != (long *)0x0) {
                  ppuVar3 = pppuVar9[1];
                  *plVar31 = (long)*pppuVar9;
                  plVar31[1] = (long)ppuVar3;
                }
                pppuVar9 = pppuVar9 + 2;
                plVar31 = plVar31 + 2;
              } while (pppuVar9 != local_1f8);
              plVar31 = (long *)((long)plVar32 +
                                ((long)pppuVar9 - (long)(local_200 + 2) & 0xfffffffffffffff0U) +
                                0x10);
              uVar16 = (long)plVar31 - (long)plVar32;
              uVar15 = (long)uVar16 >> 4;
              pppuVar9 = local_200;
            }
            if (pppuVar9 != (ulong ***)0x0) {
              operator_delete(pppuVar9);
            }
            local_240 = (ulong ****)0x0;
            local_238 = (ulong ****)0x0;
            local_230 = 0;
            local_248 = ppppuVar30;
            if (uVar15 == 0) {
              local_240 = (ulong ****)0x0;
              local_230 = uVar16;
              if (plVar32 == plVar31) goto LAB_00bb0ec8;
LAB_00bb0b9c:
              plVar17 = plVar32;
              ppppuVar30 = local_240;
              do {
                if (ppppuVar30 != (ulong ****)0x0) {
                  pppuVar9 = (ulong ***)plVar17[1];
                  *ppppuVar30 = (ulong ***)*plVar17;
                  ppppuVar30[1] = pppuVar9;
                }
                plVar17 = plVar17 + 2;
                ppppuVar30 = ppppuVar30 + 2;
              } while (plVar17 != plVar31);
              ppppuVar30 = (ulong ****)
                           ((long)local_240 +
                           ((long)plVar17 - (long)(plVar32 + 2) & 0xfffffffffffffff0U) + 0x10);
            }
            else {
              if (0xfffffffffffffff < uVar15) {
LAB_00bb1448:
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              local_240 = operator_new(uVar16);
              local_230 = (long)local_240 + uVar16;
              if (plVar32 != plVar31) goto LAB_00bb0b9c;
LAB_00bb0ec8:
              ppppuVar30 = local_240;
            }
            lVar11 = (long)ppppuVar30 - (long)local_240;
            ppppuVar35 = ppppuVar30;
            ppppuVar10 = local_240;
            while (local_238 = ppppuVar30, lVar11 >> 4 != 0) {
              uVar34 = *(uint *)(param_1 + 5);
              pppuVar9 = local_238[-2];
              lVar11 = param_1[3];
              uVar7 = (uint)pppuVar9;
              if (uVar34 == 0) {
LAB_00bb0e50:
                local_238 = ppppuVar35;
                FUN_00b5447c(plVar19,uVar34 * 2);
                lVar11 = param_1[3];
                if ((int)param_1[5] == 0) {
LAB_00bb1024:
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                  goto LAB_00bb0c80;
                }
                uVar34 = (int)param_1[5] - 1;
                uVar15 = (ulong)((uVar7 >> 4 ^ uVar7 >> 9) & uVar34);
                plVar17 = (long *)(lVar11 + uVar15 * 0x10);
                pppuVar22 = *(ulong ****)(lVar11 + uVar15 * 0x10);
                if ((pppuVar9 != pppuVar22) && (pppuVar22 != (ulong ***)0xfffffffffffffff8)) {
                  iVar6 = 1;
                  plVar31 = (long *)0x0;
                  do {
                    if ((plVar31 == (long *)0x0) && (pppuVar22 == (ulong ***)0xfffffffffffffff0)) {
                      plVar31 = plVar17;
                    }
                    uVar7 = (int)uVar15 + iVar6;
                    iVar6 = iVar6 + 1;
                    uVar15 = (ulong)(uVar7 & uVar34);
                    plVar17 = (long *)(lVar11 + uVar15 * 0x10);
                    pppuVar22 = *(ulong ****)(lVar11 + uVar15 * 0x10);
                    if (pppuVar9 == pppuVar22) goto LAB_00bb0e8c;
                  } while (pppuVar22 != (ulong ***)0xfffffffffffffff8);
                  if (plVar31 != (long *)0x0) {
                    iVar6 = (int)param_1[4] + 1;
                    goto LAB_00bb0db4;
                  }
                }
LAB_00bb0e8c:
                plVar31 = plVar17;
                iVar6 = (int)param_1[4] + 1;
LAB_00bb0db4:
                *(int *)(param_1 + 4) = iVar6;
                if (*plVar31 != -8) {
                  *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
                }
                *plVar31 = (long)pppuVar9;
                *(undefined4 *)(plVar31 + 1) = 0;
                puVar12 = (undefined8 *)param_1[7];
                if (puVar12 == (undefined8 *)param_1[8]) {
                  puVar20 = (undefined8 *)param_1[6];
                  lVar24 = (long)puVar12 - (long)puVar20;
                  lVar11 = lVar24 >> 4;
                  if (lVar11 * -0x5555555555555555 == 0) {
                    uVar15 = 0x30;
LAB_00bb1068:
                    puVar18 = operator_new(uVar15);
                    puVar20 = (undefined8 *)param_1[6];
                    puVar12 = (undefined8 *)param_1[7];
                    puVar25 = puVar18 + 6;
                    lVar24 = (long)puVar12 - (long)puVar20;
                  }
                  else {
                    uVar16 = lVar11 * 0x5555555555555556;
                    uVar15 = 0xfffffffffffffff0;
                    if (((uVar16 < (ulong)(lVar11 * -0x5555555555555555)) ||
                        (0x555555555555555 < uVar16)) || (uVar15 = lVar11 * 0x20, uVar16 != 0))
                    goto LAB_00bb1068;
                    puVar25 = (undefined8 *)&DAT_00000030;
                    puVar18 = (undefined8 *)0x0;
                  }
                  lVar11 = (long)puVar18 + lVar24;
                  if (lVar11 != 0) {
                    *(ulong ****)((long)puVar18 + lVar24) = pppuVar9;
                    *(undefined1 *)(lVar11 + 8) = 0;
                    *(undefined1 *)(lVar11 + 9) = 0;
                    *(undefined1 *)(lVar11 + 10) = 0;
                    *(undefined1 *)(lVar11 + 0xb) = 0;
                    *(undefined8 *)(lVar11 + 0x10) = 0;
                    *(undefined8 *)(lVar11 + 0x18) = 0;
                    *(undefined8 *)(lVar11 + 0x20) = 0;
                    *(undefined4 *)(lVar11 + 0x28) = 0;
                    puVar12 = (undefined8 *)param_1[7];
                    puVar20 = (undefined8 *)param_1[6];
                  }
                  if (puVar20 != puVar12) {
                    puVar21 = puVar18;
                    puVar25 = puVar20;
                    do {
                      if (puVar21 != (undefined8 *)0x0) {
                        uVar33 = puVar25[1];
                        *puVar21 = *puVar25;
                        puVar21[1] = uVar33;
                        uVar33 = puVar25[3];
                        puVar21[2] = puVar25[2];
                        puVar21[3] = uVar33;
                        uVar33 = puVar25[5];
                        puVar21[4] = puVar25[4];
                        puVar21[5] = uVar33;
                      }
                      puVar25 = puVar25 + 6;
                      puVar21 = puVar21 + 6;
                    } while (puVar25 != puVar12);
                    uVar16 = (long)puVar12 - (long)(puVar20 + 6);
                    puVar12 = (undefined8 *)param_1[6];
                    puVar25 = puVar18 + (((uVar16 >> 4) * 0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1
                                        ) * 6 + 6;
                  }
                  if (puVar12 != (undefined8 *)0x0) {
                    operator_delete(puVar12);
                  }
                  param_1[6] = (long)puVar18;
                  param_1[7] = (long)puVar25;
                  param_1[8] = (long)puVar18 + uVar15;
                }
                else {
                  lVar11 = 0;
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = pppuVar9;
                    *(undefined1 *)(puVar12 + 1) = 0;
                    *(undefined1 *)((long)puVar12 + 9) = 0;
                    *(undefined1 *)((long)puVar12 + 10) = 0;
                    *(undefined1 *)((long)puVar12 + 0xb) = 0;
                    puVar12[2] = 0;
                    puVar12[3] = 0;
                    puVar12[4] = 0;
                    *(undefined4 *)(puVar12 + 5) = 0;
                    lVar11 = param_1[7];
                  }
                  puVar25 = (undefined8 *)(lVar11 + 0x30);
                  param_1[7] = (long)puVar25;
                  puVar18 = (undefined8 *)param_1[6];
                }
                uVar34 = (int)((long)puVar25 - (long)puVar18 >> 4) * -0x55555555 - 1;
                *(uint *)(plVar31 + 1) = uVar34;
                ppppuVar30 = local_240;
              }
              else {
                uVar2 = (uint)((ulong)pppuVar9 >> 4) & 0xfffffff ^ uVar7 >> 9;
                uVar15 = (ulong)(uVar2 & uVar34 - 1);
                plVar31 = (long *)(lVar11 + uVar15 * 0x10);
                pppuVar22 = *(ulong ****)(lVar11 + uVar15 * 0x10);
                plVar17 = plVar31;
                if (pppuVar9 != pppuVar22) {
                  if (pppuVar22 != (ulong ***)0xfffffffffffffff8) {
                    iVar6 = 1;
                    plVar31 = (long *)0x0;
                    do {
                      if ((plVar31 == (long *)0x0) && (pppuVar22 == (ulong ***)0xfffffffffffffff0))
                      {
                        plVar31 = plVar17;
                      }
                      uVar1 = (int)uVar15 + iVar6;
                      iVar6 = iVar6 + 1;
                      uVar15 = (ulong)(uVar1 & uVar34 - 1);
                      plVar17 = (long *)(lVar11 + uVar15 * 0x10);
                      pppuVar22 = *(ulong ****)(lVar11 + uVar15 * 0x10);
                      if (pppuVar9 == pppuVar22) goto LAB_00bb0c24;
                    } while (pppuVar22 != (ulong ***)0xfffffffffffffff8);
                    if (plVar31 == (long *)0x0) {
                      plVar31 = plVar17;
                    }
                  }
                  iVar6 = (int)param_1[4] + 1;
                  if (uVar34 * 3 <= (uint)(iVar6 * 4)) goto LAB_00bb0e50;
                  local_238 = ppppuVar35;
                  if ((uVar34 - *(int *)((long)param_1 + 0x24)) - iVar6 <= uVar34 >> 3) {
                    FUN_00b5447c(plVar19);
                    lVar11 = param_1[3];
                    if ((int)param_1[5] != 0) {
                      uVar34 = (int)param_1[5] - 1;
                      uVar15 = (ulong)(uVar2 & uVar34);
                      plVar17 = (long *)(lVar11 + uVar15 * 0x10);
                      pppuVar22 = *(ulong ****)(lVar11 + uVar15 * 0x10);
                      if ((pppuVar9 != pppuVar22) && (pppuVar22 != (ulong ***)0xfffffffffffffff8)) {
                        iVar6 = 1;
                        plVar31 = (long *)0x0;
                        do {
                          if ((plVar31 == (long *)0x0) &&
                             (pppuVar22 == (ulong ***)0xfffffffffffffff0)) {
                            plVar31 = plVar17;
                          }
                          uVar7 = (int)uVar15 + iVar6;
                          iVar6 = iVar6 + 1;
                          uVar15 = (ulong)(uVar7 & uVar34);
                          plVar17 = (long *)(lVar11 + uVar15 * 0x10);
                          pppuVar22 = *(ulong ****)(lVar11 + uVar15 * 0x10);
                          if (pppuVar9 == pppuVar22) goto LAB_00bb0e8c;
                        } while (pppuVar22 != (ulong ***)0xfffffffffffffff8);
                        if (plVar31 != (long *)0x0) {
                          iVar6 = (int)param_1[4] + 1;
                          goto LAB_00bb0db4;
                        }
                      }
                      goto LAB_00bb0e8c;
                    }
                    goto LAB_00bb1024;
                  }
                  goto LAB_00bb0db4;
                }
LAB_00bb0c24:
                uVar34 = *(uint *)(plVar17 + 1);
                ppppuVar30 = ppppuVar10;
              }
              local_238 = local_238 + -2;
              *(int *)(param_1[6] + (ulong)uVar34 * 0x30 + 0x28) = iVar29;
              ppppuVar10 = local_238;
              if (local_238 != ppppuVar30) {
                FUN_00bafe7c(&local_248);
                ppppuVar10 = local_240;
                ppppuVar30 = local_238;
              }
              lVar11 = (long)ppppuVar30 - (long)ppppuVar10;
              ppppuVar35 = local_238;
              iVar29 = iVar29 + 1;
            }
            bVar5 = ppppuVar10 != local_238;
            local_238 = ppppuVar35;
            if (bVar5) {
LAB_00bb0c80:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xbb0c88);
              (*pcVar4)();
            }
            if (ppppuVar10 != (ulong ****)0x0) {
              operator_delete(ppppuVar10);
            }
            if (plVar32 != (long *)0x0) {
              operator_delete(plVar32);
            }
          }
          lVar28 = *(long *)(lVar28 + 8);
        } while (lVar8 != lVar28);
        if (local_1b0 == local_1b8) goto LAB_00bb019c;
        free(local_1b0);
        pppuVar9 = local_260;
        lVar8 = FUN_00e7d0bc(local_260);
        if (lVar8 != 0) goto LAB_00bb01b0;
LAB_00bb0a84:
        lVar28 = 0;
      }
      local_238 = (ulong ****)0x4;
      local_230 = (ulong)local_230._4_4_ << 0x20;
      local_248 = local_228;
      local_240 = local_228;
      lVar8 = FUN_00e7d0bc(pppuVar9);
      if (lVar8 == 0) {
        local_258 = 0;
      }
      else {
        iVar6 = FUN_00ecef9c();
        iVar29 = 0;
        bVar5 = true;
        if (iVar6 != 0) {
LAB_00bb0270:
          do {
            pppuVar9 = (ulong ***)FUN_00ecf01c(lVar8,iVar29);
            if ((!bVar5) || (*(ulong ****)(lVar28 + 0x10) != pppuVar9)) {
              FUN_00e7d96c(pppuVar9,local_260,0);
              if (local_248 == local_240) {
                uVar34 = local_238._4_4_;
                ppppuVar30 = local_248 + local_238._4_4_;
                if (local_248 == ppppuVar30) {
LAB_00bb0988:
                  if ((uint)local_238 <= local_238._4_4_) goto LAB_00bb02b0;
                  local_238 = (ulong ****)CONCAT44(local_238._4_4_ + 1,(uint)local_238);
                  *ppppuVar30 = pppuVar9;
                  ppppuVar10 = local_248 + uVar34;
                  goto LAB_00bb02c0;
                }
                ppppuVar10 = (ulong ****)0x0;
                pppuVar22 = *local_248;
                ppppuVar35 = local_248;
                while (pppuVar9 != pppuVar22) {
                  if (pppuVar22 == (ulong ***)0xfffffffffffffffe) {
                    ppppuVar10 = ppppuVar35;
                  }
                  ppppuVar35 = ppppuVar35 + 1;
                  if (ppppuVar30 == ppppuVar35) {
                    if (ppppuVar10 == (ulong ****)0x0) goto LAB_00bb0988;
                    *ppppuVar10 = pppuVar9;
                    local_230 = CONCAT44(local_230._4_4_,(int)local_230 + -1);
                    if (local_240 == local_248) goto LAB_00bb0904;
                    goto LAB_00bb02cc;
                  }
                  pppuVar22 = *ppppuVar35;
                }
              }
              else {
LAB_00bb02b0:
                ppppuVar10 = (ulong ****)FUN_00ffdf30(&local_248,pppuVar9);
LAB_00bb02c0:
                if (local_240 == local_248) {
LAB_00bb0904:
                  ppppuVar30 = local_248 + ((ulong)local_238 >> 0x20);
                  ppppuVar35 = ppppuVar10;
                }
                else {
LAB_00bb02cc:
                  ppppuVar30 = local_240 + ((ulong)local_238 & 0xffffffff);
                  ppppuVar35 = ppppuVar10;
                }
              }
              if (ppppuVar35 != ppppuVar30) {
                do {
                  if (1 < (long)*ppppuVar35 + 2U) goto LAB_00bb0264;
                  ppppuVar35 = ppppuVar35 + 1;
                } while (ppppuVar35 != ppppuVar30);
                iVar29 = iVar29 + 1;
                if (iVar29 == iVar6) break;
                goto LAB_00bb0270;
              }
            }
            else {
              bVar5 = false;
            }
LAB_00bb0264:
            iVar29 = iVar29 + 1;
          } while (iVar29 != iVar6);
        }
        local_258 = FUN_00e7d0bc(local_260);
      }
      uVar33 = *(undefined8 *)(lVar28 + 0x10);
      lVar8 = FUN_00eb16b4(local_258 + 0x30);
      if (lVar8 != 0) {
        FUN_00bac92c(param_1,lVar8);
      }
      if ((*(char *)(local_258 + 0x10) == '\x1a') &&
         ((*(uint *)(local_258 + 0x14) & 0xfffffff) == 1)) {
        FUN_00ecf0e8(local_258,0,uVar33);
        lVar8 = FUN_00bac520(param_1 + 9,&local_258);
        *(undefined1 *)(lVar8 + 8) = 1;
      }
      else {
        do {
          cVar13 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(0x13bbb18,0x10);
          if (bVar5) {
            cVar13 = ExclusiveMonitorsStatus();
            DAT_013bbb18 = DAT_013bbb18 + 1;
          }
        } while (cVar13 != '\0');
        if (DAT_013bbb1c == '\0') {
          FUN_01002ae4();
        }
        uVar15 = local_258;
        local_1a0 = FUN_00f0e9b0(local_258);
        local_1b8 = (ulong ***)0x0;
        local_1a8 = (ulong **)(uVar15 + 0x18);
        local_198 = (ulong **)0x0;
        local_190 = 0;
        local_188 = 0;
        local_180 = 0;
        local_1b0 = *(ulong ****)(uVar15 + 0x28);
        local_208 = *(ulong *****)(uVar15 + 0x30);
        if (local_208 == (ulong ****)0x0) {
          local_1b8 = (ulong ***)0x0;
        }
        else {
          FUN_00ef4498(&local_208,local_208,2);
          if (local_1b8 != (ulong ***)0x0) {
            FUN_00ef1b74(&local_1b8);
          }
          local_1b8 = (ulong ***)local_208;
          if (local_208 != (ulong ****)0x0) {
            FUN_00ef4ba0(&local_208,local_208,&local_1b8);
          }
        }
        pppuVar9 = (ulong ***)FUN_00f0bbf8(0x38,1);
        FUN_00ed25c8(pppuVar9,uVar33,0);
        ppuVar3 = local_1a8;
        local_1f8 = (ulong ***)CONCAT62(local_1f8._2_6_,0x101);
        if (local_1b0 != (ulong ***)0x0) {
          FUN_00e7cee0((long)local_1b0 + 0x28,pppuVar9);
          ppuVar14 = (ulong **)*ppuVar3;
          pppuVar9[3] = ppuVar14;
          pppuVar9[4] = ppuVar3;
          ppuVar14[1] = (ulong *)(pppuVar9 + 3);
          *ppuVar3 = (ulong *)(pppuVar9 + 3);
        }
        FUN_00f115ec(pppuVar9,&local_208,1);
        if (local_1b8 != (ulong ***)0x0) {
          local_250 = local_1b8;
          ppppuVar30 = (ulong ****)(pppuVar9 + 6);
          FUN_00ef4498(&local_250,local_1b8,2);
          if (ppppuVar30 == &local_250) {
            if (local_250 != (ulong ***)0x0) {
              FUN_00ef1b74(ppppuVar30);
            }
          }
          else {
            if (pppuVar9[6] != (ulong **)0x0) {
              FUN_00ef1b74(ppppuVar30);
            }
            pppuVar9[6] = (ulong **)local_250;
            if (local_250 != (ulong ***)0x0) {
              FUN_00ef4ba0(&local_250,local_250,ppppuVar30);
            }
          }
        }
        uVar34 = *(uint *)(param_1 + 0xb);
        lVar8 = param_1[9];
        local_250 = pppuVar9;
        if (uVar34 == 0) {
LAB_00bb1298:
          uVar34 = uVar34 * 2;
LAB_00bb129c:
          FUN_00bac354(param_1 + 9,uVar34);
          FUN_00babf7c(param_1 + 9,&local_250,&local_208);
          iVar29 = (int)param_1[10] + 1;
          ppppuVar30 = local_208;
LAB_00bb1268:
          *(int *)(param_1 + 10) = iVar29;
          if (*ppppuVar30 != (ulong ***)0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + -1;
          }
          *ppppuVar30 = local_250;
          pppuVar22 = (ulong ***)(ppppuVar30 + 1);
          *(undefined1 *)(ppppuVar30 + 1) = 0;
          ppppuVar30[2] = (ulong ***)0x0;
        }
        else {
          uVar7 = ((uint)((ulong)pppuVar9 >> 4) & 0xfffffff ^ (uint)pppuVar9 >> 9) & uVar34 - 1;
          ppppuVar30 = (ulong ****)(lVar8 + (ulong)uVar7 * 0x18);
          pppuVar23 = *(ulong ****)(lVar8 + (ulong)uVar7 * 0x18);
          pppuVar22 = (ulong ***)(ppppuVar30 + 1);
          if (pppuVar9 != pppuVar23) {
            if (pppuVar23 != (ulong ***)0xfffffffffffffff8) {
              iVar29 = 1;
              pppuVar22 = (ulong ***)0x0;
              do {
                if ((pppuVar22 == (ulong ***)0x0) && (pppuVar23 == (ulong ***)0xfffffffffffffff0)) {
                  pppuVar22 = (ulong ***)ppppuVar30;
                }
                uVar7 = uVar7 + iVar29;
                iVar29 = iVar29 + 1;
                uVar7 = uVar7 & uVar34 - 1;
                ppppuVar30 = (ulong ****)(lVar8 + (ulong)uVar7 * 0x18);
                pppuVar23 = *(ulong ****)(lVar8 + (ulong)uVar7 * 0x18);
                if (pppuVar9 == pppuVar23) {
                  pppuVar22 = (ulong ***)(ppppuVar30 + 1);
                  goto LAB_00bb04e8;
                }
              } while (pppuVar23 != (ulong ***)0xfffffffffffffff8);
              if (pppuVar22 != (ulong ***)0x0) {
                ppppuVar30 = (ulong ****)pppuVar22;
              }
            }
            iVar29 = (int)param_1[10] + 1;
            if (uVar34 * 3 <= (uint)(iVar29 * 4)) goto LAB_00bb1298;
            if ((uVar34 - *(int *)((long)param_1 + 0x54)) - iVar29 <= uVar34 >> 3)
            goto LAB_00bb129c;
            goto LAB_00bb1268;
          }
        }
LAB_00bb04e8:
        *(undefined1 *)pppuVar22 = 1;
        lVar8 = FUN_00eb16b4(local_258 + 0x30);
        if (lVar8 != 0) {
          ppppuVar30 = (ulong ****)(pppuVar9 + 6);
          FUN_00eb167c(&local_208,lVar8);
          if ((ulong *****)ppppuVar30 == &local_208) {
            if (local_208 != (ulong ****)0x0) {
              FUN_00ef1b74(&local_208);
            }
          }
          else {
            if (pppuVar9[6] != (ulong **)0x0) {
              FUN_00ef1b74(ppppuVar30);
            }
            pppuVar9[6] = (ulong **)local_208;
            if (local_208 != (ulong ****)0x0) {
              FUN_00ef4ba0(&local_208,local_208,ppppuVar30);
            }
          }
        }
        lVar8 = param_1[9];
        if ((int)param_1[0xb] != 0) {
          uVar34 = (int)param_1[0xb] - 1;
          uVar15 = (ulong)(uVar34 & ((uint)(local_258 >> 4) & 0xfffffff ^ (uint)local_258 >> 9));
          lVar11 = uVar15 * 0x18;
          if (local_258 == *(ulong *)(lVar8 + lVar11)) {
LAB_00bb0578:
            *(undefined8 *)(lVar8 + lVar11) = 0xfffffffffffffff0;
            *(int *)(param_1 + 10) = (int)param_1[10] + -1;
            *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + 1;
          }
          else if (*(ulong *)(lVar8 + lVar11) != 0xfffffffffffffff8) {
            iVar29 = 1;
            do {
              uVar7 = (int)uVar15 + iVar29;
              iVar29 = iVar29 + 1;
              uVar15 = (ulong)(uVar7 & uVar34);
              lVar11 = uVar15 * 0x18;
              if (local_258 == *(ulong *)(lVar8 + lVar11)) goto LAB_00bb0578;
            } while (*(ulong *)(lVar8 + lVar11) != 0xfffffffffffffff8);
          }
        }
        FUN_00ecdbac(local_258);
        if (local_1b8 != (ulong ***)0x0) {
          FUN_00ef1b74(&local_1b8);
        }
      }
      local_208 = &local_1f8;
      local_200 = (ulong ***)&DAT_400000000;
      if (local_240 == local_248) {
        ppppuVar30 = local_240 + local_238._4_4_;
        ppppuVar35 = ppppuVar30;
        uVar34 = local_238._4_4_;
        if (local_240 == ppppuVar30) goto LAB_00bb11a8;
LAB_00bb05e4:
        ppppuVar30 = local_240;
        if ((long)*local_240 + 2U < 2) {
          do {
            ppppuVar30 = ppppuVar30 + 1;
            if (ppppuVar30 == ppppuVar35) break;
          } while ((long)*ppppuVar30 + 2U < 2);
          if (local_240 == local_248) {
            uVar34 = local_238._4_4_;
          }
          else {
            uVar34 = (uint)local_238;
          }
        }
        ppppuVar10 = local_240 + uVar34;
      }
      else {
        ppppuVar30 = local_240 + ((ulong)local_238 & 0xffffffff);
        ppppuVar35 = ppppuVar30;
        uVar34 = (uint)local_238;
        if (local_240 != ppppuVar30) goto LAB_00bb05e4;
LAB_00bb11a8:
        ppppuVar35 = ppppuVar30;
        ppppuVar10 = ppppuVar30;
      }
      uVar34 = 0;
      pppuVar9 = local_200;
joined_r0x00bb0608:
      local_200 = pppuVar9;
      if (ppppuVar10 != ppppuVar30) {
        if (*(ulong ****)(lVar28 + 0x10) != *ppppuVar30) {
          local_200._4_4_ = (uint)((ulong)pppuVar9 >> 0x20);
          local_1b0 = (ulong ***)((ulong)*ppppuVar30 | 4);
          bVar5 = local_200._4_4_ <= uVar34;
          local_1b8 = local_260;
          if (bVar5) {
            FUN_00ffe354(&local_208,&local_1f8,0,0x10);
            uVar34 = (uint)local_200;
          }
          local_208[(ulong)uVar34 * 2] = local_1b8;
          (local_208 + (ulong)uVar34 * 2)[1] = local_1b0;
          uVar34 = (uint)local_200 + 1;
          local_200 = (ulong ***)CONCAT44(local_200._4_4_,uVar34);
        }
        do {
          ppppuVar30 = ppppuVar30 + 1;
          pppuVar9 = local_200;
          if (ppppuVar35 == ppppuVar30) break;
        } while ((long)*ppppuVar30 + 2U < 2);
        goto joined_r0x00bb0608;
      }
      local_98 = param_1[1];
      local_80 = auStack_60;
      local_90 = param_1[2];
      local_1b8 = (ulong ***)&local_1a8;
      local_70 = 8;
      local_1b0 = (ulong ***)0x1000000000;
      local_a8 = 0;
      local_a0 = 0;
      local_88 = 0;
      local_6c = 0;
      local_68 = 0;
      local_20 = (undefined8 *)0x0;
      local_18 = (undefined8 *)0x0;
      local_10 = 0;
      local_8 = 0;
      local_7 = 0;
      local_78 = local_80;
      FUN_00eb478c(&local_1b8,local_208,uVar34,0);
      FUN_00eb5784(&local_1b8);
      puVar20 = local_18;
      puVar12 = local_20;
      if (local_20 != local_18) {
        do {
          *puVar12 = &PTR_LAB_013aa890;
          if ((code *)puVar12[7] != (code *)0x0) {
            (*(code *)puVar12[7])(puVar12 + 5,puVar12 + 5,3);
          }
          lVar8 = puVar12[3];
          *puVar12 = &PTR_LAB_01395280;
          if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
            FUN_00f0f6e0(puVar12 + 1);
          }
          puVar12 = puVar12 + 9;
        } while (puVar20 != puVar12);
        puVar20 = local_20;
      }
      if (puVar20 != (undefined8 *)0x0) {
        operator_delete(puVar20);
      }
      if (local_80 != local_78) {
        free(local_78);
      }
      if (local_1b8 != (ulong ***)&local_1a8) {
        free(local_1b8);
      }
      do {
        cVar13 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0x13bbb18,0x10);
        if (bVar5) {
          cVar13 = ExclusiveMonitorsStatus();
          DAT_013bbb18 = DAT_013bbb18 + 1;
        }
      } while (cVar13 != '\0');
      if (DAT_013bbb1c == '\0') {
        FUN_01002ae4();
      }
      if (local_208 != &local_1f8) {
        free(local_208);
      }
      if (local_248 != local_240) {
        free(local_240);
      }
      bVar5 = true;
    }
    else {
      lVar8 = FUN_00bac520(param_1 + 9,lVar8 + 0x18);
      *(undefined1 *)(lVar8 + 8) = 1;
    }
    do {
      plVar26 = plVar26 + 1;
      plVar19 = plVar27;
      if (plVar26 == plVar27) break;
      plVar19 = plVar26;
    } while (*plVar26 + 2U < 2);
  } while( true );
}


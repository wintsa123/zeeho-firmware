// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00a70440
// address: 0xa70440
// body: available
// range: 0xa70440-0xa71a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa71a38 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a70440(long *param_1,long param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  void *pvVar5;
  ulong *puVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  long **pplVar13;
  uint uVar14;
  long **pplVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong *puVar19;
  int iVar20;
  ulong *puVar21;
  ulong uVar22;
  int iVar23;
  long lVar24;
  ulong *puVar25;
  uint uVar26;
  long *plVar27;
  ulong uVar28;
  long **pplVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  size_t sVar32;
  undefined8 *puVar33;
  void *pvVar34;
  undefined1 auVar35 [12];
  long local_2e0;
  long *local_2d8;
  long **local_2d0;
  long **local_2c8;
  undefined8 local_2c0;
  int local_2b8;
  long *local_2b0 [8];
  long *local_270;
  long *local_268;
  long *local_260;
  undefined8 *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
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
  long *local_f8;
  long *local_f0;
  long *local_e8;
  undefined1 auStack_d0 [64];
  long *local_90;
  long *local_88;
  long *local_80;
  void *local_78;
  void *local_70;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  local_2d0 = local_2b0;
  plVar10 = *(long **)(param_2 + 0x30);
  local_2b8 = 0;
  local_270 = (long *)0x0;
  local_268 = (long *)0x0;
  local_260 = (long *)0x0;
  local_2c0 = (long **)0x100000008;
  local_e8 = (long *)plVar10[3];
  local_2c8 = local_2d0;
  local_2b0[0] = plVar10;
  local_f0 = plVar10;
  FUN_00a6fb14(&local_270);
LAB_00a70518:
  puVar11 = (undefined8 *)local_268[-1];
  if (*(undefined8 **)(local_268[-2] + 0x20) != puVar11) {
    do {
      local_268[-1] = (long)(puVar11 + 1);
      plVar27 = (long *)*puVar11;
      if (local_2d0 == local_2c8) {
        uVar9 = local_2c0._4_4_;
        pplVar29 = local_2d0 + local_2c0._4_4_;
        if (local_2d0 == pplVar29) {
LAB_00a71334:
          if ((uint)local_2c0 <= local_2c0._4_4_) goto LAB_00a704d0;
          local_2c0 = (long **)CONCAT44(local_2c0._4_4_ + 1,(uint)local_2c0);
          *pplVar29 = plVar27;
          uVar8 = 1;
          pplVar15 = local_2d0 + uVar9;
          goto LAB_00a704e4;
        }
        pplVar15 = (long **)0x0;
        plVar12 = *local_2d0;
        pplVar13 = local_2d0;
        while (plVar27 != plVar12) {
          if (plVar12 == (long *)0xfffffffffffffffe) {
            pplVar15 = pplVar13;
          }
          pplVar13 = pplVar13 + 1;
          if (pplVar29 == pplVar13) {
            if (pplVar15 == (long **)0x0) goto LAB_00a71334;
            *pplVar15 = plVar27;
            uVar8 = 1;
            local_2b8 = local_2b8 + -1;
            if (local_2c8 != local_2d0) goto LAB_00a704f0;
            goto LAB_00a705b8;
          }
          plVar12 = *pplVar13;
        }
        uVar8 = 0;
        pplVar15 = pplVar13;
      }
      else {
LAB_00a704d0:
        auVar35 = FUN_00ffdf30(&local_2d0,plVar27);
        pplVar15 = auVar35._0_8_;
        uVar8 = auVar35._8_4_ & 0xff;
LAB_00a704e4:
        if (local_2c8 == local_2d0) {
LAB_00a705b8:
          pplVar29 = local_2d0 + ((ulong)local_2c0 >> 0x20);
        }
        else {
LAB_00a704f0:
          pplVar29 = local_2c8 + ((ulong)local_2c0 & 0xffffffff);
        }
      }
      if (pplVar29 != pplVar15) {
        plVar12 = *pplVar15;
        while (((long)plVar12 + 2U < 2 && (pplVar15 = pplVar15 + 1, pplVar15 != pplVar29))) {
          plVar12 = *pplVar15;
        }
      }
      if (uVar8 == 0) goto LAB_00a70518;
      local_e8 = (long *)plVar27[3];
      local_f0 = plVar27;
      if (local_268 == local_260) goto LAB_00a71840;
      if (local_268 != (long *)0x0) {
        *local_268 = (long)plVar27;
        local_268[1] = (long)local_e8;
      }
      plVar27 = local_268 + 2;
      lVar16 = *local_268;
      puVar11 = (undefined8 *)local_268[1];
      local_268 = plVar27;
      if (*(undefined8 **)(lVar16 + 0x20) == puVar11) break;
    } while( true );
  }
  local_238 = 0;
  uStack_230 = 0;
  uStack_240 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0;
  local_258 = &local_238;
  local_1e8 = 0;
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
  local_260 = (long *)0x0;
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
  local_108 = (void *)0x0;
  local_88 = local_100;
  local_100 = (long *)0x0;
  local_f8 = (long *)0x0;
  FUN_00ffe140(&local_78,auStack_58,8,&local_1e0);
  local_18 = local_180;
  local_10 = local_178;
  local_8 = local_170;
  if (local_1e0 != local_1d8) {
    free(local_1d8);
  }
  if (local_108 != (void *)0x0) {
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
  plVar27 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar28 = (long)local_88 - (long)local_90;
  local_170 = (long *)0x0;
  if ((long)uVar28 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar28 >> 4)) goto LAB_00a71a38;
    plVar27 = operator_new(uVar28);
  }
  local_170 = (long *)((long)plVar27 + uVar28);
  local_178 = plVar27;
  if (local_90 != local_88) {
    plVar12 = local_90;
    plVar18 = plVar27;
    do {
      if (plVar18 != (long *)0x0) {
        lVar16 = plVar12[1];
        *plVar18 = *plVar12;
        plVar18[1] = lVar16;
      }
      plVar12 = plVar12 + 2;
      plVar18 = plVar18 + 2;
    } while (plVar12 != local_88);
    local_178 = (long *)((long)plVar27 +
                        ((long)plVar12 - (long)(local_90 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_180 = plVar27;
  FUN_00ffe074(&local_168,auStack_148,&local_78);
  local_108 = (void *)0x0;
  local_100 = (long *)0x0;
  uVar28 = (long)local_10 - (long)local_18;
  local_f8 = (long *)0x0;
  if ((long)uVar28 >> 4 == 0) {
    local_108 = (long *)0x0;
    local_f8 = (long *)uVar28;
    if (local_18 != local_10) {
LAB_00a708bc:
      plVar12 = local_108;
      plVar27 = local_18;
      do {
        if (plVar12 != (long *)0x0) {
          lVar16 = plVar27[1];
          *plVar12 = *plVar27;
          plVar12[1] = lVar16;
        }
        plVar27 = plVar27 + 2;
        plVar12 = plVar12 + 2;
      } while (plVar27 != local_10);
      local_100 = (long *)((long)local_108 +
                          ((long)plVar27 - (long)(local_18 + 2) & 0xfffffffffffffff0U) + 0x10);
      goto LAB_00a708f8;
    }
  }
  else {
    if (0xfffffffffffffff < (ulong)((long)uVar28 >> 4)) {
LAB_00a71a38:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_108 = operator_new(uVar28);
    local_f8 = (long *)((long)local_108 + uVar28);
    if (local_18 != local_10) goto LAB_00a708bc;
  }
  local_100 = local_108;
LAB_00a708f8:
LAB_00a70924:
  plVar27 = local_180;
  if ((long)local_100 - (long)local_108 >> 4 == (long)local_178 - (long)local_180 >> 4)
  goto LAB_00a70a60;
LAB_00a7093c:
  lVar16 = *(long *)local_178[-2];
  local_250 = (undefined8 *)&DAT_400000000;
  puVar11 = *(undefined8 **)(lVar16 + 0x40);
  puVar31 = *(undefined8 **)(lVar16 + 0x48);
  local_258 = &local_248;
  if (puVar11 != puVar31) {
    do {
      while( true ) {
        pplVar29 = (long **)*puVar11;
        local_2d0 = pplVar29;
        cVar3 = FUN_00a4c9a8(param_2,lVar16,pplVar29);
        if (cVar3 != '\0') break;
LAB_00a70968:
        puVar11 = puVar11 + 1;
        if (puVar31 == puVar11) goto LAB_00a70a10;
      }
      uVar9 = *(uint *)(param_2 + 0x28);
      lVar17 = *(long *)(param_2 + 0x18);
      if (uVar9 == 0) goto LAB_00a70968;
      uVar28 = (ulong)(((uint)((ulong)pplVar29 >> 4) & 0xfffffff ^ (uint)pplVar29 >> 9) & uVar9 - 1)
      ;
      lVar24 = uVar28 * 0x10;
      if (pplVar29 != *(long ***)(lVar17 + lVar24)) {
        if (*(long ***)(lVar17 + lVar24) != (long **)&DAT_fffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar8 = (int)uVar28 + iVar23;
            iVar23 = iVar23 + 1;
            uVar28 = (ulong)(uVar8 & uVar9 - 1);
            lVar24 = uVar28 * 0x10;
            if (pplVar29 == *(long ***)(lVar17 + lVar24)) goto LAB_00a709c4;
          } while (*(long ***)(lVar17 + lVar24) != (long **)&DAT_fffffffffffffff8);
        }
        goto LAB_00a70968;
      }
LAB_00a709c4:
      if ((lVar17 + lVar24 == lVar17 + (ulong)uVar9 * 0x10) || (*(long *)(lVar17 + lVar24 + 8) == 0)
         ) goto LAB_00a70968;
      if (local_250._4_4_ <= (uint)local_250) {
        FUN_00ffe354(&local_258,&local_248,0,8);
      }
      puVar11 = puVar11 + 1;
      local_258[(uint)local_250] = local_2d0;
      local_250 = (undefined8 *)CONCAT44(local_250._4_4_,(uint)local_250 + 1);
    } while (puVar31 != puVar11);
LAB_00a70a10:
    if ((uint)local_250 != 0) {
      param_1[0x10] = param_1[0x10] + 0x98;
      lVar24 = param_1[6];
      lVar17 = (lVar24 + 7U & 0xfffffffffffffff8) - lVar24;
      if ((ulong)(param_1[7] - lVar24) < lVar17 + 0x98U) {
        uVar9 = *(uint *)(param_1 + 9);
        sVar32 = 0x40000000000;
        if (uVar9 >> 7 < 0x1e) {
          sVar32 = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
        }
        pplVar29 = malloc(sVar32);
        if (pplVar29 == (long **)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar9 = *(uint *)(param_1 + 9);
        }
        local_2d0 = pplVar29;
        if (*(uint *)((long)param_1 + 0x4c) <= uVar9) {
          FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
          uVar9 = *(uint *)(param_1 + 9);
        }
        puVar11 = (undefined8 *)((ulong)((long)pplVar29 + 7) & 0xfffffffffffffff8);
        *(long ***)(param_1[8] + (ulong)uVar9 * 8) = local_2d0;
        *(int *)(param_1 + 9) = (int)param_1[9] + 1;
        param_1[7] = (long)((long)pplVar29 + sVar32);
        param_1[6] = (long)(puVar11 + 0x13);
      }
      else {
        puVar11 = (undefined8 *)(lVar24 + lVar17);
        param_1[6] = (long)(puVar11 + 0x13);
      }
      puVar31 = local_258;
      if (puVar11 == (undefined8 *)0x0) goto joined_r0x00a70ce0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = puVar11 + 0xb;
      puVar11[8] = puVar11 + 0xb;
      *(undefined4 *)(puVar11 + 9) = 8;
      *(undefined4 *)((long)puVar11 + 0x4c) = 0;
      *(undefined4 *)(puVar11 + 10) = 0;
      local_2e0 = lVar16;
      FUN_00604f24(puVar11 + 4,&local_2e0);
      plVar27 = (long *)puVar11[7];
      if (plVar27 == (long *)puVar11[8]) {
        uVar9 = *(uint *)((long)puVar11 + 0x4c);
        plVar12 = plVar27 + uVar9;
        if (plVar27 == plVar12) {
LAB_00a71528:
          if (*(uint *)(puVar11 + 9) <= uVar9) goto LAB_00a70c90;
          *(uint *)((long)puVar11 + 0x4c) = uVar9 + 1;
          *plVar12 = local_2e0;
          lVar16 = puVar11[7];
          plVar18 = (long *)(lVar16 + (ulong)(*(int *)((long)puVar11 + 0x4c) - 1) * 8);
          goto LAB_00a70c9c;
        }
        plVar18 = (long *)0x0;
        lVar16 = *plVar27;
        while (local_2e0 != lVar16) {
          if (lVar16 == -2) {
            plVar18 = plVar27;
          }
          plVar27 = plVar27 + 1;
          if (plVar12 == plVar27) {
            if (plVar18 == (long *)0x0) goto LAB_00a71528;
            *plVar18 = local_2e0;
            *(int *)(puVar11 + 10) = *(int *)(puVar11 + 10) + -1;
            lVar16 = puVar11[7];
            goto LAB_00a70c9c;
          }
          lVar16 = *plVar27;
        }
      }
      else {
LAB_00a70c90:
        plVar18 = (long *)FUN_00ffdf30(puVar11 + 7);
        lVar16 = puVar11[7];
LAB_00a70c9c:
        plVar27 = plVar18;
        if (puVar11[8] == lVar16) {
          plVar12 = (long *)(lVar16 + (ulong)*(uint *)((long)puVar11 + 0x4c) * 8);
        }
        else {
          plVar12 = (long *)(puVar11[8] + (ulong)*(uint *)(puVar11 + 9) * 8);
        }
      }
      puVar31 = local_258;
      if (plVar12 != plVar27) {
        lVar16 = *plVar27;
        while ((lVar16 + 2U < 2 && (plVar27 = plVar27 + 1, plVar27 != plVar12))) {
          lVar16 = *plVar27;
        }
      }
joined_r0x00a70ce0:
      uVar28 = (ulong)local_250 & 0xffffffff;
      local_258 = puVar31;
      if (uVar28 == 0) {
        local_2d0 = (long **)0x0;
        pplVar29 = (long **)0x0;
        local_2c0 = (long **)0x0;
      }
      else {
        local_2c0 = (long **)0x0;
        local_2c8 = (long **)0x0;
        local_2d0 = (long **)0x0;
        local_2d0 = operator_new(uVar28 * 8);
        pplVar29 = local_2d0 + uVar28;
        local_2c0 = pplVar29;
        memmove(local_2d0,puVar31,uVar28 * 8);
      }
      uVar9 = 0;
      uVar8 = 0;
      pplVar13 = local_2d0;
      local_2c8 = pplVar29;
LAB_00a70cfc:
      pplVar29 = local_2c8;
      if (local_2c8 != pplVar13) {
        do {
          uVar14 = *(uint *)(param_1 + 2);
          puVar21 = (ulong *)*param_1;
          local_2c8 = pplVar29 + -1;
          plVar27 = *local_2c8;
          uVar26 = (uint)plVar27;
          if (uVar14 != 0) {
            uVar28 = (ulong)(((uint)((ulong)plVar27 >> 4) & 0xfffffff ^ uVar26 >> 9) & uVar14 - 1);
            if (plVar27 == (long *)puVar21[uVar28 * 2]) {
LAB_00a70d40:
              puVar31 = (undefined8 *)puVar21[uVar28 * 2 + 1];
              if ((undefined8 *)puVar21[uVar28 * 2 + 1] != (undefined8 *)0x0) {
                for (; (undefined8 *)*puVar31 != (undefined8 *)0x0; puVar31 = (undefined8 *)*puVar31
                    ) {
                }
                if (puVar11 != puVar31) {
                  uVar9 = uVar9 + 1;
                  *puVar31 = puVar11;
                  lVar16 = *(long *)puVar31[4];
                  puVar30 = *(undefined8 **)(lVar16 + 0x40);
                  uVar8 = uVar8 + (int)(puVar31[6] - (long)puVar31[4] >> 3);
                  puVar33 = *(undefined8 **)(lVar16 + 0x48);
                  pplVar29 = local_2c8;
joined_r0x00a70d90:
                  if (puVar30 != puVar33) {
                    do {
                      local_2d8 = (long *)*puVar30;
                      lVar16 = *param_1;
                      if ((int)param_1[2] != 0) {
                        uVar14 = (int)param_1[2] - 1;
                        uVar28 = (ulong)(((uint)((ulong)local_2d8 >> 4) & 0xfffffff ^
                                         (uint)local_2d8 >> 9) & uVar14);
                        lVar17 = uVar28 * 0x10;
                        if (local_2d8 == *(long **)(lVar16 + lVar17)) {
LAB_00a70dbc:
                          if (*(undefined8 **)(lVar16 + lVar17 + 8) == puVar31) goto LAB_00a70dc8;
                        }
                        else if (*(long **)(lVar16 + lVar17) != (long *)0xfffffffffffffff8) {
                          iVar23 = 1;
                          do {
                            uVar26 = (int)uVar28 + iVar23;
                            iVar23 = iVar23 + 1;
                            uVar28 = (ulong)(uVar26 & uVar14);
                            lVar17 = uVar28 * 0x10;
                            if (local_2d8 == *(long **)(lVar16 + lVar17)) goto LAB_00a70dbc;
                          } while (*(long **)(lVar16 + lVar17) != (long *)0xfffffffffffffff8);
                        }
                      }
                      if (local_2c0 == pplVar29) goto LAB_00a70f04;
                      pplVar13 = (long **)0x0;
                      if (pplVar29 != (long **)0x0) {
                        *pplVar29 = local_2d8;
                        pplVar13 = local_2c8;
                      }
                      puVar30 = puVar30 + 1;
                      pplVar29 = pplVar13 + 1;
                      local_2c8 = pplVar29;
                      if (puVar33 == puVar30) break;
                    } while( true );
                  }
                  goto LAB_00a70e14;
                }
                goto LAB_00a70cfc;
              }
            }
            else if ((long *)puVar21[uVar28 * 2] != (long *)0xfffffffffffffff8) {
              iVar23 = 1;
              do {
                uVar4 = (int)uVar28 + iVar23;
                iVar23 = iVar23 + 1;
                uVar28 = (ulong)(uVar4 & uVar14 - 1);
                if (plVar27 == (long *)puVar21[uVar28 * 2]) goto LAB_00a70d40;
              } while ((long *)puVar21[uVar28 * 2] != (long *)0xfffffffffffffff8);
            }
          }
          uVar4 = *(uint *)(param_2 + 0x28);
          lVar16 = *(long *)(param_2 + 0x18);
          if (uVar4 == 0) goto LAB_00a70cfc;
          uVar26 = uVar26 >> 4 ^ uVar26 >> 9;
          uVar28 = (ulong)(uVar26 & uVar4 - 1);
          lVar17 = uVar28 * 0x10;
          if (plVar27 != *(long **)(lVar16 + lVar17)) {
            if (*(long **)(lVar16 + lVar17) == (long *)0xfffffffffffffff8) goto LAB_00a70cfc;
            iVar23 = 1;
            while( true ) {
              uVar1 = (int)uVar28 + iVar23;
              iVar23 = iVar23 + 1;
              uVar28 = (ulong)(uVar1 & uVar4 - 1);
              lVar17 = uVar28 * 0x10;
              if (plVar27 == *(long **)(lVar16 + lVar17)) break;
              if (*(long **)(lVar16 + lVar17) == (long *)0xfffffffffffffff8) goto LAB_00a70cfc;
            }
          }
          if ((lVar16 + lVar17 == lVar16 + (ulong)uVar4 * 0x10) ||
             (*(long *)(lVar16 + lVar17 + 8) == 0)) goto LAB_00a70cfc;
          if (puVar11 == (undefined8 *)0x0) {
            if (uVar14 != 0) {
              uVar28 = (ulong)(uVar26 & uVar14 - 1);
              if (plVar27 == (long *)puVar21[uVar28 * 2]) {
LAB_00a7143c:
                puVar21[uVar28 * 2] = 0xfffffffffffffff0;
                *(int *)(param_1 + 1) = (int)param_1[1] + -1;
                *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
              }
              else if ((long *)puVar21[uVar28 * 2] != (long *)0xfffffffffffffff8) {
                iVar23 = 1;
                do {
                  uVar26 = (int)uVar28 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar28 = (ulong)(uVar26 & uVar14 - 1);
                  if (plVar27 == (long *)puVar21[uVar28 * 2]) goto LAB_00a7143c;
                } while ((long *)puVar21[uVar28 * 2] != (long *)0xfffffffffffffff8);
              }
            }
          }
          else {
            if (uVar14 == 0) {
LAB_00a71558:
              uVar4 = uVar14 * 2 - 1;
              uVar4 = uVar4 | uVar4 >> 1;
              uVar4 = uVar4 | uVar4 >> 2;
              uVar4 = uVar4 | uVar4 >> 4;
              uVar4 = uVar4 | uVar4 >> 8;
              uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
              if (uVar4 < 0x40) {
                uVar4 = 0x40;
              }
              *(uint *)(param_1 + 2) = uVar4;
              puVar31 = operator_new((ulong)uVar4 << 4);
              *param_1 = (long)puVar31;
              if (puVar21 == (ulong *)0x0) {
                uVar14 = *(uint *)(param_1 + 2);
                *(undefined4 *)(param_1 + 1) = 0;
                *(undefined4 *)((long)param_1 + 0xc) = 0;
                puVar30 = puVar31 + (ulong)uVar14 * 2;
                if (puVar31 != puVar30) {
                  do {
                    if (puVar31 != (undefined8 *)0x0) {
                      *puVar31 = 0xfffffffffffffff8;
                    }
                    puVar31 = puVar31 + 2;
                  } while (puVar30 != puVar31);
                  goto LAB_00a71664;
                }
                iVar23 = 1;
              }
              else {
                *(undefined4 *)(param_1 + 1) = 0;
                *(undefined4 *)((long)param_1 + 0xc) = 0;
                puVar30 = puVar31 + (ulong)*(uint *)(param_1 + 2) * 2;
                for (; puVar6 = puVar21, puVar31 != puVar30; puVar31 = puVar31 + 2) {
                  if (puVar31 != (undefined8 *)0x0) {
                    *puVar31 = 0xfffffffffffffff8;
                  }
                }
                for (; puVar6 != puVar21 + (ulong)uVar14 * 2; puVar6 = puVar6 + 2) {
                  uVar28 = *puVar6;
                  if ((uVar28 != 0xfffffffffffffff8) && (uVar28 != 0xfffffffffffffff0)) {
                    lVar16 = *param_1;
                    if ((int)param_1[2] == 0) goto LAB_00a71650;
                    uVar4 = (int)param_1[2] - 1;
                    uVar7 = (ulong)(((uint)(uVar28 >> 4) & 0xfffffff ^ (uint)uVar28 >> 9) & uVar4);
                    puVar25 = (ulong *)(lVar16 + uVar7 * 0x10);
                    uVar22 = *(ulong *)(lVar16 + uVar7 * 0x10);
                    if ((uVar28 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                      iVar23 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        if ((puVar19 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                          puVar19 = puVar25;
                        }
                        uVar1 = (int)uVar7 + iVar23;
                        iVar23 = iVar23 + 1;
                        uVar7 = (ulong)(uVar1 & uVar4);
                        puVar25 = (ulong *)(lVar16 + uVar7 * 0x10);
                        uVar22 = *(ulong *)(lVar16 + uVar7 * 0x10);
                        if (uVar28 == uVar22) goto LAB_00a7160c;
                      } while (uVar22 != 0xfffffffffffffff8);
                      if (puVar19 != (ulong *)0x0) {
                        puVar25 = puVar19;
                      }
                    }
LAB_00a7160c:
                    *puVar25 = uVar28;
                    puVar25[1] = puVar6[1];
                    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                  }
                }
                operator_delete(puVar21);
LAB_00a71664:
                puVar31 = (undefined8 *)*param_1;
                uVar14 = *(uint *)(param_1 + 2);
                iVar23 = (int)param_1[1] + 1;
              }
              if (uVar14 == 0) {
LAB_00a7169c:
                *(int *)(param_1 + 1) = iVar23;
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1000,0xa716ac);
                (*pcVar2)();
              }
              uVar28 = (ulong)(uVar14 - 1 & uVar26);
              puVar6 = puVar31 + uVar28 * 2;
              plVar12 = (long *)puVar31[uVar28 * 2];
              if ((plVar27 != plVar12) && (plVar12 != (long *)0xfffffffffffffff8)) {
                iVar20 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (plVar12 == (long *)0xfffffffffffffff0)) {
                    puVar21 = puVar6;
                  }
                  uVar26 = (int)uVar28 + iVar20;
                  iVar20 = iVar20 + 1;
                  uVar28 = (ulong)(uVar26 & uVar14 - 1);
                  puVar6 = puVar31 + uVar28 * 2;
                  plVar12 = (long *)puVar31[uVar28 * 2];
                  if (plVar27 == plVar12) goto LAB_00a71500;
                  puVar25 = puVar6;
                } while (plVar12 != (long *)0xfffffffffffffff8);
LAB_00a71820:
                puVar6 = puVar21;
                if (puVar21 == (ulong *)0x0) {
                  puVar6 = puVar25;
                }
              }
LAB_00a71500:
              *(int *)(param_1 + 1) = iVar23;
              if (*puVar6 != 0xfffffffffffffff8) {
                *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
              }
              *puVar6 = (ulong)plVar27;
              puVar6[1] = 0;
            }
            else {
              uVar4 = uVar14 - 1;
              uVar28 = (ulong)(uVar26 & uVar4);
              puVar6 = puVar21 + uVar28 * 2;
              plVar12 = (long *)puVar21[uVar28 * 2];
              if (plVar27 != plVar12) {
                if (plVar12 != (long *)0xfffffffffffffff8) {
                  iVar23 = 1;
                  puVar25 = (ulong *)0x0;
                  do {
                    if ((puVar25 == (ulong *)0x0) && (plVar12 == (long *)0xfffffffffffffff0)) {
                      puVar25 = puVar6;
                    }
                    uVar1 = (int)uVar28 + iVar23;
                    iVar23 = iVar23 + 1;
                    uVar28 = (ulong)(uVar1 & uVar4);
                    puVar6 = puVar21 + uVar28 * 2;
                    plVar12 = (long *)puVar21[uVar28 * 2];
                    if (plVar27 == plVar12) goto LAB_00a70fe4;
                  } while (plVar12 != (long *)0xfffffffffffffff8);
                  if (puVar25 != (ulong *)0x0) {
                    puVar6 = puVar25;
                  }
                }
                iVar23 = (int)param_1[1] + 1;
                if (uVar14 * 3 <= (uint)(iVar23 * 4)) goto LAB_00a71558;
                if ((uVar14 - *(int *)((long)param_1 + 0xc)) - iVar23 <= uVar14 >> 3) {
                  uVar4 = uVar4 | uVar4 >> 1;
                  uVar4 = uVar4 | uVar4 >> 2;
                  uVar4 = uVar4 | uVar4 >> 4;
                  uVar4 = uVar4 | uVar4 >> 8;
                  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
                  if (uVar4 < 0x40) {
                    uVar4 = 0x40;
                  }
                  *(uint *)(param_1 + 2) = uVar4;
                  puVar31 = operator_new((ulong)uVar4 << 4);
                  *(undefined4 *)(param_1 + 1) = 0;
                  *param_1 = (long)puVar31;
                  *(undefined4 *)((long)param_1 + 0xc) = 0;
                  uVar4 = *(uint *)(param_1 + 2);
                  if (puVar21 == (ulong *)0x0) {
                    puVar30 = puVar31 + (ulong)uVar4 * 2;
                    if (puVar31 != puVar30) {
                      do {
                        if (puVar31 != (undefined8 *)0x0) {
                          *puVar31 = 0xfffffffffffffff8;
                        }
                        puVar31 = puVar31 + 2;
                      } while (puVar30 != puVar31);
                      goto LAB_00a717a8;
                    }
                    iVar23 = 1;
                  }
                  else {
                    puVar30 = puVar31 + (ulong)uVar4 * 2;
                    for (; puVar31 != puVar30; puVar31 = puVar31 + 2) {
                      if (puVar31 != (undefined8 *)0x0) {
                        *puVar31 = 0xfffffffffffffff8;
                      }
                    }
                    for (puVar6 = puVar21; puVar6 != puVar21 + (ulong)uVar14 * 2;
                        puVar6 = puVar6 + 2) {
                      uVar28 = *puVar6;
                      if ((uVar28 != 0xfffffffffffffff8) && (uVar28 != 0xfffffffffffffff0)) {
                        lVar16 = *param_1;
                        if ((int)param_1[2] == 0) {
LAB_00a71650:
                    /* WARNING: Does not return */
                          pcVar2 = (code *)SoftwareBreakpoint(1000,0xa7165c);
                          uRam0000000000000000 = uVar28;
                          (*pcVar2)();
                        }
                        uVar4 = (int)param_1[2] - 1;
                        uVar7 = (ulong)(((uint)(uVar28 >> 4) & 0xfffffff ^ (uint)uVar28 >> 9) &
                                       uVar4);
                        puVar25 = (ulong *)(lVar16 + uVar7 * 0x10);
                        uVar22 = *(ulong *)(lVar16 + uVar7 * 0x10);
                        if ((uVar28 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_00a71778:
                          puVar19 = puVar25;
                        }
                        else {
                          iVar23 = 1;
                          puVar19 = (ulong *)0x0;
                          do {
                            if ((puVar19 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                              puVar19 = puVar25;
                            }
                            uVar1 = (int)uVar7 + iVar23;
                            iVar23 = iVar23 + 1;
                            uVar7 = (ulong)(uVar1 & uVar4);
                            puVar25 = (ulong *)(lVar16 + uVar7 * 0x10);
                            uVar22 = *(ulong *)(lVar16 + uVar7 * 0x10);
                            if (uVar28 == uVar22) goto LAB_00a71778;
                          } while (uVar22 != 0xfffffffffffffff8);
                          if (puVar19 == (ulong *)0x0) goto LAB_00a71778;
                        }
                        *puVar19 = uVar28;
                        puVar19[1] = puVar6[1];
                        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                      }
                    }
                    operator_delete(puVar21);
LAB_00a717a8:
                    puVar31 = (undefined8 *)*param_1;
                    uVar4 = *(uint *)(param_1 + 2);
                    iVar23 = (int)param_1[1] + 1;
                  }
                  if (uVar4 == 0) goto LAB_00a7169c;
                  uVar28 = (ulong)(uVar4 - 1 & uVar26);
                  puVar6 = puVar31 + uVar28 * 2;
                  plVar12 = (long *)puVar31[uVar28 * 2];
                  if ((plVar27 == plVar12) || (plVar12 == (long *)0xfffffffffffffff8))
                  goto LAB_00a71500;
                  iVar20 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (plVar12 == (long *)0xfffffffffffffff0)) {
                      puVar21 = puVar6;
                    }
                    uVar14 = (int)uVar28 + iVar20;
                    iVar20 = iVar20 + 1;
                    uVar28 = (ulong)(uVar14 & uVar4 - 1);
                    puVar6 = puVar31 + uVar28 * 2;
                    plVar12 = (long *)puVar31[uVar28 * 2];
                    if (plVar27 == plVar12) goto LAB_00a71500;
                  } while (plVar12 != (long *)0xfffffffffffffff8);
                  puVar25 = puVar6;
                  goto LAB_00a71820;
                }
                goto LAB_00a71500;
              }
            }
LAB_00a70fe4:
            puVar6[1] = (ulong)puVar11;
          }
          uVar8 = uVar8 + 1;
          pplVar29 = local_2c8;
          if (plVar27 != *(long **)puVar11[4]) goto code_r0x00a71000;
LAB_00a70e14:
          pplVar13 = local_2d0;
          if (pplVar29 == local_2d0) break;
        } while( true );
      }
      pvVar34 = (void *)puVar11[1];
      uVar28 = (ulong)uVar9;
      if ((ulong)(puVar11[3] - (long)pvVar34 >> 3) < uVar28) {
        sVar32 = puVar11[2] - (long)pvVar34;
        if (uVar28 == 0) {
          pvVar5 = (void *)0x0;
          uVar28 = 0;
        }
        else {
          uVar28 = uVar28 << 3;
          pvVar5 = operator_new(uVar28);
        }
        if ((long)sVar32 >> 3 != 0) {
          pvVar5 = memmove(pvVar5,pvVar34,sVar32);
        }
        if ((void *)puVar11[1] != (void *)0x0) {
          operator_delete((void *)puVar11[1]);
        }
        puVar11[1] = pvVar5;
        puVar11[2] = (long)pvVar5 + sVar32;
        puVar11[3] = (long)pvVar5 + uVar28;
      }
      pvVar34 = (void *)puVar11[4];
      uVar28 = (ulong)uVar8;
      if ((ulong)(puVar11[6] - (long)pvVar34 >> 3) < uVar28) {
        sVar32 = puVar11[5] - (long)pvVar34;
        if (uVar28 == 0) {
          pvVar5 = (void *)0x0;
          uVar28 = 0;
        }
        else {
          uVar28 = uVar28 << 3;
          pvVar5 = operator_new(uVar28);
        }
        if ((long)sVar32 >> 3 != 0) {
          memmove(pvVar5,pvVar34,sVar32);
        }
        if ((void *)puVar11[4] != (void *)0x0) {
          operator_delete((void *)puVar11[4]);
        }
        puVar11[4] = pvVar5;
        puVar11[5] = (long)pvVar5 + sVar32;
        puVar11[6] = (long)pvVar5 + uVar28;
      }
      if (local_2d0 != (long **)0x0) {
        operator_delete(local_2d0);
      }
    }
  }
  if (local_258 != &local_248) {
    free(local_258);
  }
  plVar27 = local_178 + -2;
  local_178 = plVar27;
  if (plVar27 == local_180) {
    if ((long)local_100 - (long)local_108 >> 4 == 0) {
LAB_00a70a60:
      if (plVar27 == local_178) {
        if (local_108 == (long *)0x0) goto LAB_00a70ad0;
      }
      else {
        if ((*plVar27 != *local_108) || (plVar27[1] != local_108[1])) goto LAB_00a7093c;
        plVar27 = plVar27 + 2;
        plVar12 = local_108;
        if (plVar27 != local_178) {
          while ((*plVar27 == plVar12[2] && (plVar27[1] == plVar12[3]))) {
            plVar27 = plVar27 + 2;
            plVar12 = plVar12 + 2;
            if (plVar27 == local_178) goto LAB_00a70acc;
          }
          goto LAB_00a7093c;
        }
      }
LAB_00a70acc:
      operator_delete(local_108);
LAB_00a70ad0:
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
      local_f0 = param_1;
      FUN_00a6fc14(&local_f0,*plVar10);
      return;
    }
    goto LAB_00a7093c;
  }
LAB_00a711b4:
  puVar11 = (undefined8 *)local_178[-1];
  if (*(undefined8 **)(local_178[-2] + 0x20) != puVar11) {
    do {
      local_178[-1] = (long)(puVar11 + 1);
      puVar11 = (undefined8 *)*puVar11;
      if (local_1e0 == local_1d8) {
        plVar27 = local_1e0 + local_1cc;
        if (local_1e0 == plVar27) {
LAB_00a71368:
          if (local_1d0 <= local_1cc) goto LAB_00a711e4;
          *plVar27 = (long)puVar11;
          uVar9 = 1;
          plVar18 = local_1e0 + local_1cc;
          local_1cc = local_1cc + 1;
          goto LAB_00a711f8;
        }
        plVar18 = (long *)0x0;
        puVar31 = (undefined8 *)*local_1e0;
        plVar12 = local_1e0;
        while (puVar11 != puVar31) {
          if (puVar31 == (undefined8 *)0xfffffffffffffffe) {
            plVar18 = plVar12;
          }
          plVar12 = plVar12 + 1;
          if (plVar27 == plVar12) {
            if (plVar18 == (long *)0x0) goto LAB_00a71368;
            *plVar18 = (long)puVar11;
            uVar9 = 1;
            local_1c8 = local_1c8 + -1;
            if (local_1d8 != local_1e0) goto LAB_00a71204;
            goto LAB_00a71320;
          }
          puVar31 = (undefined8 *)*plVar12;
        }
        uVar9 = 0;
      }
      else {
LAB_00a711e4:
        auVar35 = FUN_00ffdf30(&local_1e0,puVar11);
        plVar18 = auVar35._0_8_;
        uVar9 = auVar35._8_4_ & 0xff;
LAB_00a711f8:
        if (local_1d8 == local_1e0) {
LAB_00a71320:
          plVar27 = local_1e0 + local_1cc;
          plVar12 = plVar18;
        }
        else {
LAB_00a71204:
          plVar27 = local_1d8 + local_1d0;
          plVar12 = plVar18;
        }
      }
      if (plVar27 != plVar12) {
        lVar16 = *plVar12;
        while ((lVar16 + 2U < 2 && (plVar12 = plVar12 + 1, plVar12 != plVar27))) {
          lVar16 = *plVar12;
        }
      }
      if (uVar9 != 0) {
        local_250 = (undefined8 *)puVar11[3];
        local_258 = puVar11;
        if (local_178 != local_170) goto code_r0x00a7128c;
        FUN_00a6fb14(&local_180,&local_258);
      }
      puVar11 = (undefined8 *)local_178[-1];
      if (*(undefined8 **)(local_178[-2] + 0x20) == puVar11) break;
    } while( true );
  }
  goto LAB_00a70924;
LAB_00a71840:
  FUN_00a6fb14(&local_270,&local_f0);
  goto LAB_00a70518;
LAB_00a70f04:
  FUN_00604f24(&local_2d0,&local_2d8);
  pplVar29 = local_2c8;
LAB_00a70dc8:
  puVar30 = puVar30 + 1;
  goto joined_r0x00a70d90;
code_r0x00a71000:
  FUN_00a6f878(&local_2d0,local_2c8,plVar27[8],plVar27[9],0);
  pplVar13 = local_2d0;
  goto LAB_00a70cfc;
code_r0x00a7128c:
  if (local_178 != (long *)0x0) {
    *local_178 = (long)puVar11;
    local_178[1] = (long)local_250;
  }
  local_178 = local_178 + 2;
  goto LAB_00a711b4;
}


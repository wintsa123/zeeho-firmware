// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a6fc14
// address: 0xa6fc14
// body: available
// range: 0xa6fc14-0xa7043f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa7043c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6fc14(undefined8 param_1,void *param_2)

{
  long *plVar1;
  long *plVar2;
  void **ppvVar3;
  long *plVar4;
  uint uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  void **ppvVar9;
  long lVar10;
  long *plVar11;
  void **ppvVar12;
  long *plVar13;
  void *pvVar14;
  ulong uVar15;
  undefined1 auVar16 [12];
  void **local_2d0;
  void **local_2c8;
  uint local_2c0;
  uint local_2bc;
  int local_2b8;
  void *local_2b0 [8];
  long *local_270;
  long *local_268;
  long *local_260;
  undefined8 *local_258;
  undefined8 *local_250;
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
  void *local_f0;
  void *local_e8;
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
  
  local_e8 = *(void **)((long)param_2 + 0x58);
  local_2d0 = local_2b0;
  local_2c0 = 8;
  local_2b8 = 0;
  local_270 = (long *)0x0;
  local_268 = (long *)0x0;
  local_260 = (long *)0x0;
  local_2bc = 1;
  local_2c8 = local_2d0;
  local_2b0[0] = param_2;
  local_f0 = param_2;
  FUN_00671124(&local_270,&local_f0);
LAB_00a6fcd8:
  puVar6 = (undefined8 *)local_268[-1];
  if (*(undefined8 **)(local_268[-2] + 0x60) != puVar6) {
    do {
      local_268[-1] = (long)(puVar6 + 1);
      pvVar14 = (void *)*puVar6;
      if (local_2d0 == local_2c8) {
        ppvVar12 = local_2d0 + local_2bc;
        if (local_2d0 == ppvVar12) {
LAB_00a702b0:
          if (local_2c0 <= local_2bc) goto LAB_00a6fc90;
          *ppvVar12 = pvVar14;
          uVar5 = 1;
          ppvVar9 = local_2d0 + local_2bc;
          local_2bc = local_2bc + 1;
          goto LAB_00a6fca4;
        }
        ppvVar9 = (void **)0x0;
        pvVar7 = *local_2d0;
        ppvVar3 = local_2d0;
        while (pvVar14 != pvVar7) {
          if (pvVar7 == (void *)0xfffffffffffffffe) {
            ppvVar9 = ppvVar3;
          }
          ppvVar3 = ppvVar3 + 1;
          if (ppvVar12 == ppvVar3) {
            if (ppvVar9 == (void **)0x0) goto LAB_00a702b0;
            *ppvVar9 = pvVar14;
            uVar5 = 1;
            local_2b8 = local_2b8 + -1;
            goto LAB_00a6fca4;
          }
          pvVar7 = *ppvVar3;
        }
        uVar5 = 0;
        ppvVar9 = ppvVar3;
      }
      else {
LAB_00a6fc90:
        auVar16 = FUN_00ffdf30(&local_2d0,pvVar14);
        ppvVar9 = auVar16._0_8_;
        uVar5 = auVar16._8_4_ & 0xff;
LAB_00a6fca4:
        if (local_2c8 == local_2d0) {
          ppvVar12 = local_2d0 + local_2bc;
        }
        else {
          ppvVar12 = local_2c8 + local_2c0;
        }
      }
      if (ppvVar12 != ppvVar9) {
        pvVar7 = *ppvVar9;
        while (((long)pvVar7 + 2U < 2 && (ppvVar9 = ppvVar9 + 1, ppvVar9 != ppvVar12))) {
          pvVar7 = *ppvVar9;
        }
      }
      if (uVar5 == 0) goto LAB_00a6fcd8;
      local_e8 = *(void **)((long)pvVar14 + 0x58);
      local_f0 = pvVar14;
      if (local_268 == local_260) goto LAB_00a70410;
      if (local_268 != (long *)0x0) {
        *local_268 = (long)pvVar14;
        local_268[1] = (long)local_e8;
      }
      plVar13 = local_268 + 2;
      lVar10 = *local_268;
      puVar6 = (undefined8 *)local_268[1];
      local_268 = plVar13;
      if (*(undefined8 **)(lVar10 + 0x60) == puVar6) break;
    } while( true );
  }
  local_238 = 0;
  uStack_230 = 0;
  uStack_240 = 0;
  local_258 = &local_238;
  local_228 = 0;
  uStack_220 = 0;
  local_1e8 = 0;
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
  plVar13 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar15 = (long)local_88 - (long)local_90;
  local_170 = (long *)0x0;
  if ((long)uVar15 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar15 >> 4)) goto LAB_00a7043c;
    plVar13 = operator_new(uVar15);
  }
  local_170 = (long *)((long)plVar13 + uVar15);
  local_178 = plVar13;
  if (local_90 != local_88) {
    plVar4 = local_90;
    plVar11 = plVar13;
    do {
      if (plVar11 != (long *)0x0) {
        lVar10 = plVar4[1];
        *plVar11 = *plVar4;
        plVar11[1] = lVar10;
      }
      plVar4 = plVar4 + 2;
      plVar11 = plVar11 + 2;
    } while (plVar4 != local_88);
    local_178 = (long *)((long)plVar13 +
                        ((long)plVar4 - (long)(local_90 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_180 = plVar13;
  FUN_00ffe074(&local_168,auStack_148,&local_78);
  local_108 = (void *)0x0;
  local_100 = (long *)0x0;
  uVar15 = (long)local_10 - (long)local_18;
  local_f8 = (long *)0x0;
  if ((long)uVar15 >> 4 == 0) {
    local_108 = (long *)0x0;
    local_f8 = (long *)uVar15;
    if (local_18 == local_10) {
LAB_00a703e4:
      local_100 = local_108;
      goto LAB_00a7008c;
    }
  }
  else {
    if (0xfffffffffffffff < (ulong)((long)uVar15 >> 4)) {
LAB_00a7043c:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_108 = operator_new(uVar15);
    local_f8 = (long *)((long)local_108 + uVar15);
    if (local_18 == local_10) goto LAB_00a703e4;
  }
  plVar4 = local_108;
  plVar13 = local_18;
  do {
    if (plVar4 != (long *)0x0) {
      lVar10 = plVar13[1];
      *plVar4 = *plVar13;
      plVar4[1] = lVar10;
    }
    plVar13 = plVar13 + 2;
    plVar4 = plVar4 + 2;
  } while (plVar13 != local_10);
  local_100 = (long *)((long)local_108 +
                      ((long)plVar13 - (long)(local_18 + 2) & 0xfffffffffffffff0U) + 0x10);
LAB_00a7008c:
LAB_00a70098:
  plVar13 = local_180;
  do {
    if ((long)local_100 - (long)local_108 >> 4 == (long)local_178 - (long)plVar13 >> 4) {
      if (plVar13 == local_178) {
        if (local_108 != (long *)0x0) {
LAB_00a702e8:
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
        return;
      }
      if ((*plVar13 == *local_108) && (plVar13[1] == local_108[1])) {
        plVar4 = local_108;
        do {
          plVar11 = plVar13 + 2;
          if (plVar11 == local_178) goto LAB_00a702e8;
          if (*plVar11 != plVar4[2]) break;
          plVar1 = plVar13 + 3;
          plVar2 = plVar4 + 3;
          plVar13 = plVar11;
          plVar4 = plVar4 + 2;
        } while (*plVar1 == *plVar2);
      }
    }
    FUN_00a6f560(param_1,local_178[-2]);
    plVar13 = local_178 + -2;
    local_178 = plVar13;
  } while (plVar13 == local_180);
LAB_00a70194:
  puVar6 = (undefined8 *)local_178[-1];
  if (*(undefined8 **)(local_178[-2] + 0x60) != puVar6) {
    do {
      local_178[-1] = (long)(puVar6 + 1);
      puVar6 = (undefined8 *)*puVar6;
      if (local_1e0 == local_1d8) {
        plVar13 = local_1e0 + local_1cc;
        if (local_1e0 == plVar13) {
LAB_00a70378:
          if (local_1d0 <= local_1cc) goto LAB_00a701c8;
          *plVar13 = (long)puVar6;
          uVar5 = 1;
          plVar11 = local_1e0 + local_1cc;
          local_1cc = local_1cc + 1;
          goto LAB_00a701dc;
        }
        plVar11 = (long *)0x0;
        puVar8 = (undefined8 *)*local_1e0;
        plVar4 = local_1e0;
        while (puVar6 != puVar8) {
          if (puVar8 == (undefined8 *)0xfffffffffffffffe) {
            plVar11 = plVar4;
          }
          plVar4 = plVar4 + 1;
          if (plVar13 == plVar4) {
            if (plVar11 == (long *)0x0) goto LAB_00a70378;
            *plVar11 = (long)puVar6;
            uVar5 = 1;
            local_1c8 = local_1c8 + -1;
            goto LAB_00a701dc;
          }
          puVar8 = (undefined8 *)*plVar4;
        }
        uVar5 = 0;
      }
      else {
LAB_00a701c8:
        auVar16 = FUN_00ffdf30(&local_1e0,puVar6);
        plVar11 = auVar16._0_8_;
        uVar5 = auVar16._8_4_ & 0xff;
LAB_00a701dc:
        plVar4 = plVar11;
        if (local_1d8 == local_1e0) {
          plVar13 = local_1e0 + local_1cc;
        }
        else {
          plVar13 = local_1d8 + local_1d0;
        }
      }
      for (; (plVar13 != plVar4 && (*plVar4 + 2U < 2)); plVar4 = plVar4 + 1) {
      }
      if (uVar5 != 0) {
        local_250 = (undefined8 *)puVar6[0xb];
        local_258 = puVar6;
        if (local_178 != local_170) goto code_r0x00a70178;
        FUN_00671124(&local_180,&local_258);
      }
      puVar6 = (undefined8 *)local_178[-1];
      if (*(undefined8 **)(local_178[-2] + 0x60) == puVar6) break;
    } while( true );
  }
  goto LAB_00a70098;
LAB_00a70410:
  FUN_00671124(&local_270,&local_f0);
  goto LAB_00a6fcd8;
code_r0x00a70178:
  if (local_178 != (long *)0x0) {
    *local_178 = (long)puVar6;
    local_178[1] = (long)local_250;
  }
  local_178 = local_178 + 2;
  goto LAB_00a70194;
}


// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00bc5c7c
// address: 0xbc5c7c
// body: available
// range: 0xbc5c7c-0xbc62a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbc62a4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00bc5c7c(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  long lVar8;
  void *pvVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 *local_2d0;
  undefined1 *local_2c8;
  uint local_2c0;
  uint local_2bc;
  undefined4 local_2b8;
  undefined1 auStack_2b0 [64];
  void *local_270;
  void *local_268;
  undefined8 local_260;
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
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long local_170;
  void *local_168;
  void *local_160;
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  long local_f8;
  long local_f0 [3];
  undefined1 local_d8;
  undefined1 auStack_d0 [64];
  void *local_90;
  void *local_88;
  undefined8 local_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [64];
  long local_18;
  long local_10;
  undefined8 local_8;
  
  if (*(long *)(param_2 + 0x50) == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = *(long *)(param_2 + 0x50) + -0x18;
  }
  local_2d0 = auStack_2b0;
  local_2c0 = 8;
  local_2bc = 0;
  local_2b8 = 0;
  local_270 = (void *)0x0;
  local_268 = (void *)0x0;
  local_260 = 0;
  local_2c8 = local_2d0;
  plVar4 = (long *)FUN_005deaf0(&local_2d0,lVar12);
  if (local_2d0 == local_2c8) {
    plVar5 = (long *)(local_2d0 + (ulong)local_2bc * 8);
  }
  else {
    plVar5 = (long *)(local_2c8 + (ulong)local_2c0 * 8);
  }
  if (plVar4 != plVar5) {
    lVar8 = *plVar4;
    while ((lVar8 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar5))) {
      lVar8 = *plVar4;
    }
  }
  local_d8 = 0;
  local_f0[0] = lVar12;
  FUN_00bc0164(&local_270,local_f0);
  local_228 = 0;
  uStack_220 = 0;
  local_1e8 = 0;
  uStack_240 = 0;
  local_258 = &local_238;
  local_248 = 8;
  local_218 = 0;
  uStack_210 = 0;
  local_238 = 0;
  uStack_230 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_250 = local_258;
  FUN_00ffe140(&local_168,auStack_148,8,&local_2d0);
  local_108 = local_270;
  local_100 = local_268;
  local_f8 = local_260;
  local_270 = (void *)0x0;
  local_268 = (void *)0x0;
  local_260 = 0;
  FUN_00ffe140(&local_1e0,auStack_1c0,8,&local_258);
  local_180 = local_1f8;
  local_178 = local_1f0;
  local_170 = local_1e8;
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  FUN_00ffe140(local_f0,auStack_d0,8,&local_168);
  local_80 = local_f8;
  local_90 = local_108;
  local_108 = (void *)0x0;
  local_88 = local_100;
  local_100 = (void *)0x0;
  local_f8 = 0;
  FUN_00ffe140(auStack_78,auStack_58,8,&local_1e0);
  local_18 = (long)local_180;
  local_10 = (long)local_178;
  local_8 = local_170;
  if (local_1e0 != local_1d8) {
    free(local_1d8);
  }
  plVar5 = local_100;
  plVar4 = local_108;
  if (local_108 != local_100) {
    do {
      plVar4 = (long *)((long)plVar4 + 0x20);
    } while (local_100 != plVar4);
    plVar5 = local_108;
  }
  if (plVar5 != (void *)0x0) {
    operator_delete(plVar5);
  }
  if (local_168 != local_160) {
    free(local_160);
  }
  pvVar6 = local_1f0;
  pvVar9 = local_1f8;
  if (local_1f8 != local_1f0) {
    do {
      pvVar9 = (void *)((long)pvVar9 + 0x20);
    } while (local_1f0 != pvVar9);
    pvVar6 = local_1f8;
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  if (local_258 != local_250) {
    free(local_250);
  }
  pvVar6 = local_268;
  pvVar9 = local_270;
  if (local_270 != local_268) {
    do {
      pvVar9 = (void *)((long)pvVar9 + 0x20);
    } while (local_268 != pvVar9);
    pvVar6 = local_270;
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  if (local_2d0 != local_2c8) {
    free(local_2c8);
  }
  FUN_00ffe074(&local_1e0,auStack_1c0,local_f0);
  local_180 = (long *)0x0;
  plVar4 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar11 = (long)local_88 - (long)local_90;
  local_170 = 0;
  if ((long)uVar11 >> 5 != 0) {
    if (0x7ffffffffffffff < (ulong)((long)uVar11 >> 5)) goto LAB_00bc62a4;
    plVar4 = operator_new(uVar11);
  }
  local_170 = (long)plVar4 + uVar11;
  local_178 = plVar4;
  if (local_88 != local_90) {
    plVar5 = (long *)((long)local_90 + 8);
    uVar11 = (ulong)((long)local_88 - ((long)local_90 + 0x20)) >> 5;
    plVar7 = plVar4;
    do {
      if (plVar7 != (long *)0x0) {
        *plVar7 = plVar5[-1];
        lVar12 = plVar5[2];
        *(char *)(plVar7 + 3) = (char)lVar12;
        if ((char)lVar12 != '\0') {
          lVar12 = plVar5[1];
          plVar7[1] = *plVar5;
          plVar7[2] = lVar12;
        }
      }
      plVar5 = plVar5 + 4;
      plVar7 = plVar7 + 4;
    } while (plVar5 != (long *)((long)local_90 + uVar11 * 0x20 + 0x28));
    local_178 = plVar4 + (uVar11 + 1) * 4;
  }
  local_180 = plVar4;
  FUN_00ffe074(&local_168,auStack_148,auStack_78);
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  uVar11 = local_10 - local_18;
  local_f8 = 0;
  plVar4 = (long *)0x0;
  if ((long)uVar11 >> 5 != 0) {
    if (0x7ffffffffffffff < (ulong)((long)uVar11 >> 5)) {
LAB_00bc62a4:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar4 = operator_new(uVar11);
  }
  local_f8 = (long)plVar4 + uVar11;
  if (local_18 == local_10) {
    local_100 = plVar4;
  }
  else {
    plVar5 = (long *)(local_18 + 8);
    uVar11 = (ulong)(local_10 - (local_18 + 0x20)) >> 5;
    plVar7 = plVar4;
    do {
      if (plVar7 != (long *)0x0) {
        *plVar7 = plVar5[-1];
        lVar12 = plVar5[2];
        *(char *)(plVar7 + 3) = (char)lVar12;
        if ((char)lVar12 != '\0') {
          lVar12 = plVar5[1];
          plVar7[1] = *plVar5;
          plVar7[2] = lVar12;
        }
      }
      plVar5 = plVar5 + 4;
      plVar7 = plVar7 + 4;
    } while (plVar5 != (long *)(local_18 + uVar11 * 0x20 + 0x28));
    local_100 = plVar4 + (uVar11 + 1) * 4;
  }
  bVar10 = 0;
  local_108 = plVar4;
  plVar5 = local_180;
  if ((long)local_100 - (long)plVar4 >> 5 == (long)local_178 - (long)local_180 >> 5)
  goto joined_r0x00bc6128;
  do {
    lVar12 = local_178[-4];
    if (*(long *)(param_2 + 0x50) == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = *(long *)(param_2 + 0x50) + -0x18;
    }
    if (lVar12 == lVar8) {
LAB_00bc60f8:
      FUN_00bc01b0(&local_1e0);
    }
    else {
      lVar8 = FUN_00e7d184(lVar12);
      uVar1 = *(byte *)(lVar8 + 0x10) - 0x18;
      if (uVar1 < 0x34) {
        if ((uVar1 < 0x32) && (uVar1 != 10)) goto LAB_00bc60c4;
        goto LAB_00bc60f8;
      }
      if (uVar1 != 0x41) {
LAB_00bc60c4:
        lVar8 = *(long *)(lVar12 + 0x30);
        while (lVar12 + 0x28 != lVar8) {
          lVar13 = *(long *)(lVar8 + 8);
          bVar2 = FUN_00bc5bd8(param_1,lVar8 + -0x18);
          bVar10 = bVar10 | bVar2;
          lVar8 = lVar13;
        }
        goto LAB_00bc60f8;
      }
      FUN_00bc01b0(&local_1e0);
    }
    plVar5 = local_180;
    plVar4 = local_108;
    if ((long)local_100 - (long)local_108 >> 5 == (long)local_178 - (long)local_180 >> 5) {
joined_r0x00bc6128:
      while( true ) {
        if (plVar5 == local_178) {
          FUN_00bbda20(&local_168);
          FUN_00bbda20(&local_1e0);
          FUN_00bbda20(auStack_78);
          FUN_00bbda20(local_f0);
          if (*(int *)(param_1 + 0x2a8) == 0) {
            return bVar10;
          }
          cVar3 = FUN_00bbcc08(param_1);
          if (cVar3 != '\0') {
            bVar10 = 1;
          }
          return bVar10;
        }
        if (*plVar5 != *plVar4) break;
        if (((char)plVar5[3] == '\0') || ((char)plVar4[3] == '\0')) {
          if ((char)plVar4[3] != (char)plVar5[3]) break;
        }
        else if ((int)plVar5[2] != (int)plVar4[2]) break;
        plVar5 = plVar5 + 4;
        plVar4 = plVar4 + 4;
      }
    }
  } while( true );
}


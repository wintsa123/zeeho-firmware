// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memcmp 的调用。
// rea decompile_all
// name: FUN_00d5f8cc
// address: 0xd5f8cc
// body: available
// range: 0xd5f8cc-0xd6030b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd60308 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5f8cc(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  size_t __n;
  ulong *puVar12;
  int iVar13;
  undefined1 *puVar14;
  long *plVar15;
  ulong *puVar16;
  undefined8 *puVar18;
  undefined8 *puVar17;
  undefined8 *puVar19;
  ulong uVar20;
  undefined1 auVar21 [16];
  void *local_300;
  int local_2f8;
  int local_2f4;
  uint local_2f0;
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  undefined8 local_2d8;
  void **local_2d0;
  void **local_2c8;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  void *local_2b0;
  long local_2a8 [7];
  long *local_270;
  long *local_268;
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
  long *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  undefined1 *local_1e0;
  undefined1 *local_1d8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long local_170;
  ulong *local_168;
  ulong *local_160;
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  long local_f8;
  void *local_f0;
  void *local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  void *local_a0;
  undefined8 local_98;
  long *local_90;
  long *local_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  *(long *)(param_1 + 0x30) = param_2;
  local_2f0 = 0;
  local_300 = (void *)0x0;
  local_2f8 = 0;
  local_2f4 = 0;
  local_2e8 = (undefined8 *)0x0;
  local_2e0 = (undefined8 *)0x0;
  local_2d8 = 0;
  if (*(long *)(param_2 + 0x50) == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(param_2 + 0x50) + -0x18;
  }
  local_f0 = (void *)((ulong)local_f0 & 0xffffffff00000000);
  local_d8 = 0;
  local_e8 = (void *)0x0;
  local_e0 = 0;
  local_dc = 0;
  local_d0 = (void *)0x0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = 0;
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_90 = (long *)0x0;
  FUN_00d5f168(&local_f0,lVar10);
  FUN_00d5f584(&local_f0);
  if (local_b8 != local_b0) {
    iVar6 = 0;
    do {
      puVar17 = local_b0;
      puVar19 = local_b8;
      if ((long)local_b0 - (long)local_b8 >> 3 != 1) {
        do {
          while (local_1e0 = (undefined1 *)*puVar19, local_2f0 == 0) {
LAB_00d5f9ec:
            uVar5 = local_2f0 * 2;
LAB_00d5f9f0:
            FUN_00d5eebc(&local_300,uVar5);
            FUN_00d5ad3c(&local_300,&local_1e0,&local_168);
            iVar13 = local_2f8 + 1;
            puVar16 = local_168;
LAB_00d5fa18:
            if (*puVar16 != 0xfffffffffffffff8) {
              local_2f4 = local_2f4 + -1;
            }
            *(undefined4 *)(puVar16 + 1) = 0;
            puVar19 = puVar19 + 1;
            *puVar16 = (ulong)local_1e0;
            *(int *)(puVar16 + 1) = iVar6;
            local_2f8 = iVar13;
            if (puVar17 == puVar19) goto LAB_00d5fa4c;
          }
          uVar7 = (ulong)(((uint)((ulong)local_1e0 >> 4) & 0xfffffff ^ (uint)local_1e0 >> 9) &
                         local_2f0 - 1);
          puVar16 = (ulong *)((long)local_300 + uVar7 * 0x10);
          puVar14 = *(undefined1 **)((long)local_300 + uVar7 * 0x10);
          puVar12 = puVar16;
          if (local_1e0 != puVar14) {
            if (puVar14 != &DAT_fffffffffffffff8) {
              iVar13 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (puVar14 == &DAT_fffffffffffffff0)) {
                  puVar16 = puVar12;
                }
                uVar5 = (int)uVar7 + iVar13;
                iVar13 = iVar13 + 1;
                uVar7 = (ulong)(uVar5 & local_2f0 - 1);
                puVar12 = (ulong *)((long)local_300 + uVar7 * 0x10);
                puVar14 = *(undefined1 **)((long)local_300 + uVar7 * 0x10);
                if (local_1e0 == puVar14) goto LAB_00d5f9c8;
              } while (puVar14 != &DAT_fffffffffffffff8);
              if (puVar16 == (ulong *)0x0) {
                puVar16 = puVar12;
              }
            }
            iVar13 = local_2f8 + 1;
            if (local_2f0 * 3 <= (uint)(iVar13 * 4)) goto LAB_00d5f9ec;
            uVar5 = local_2f0;
            if ((local_2f0 - local_2f4) - iVar13 <= local_2f0 >> 3) goto LAB_00d5f9f0;
            goto LAB_00d5fa18;
          }
LAB_00d5f9c8:
          puVar19 = puVar19 + 1;
          *(int *)(puVar12 + 1) = iVar6;
        } while (puVar17 != puVar19);
      }
LAB_00d5fa4c:
      iVar6 = iVar6 + 1;
      FUN_00d5f584(&local_f0);
    } while (local_b8 != local_b0);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete(local_a0);
  }
  if (local_b8 != (undefined8 *)0x0) {
    operator_delete(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete(local_d0);
  }
  operator_delete(local_e8);
  lVar10 = *(long *)(param_2 + 0x50);
  if (lVar10 == 0) {
    local_2b0 = (void *)0x0;
  }
  else {
    local_2b0 = (void *)(lVar10 + -0x18);
    local_270 = (long *)0x0;
    local_268 = (long *)0x0;
    local_260 = 0;
    if (lVar10 - 0x16U < 2) {
      plVar15 = local_2a8;
      do {
        if (plVar15 == local_2a8) break;
        lVar10 = *plVar15;
        plVar15 = plVar15 + 1;
      } while (lVar10 + 2U < 2);
    }
  }
  pvVar3 = local_2b0;
  local_2d0 = &local_2b0;
  local_260 = 0;
  local_268 = (long *)0x0;
  local_270 = (long *)0x0;
  local_2b8 = 0;
  local_2bc = 1;
  local_2c0 = 8;
  local_2c8 = local_2d0;
  local_e8 = (void *)FUN_00e7d0bc(local_2b0);
  local_e0 = 0;
  local_f0 = pvVar3;
  FUN_00839334(&local_270,&local_f0);
  FUN_008394c0(&local_2d0);
  local_1e8 = 0;
  local_258 = &local_238;
  local_238 = 0;
  uStack_230 = 0;
  uStack_240 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_248 = 8;
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = (long *)0x0;
  local_1f0 = (long *)0x0;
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
  local_170 = local_1e8;
  local_1f8 = (void *)0x0;
  local_1f0 = (long *)0x0;
  local_1e8 = 0;
  FUN_00ffe140(&local_f0,&local_d0,8,&local_168);
  local_80 = local_f8;
  local_90 = local_108;
  local_108 = (void *)0x0;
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
  local_178 = (long *)0x0;
  plVar15 = (long *)0x0;
  uVar20 = (long)local_88 - (long)local_90;
  local_170 = 0;
  uVar7 = ((long)uVar20 >> 3) * -0x5555555555555555;
  if (uVar7 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar7) goto LAB_00d60308;
    plVar15 = operator_new(uVar20);
  }
  local_170 = (long)plVar15 + uVar20;
  local_178 = plVar15;
  if (local_88 != local_90) {
    plVar8 = plVar15;
    plVar11 = local_90;
    do {
      if (plVar8 != (long *)0x0) {
        lVar10 = plVar11[1];
        *plVar8 = *plVar11;
        plVar8[1] = lVar10;
        plVar8[2] = plVar11[2];
      }
      plVar11 = plVar11 + 3;
      plVar8 = plVar8 + 3;
    } while (local_88 != plVar11);
    local_178 = plVar15 + ((((ulong)((long)local_88 - (long)(local_90 + 3)) >> 3) *
                            0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
  }
  local_180 = plVar15;
  FUN_00ffe074(&local_168,auStack_148,&local_78);
  local_108 = (void *)0x0;
  local_100 = (long *)0x0;
  plVar15 = (long *)0x0;
  uVar20 = (long)local_10 - (long)local_18;
  local_f8 = 0;
  uVar7 = ((long)uVar20 >> 3) * -0x5555555555555555;
  if (uVar7 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar7) {
LAB_00d60308:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar15 = operator_new(uVar20);
  }
  local_f8 = (long)plVar15 + uVar20;
  if (local_18 == local_10) {
    local_100 = plVar15;
  }
  else {
    plVar8 = plVar15;
    plVar11 = local_18;
    do {
      if (plVar8 != (long *)0x0) {
        lVar10 = plVar11[1];
        *plVar8 = *plVar11;
        plVar8[1] = lVar10;
        plVar8[2] = plVar11[2];
      }
      plVar11 = plVar11 + 3;
      plVar8 = plVar8 + 3;
    } while (local_10 != plVar11);
    local_100 = plVar15 + ((((ulong)((long)local_10 - (long)(local_18 + 3)) >> 3) *
                            0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
  }
  local_108 = plVar15;
  do {
    plVar15 = local_180;
    do {
      if (((long)local_178 - (long)plVar15 >> 3) * -0x5555555555555555 ==
          ((long)local_100 - (long)local_108 >> 3) * -0x5555555555555555) {
        if (local_178 == plVar15) {
          if (local_108 != (long *)0x0) {
LAB_00d5ff28:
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
          if (*(void **)(param_1 + 0x38) == *(void **)(param_1 + 0x40)) {
LAB_00d600f8:
            *(undefined4 *)(param_1 + 0x4c) = 0;
            *(undefined4 *)(param_1 + 0x50) = 0;
          }
          else {
            uVar5 = *(uint *)(param_1 + 0x48);
            if ((uVar5 <= (uint)((*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x50)) * 4)) ||
               (uVar5 < 0x21)) {
              memset(*(void **)(param_1 + 0x40),-1,(ulong)uVar5 << 3);
              goto LAB_00d600f8;
            }
            FUN_00ffdc60(param_1 + 0x38);
          }
          if (*(void **)(param_1 + 0xd8) == *(void **)(param_1 + 0xe0)) {
LAB_00d601ac:
            *(undefined4 *)(param_1 + 0xec) = 0;
            *(undefined4 *)(param_1 + 0xf0) = 0;
          }
          else {
            uVar5 = *(uint *)(param_1 + 0xe8);
            if ((uVar5 <= (uint)((*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xf0)) * 4)) ||
               (uVar5 < 0x21)) {
              memset(*(void **)(param_1 + 0xe0),-1,(ulong)uVar5 << 3);
              goto LAB_00d601ac;
            }
            FUN_00ffdc60(param_1 + 0xd8);
          }
          if (DAT_013f4da0 != '\0') {
            if (*(long *)((long)DAT_013f4e58 + -0x18) != 0) {
              auVar21 = FUN_00f0c9c8(param_2);
              __n = auVar21._8_8_;
              if ((__n != *(size_t *)((long)DAT_013f4e58 + -0x18)) ||
                 ((__n != 0 && (iVar6 = memcmp(auVar21._0_8_,DAT_013f4e58,__n), iVar6 != 0))))
              goto LAB_00d60148;
            }
            uVar9 = thunk_FUN_010210a8();
            FUN_00d5b6d4(param_1,uVar9);
          }
LAB_00d60148:
          puVar19 = local_2e0;
          puVar17 = local_2e8;
          if (local_2e8 != local_2e0) {
            do {
              puVar18 = puVar17 + 3;
              operator_delete((void *)*puVar17);
              puVar17 = puVar18;
            } while (puVar19 != puVar18);
            puVar19 = local_2e8;
          }
          if (puVar19 != (undefined8 *)0x0) {
            operator_delete(puVar19);
          }
          operator_delete(local_300);
          return;
        }
        if (*plVar15 == *local_108) {
          plVar11 = local_108;
          if ((int)plVar15[2] == (int)local_108[2]) {
            do {
              plVar8 = plVar15 + 3;
              if (local_178 == plVar8) goto LAB_00d5ff28;
              if (*plVar8 != plVar11[3]) break;
              plVar1 = plVar15 + 5;
              plVar2 = plVar11 + 5;
              plVar11 = plVar11 + 3;
              plVar15 = plVar8;
            } while ((int)*plVar1 == (int)*plVar2);
          }
        }
      }
      lVar10 = local_178[-3];
      FUN_00d5a4a0(param_1,lVar10);
      FUN_00d5a80c(param_1,lVar10);
      FUN_00e7d0bc(lVar10);
      uVar5 = FUN_00ecef9c();
      if (((((1 < uVar5) && (cVar4 = FUN_00d5cc00(param_1,lVar10), cVar4 == '\0')) &&
           (cVar4 = FUN_00d5db78(param_1,lVar10), cVar4 == '\0')) &&
          ((cVar4 = FUN_00d5c820(param_1,lVar10), cVar4 == '\0' &&
           (cVar4 = FUN_00d5d2ec(param_1,lVar10), cVar4 == '\0')))) &&
         ((cVar4 = FUN_00d5dbfc(param_1,lVar10,param_3,&local_300), cVar4 == '\0' &&
          ((cVar4 = FUN_00d5d6b8(param_1,lVar10), cVar4 == '\0' &&
           (cVar4 = FUN_00d5d7a8(param_1,lVar10,param_4), cVar4 == '\0')))))) {
        FUN_00d5da64(param_1,lVar10);
      }
      plVar15 = local_178 + -3;
      local_178 = plVar15;
    } while (plVar15 == local_180);
    FUN_008394c0(&local_1e0);
  } while( true );
}


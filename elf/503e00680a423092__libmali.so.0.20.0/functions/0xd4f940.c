// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_00d4f940
// address: 0xd4f940
// body: available
// range: 0xd4f940-0xd50107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd50104 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4f940(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  undefined4 *puVar8;
  void *__dest;
  long lVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  ulong *puVar14;
  ulong *puVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  size_t __n;
  ulong *puVar20;
  void *__src;
  ulong **local_5a0;
  ulong **local_598;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  ulong *local_580 [8];
  undefined8 local_540;
  undefined8 local_538;
  undefined8 local_530;
  undefined8 *local_528;
  undefined8 *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined1 auStack_4b0 [120];
  undefined1 auStack_438 [32];
  undefined1 auStack_418 [64];
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined1 auStack_3c0 [120];
  undefined1 auStack_348 [32];
  undefined1 auStack_328 [64];
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined1 auStack_2d0 [120];
  undefined1 auStack_258 [32];
  undefined1 auStack_238 [64];
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 auStack_1e0 [120];
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [64];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [96];
  long *local_90;
  long local_88;
  ulong *local_78;
  undefined8 local_70;
  undefined4 local_68;
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  lVar9 = *(long *)(param_1 + 0x70);
  lVar6 = *(long *)(lVar9 + 0x50);
  if (lVar6 == 0) {
    puVar20 = (ulong *)0x0;
  }
  else {
    puVar20 = (ulong *)(lVar6 + -0x18);
    if (lVar6 == lVar9 + 0x48) goto LAB_00d4f9b4;
  }
  uVar12 = 0;
  do {
    lVar6 = *(long *)(lVar6 + 8);
    uVar12 = uVar12 + 1;
  } while (lVar9 + 0x48 != lVar6);
  if (0x1fffffffffffffff < (long)uVar12) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  __src = *(void **)(param_1 + 0x78);
  if ((ulong)(*(long *)(param_1 + 0x88) - (long)__src >> 3) < uVar12) {
    __n = *(long *)(param_1 + 0x80) - (long)__src;
    __dest = operator_new(uVar12 * 8);
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__src,__n);
    }
    if (*(void **)(param_1 + 0x78) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x78));
    }
    *(void **)(param_1 + 0x78) = __dest;
    *(size_t *)(param_1 + 0x80) = (long)__dest + __n;
    *(void **)(param_1 + 0x88) = (void *)((long)__dest + uVar12 * 8);
  }
LAB_00d4f9b4:
  local_5a0 = local_580;
  local_590 = 8;
  local_58c = 1;
  local_588 = 0;
  local_540 = 0;
  local_538 = 0;
  local_530 = 0;
  local_598 = local_5a0;
  local_580[0] = puVar20;
  local_70 = FUN_00e7d0bc(puVar20);
  local_68 = 0;
  local_78 = puVar20;
  FUN_00839480(&local_540,&local_78);
  FUN_008394c0(&local_5a0);
  local_4b8 = 0;
  local_528 = &local_508;
  local_508 = 0;
  uStack_500 = 0;
  uStack_510 = 0;
  local_4f8 = 0;
  uStack_4f0 = 0;
  local_518 = 8;
  local_4e8 = 0;
  uStack_4e0 = 0;
  local_4d8 = 0;
  uStack_4d0 = 0;
  local_4c8 = 0;
  uStack_4c0 = 0;
  local_520 = local_528;
  FUN_00832d34(auStack_3c0,&local_5a0);
  FUN_00832d34(&local_78,auStack_3c0);
  FUN_00ffe140(auStack_348,auStack_328,8,&local_78);
  local_2e0 = local_10;
  local_2e8 = local_18;
  local_2d8 = local_8;
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = 0;
  FUN_00832bc4(&local_78);
  FUN_00832d34(auStack_4b0,&local_528);
  FUN_00832d34(&local_78,auStack_4b0);
  FUN_00ffe140(auStack_438,auStack_418,8,&local_78);
  local_3d8 = local_18;
  local_3d0 = local_10;
  local_3c8 = local_8;
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = 0;
  FUN_00832bc4(&local_78);
  FUN_00832d34(auStack_1e0,auStack_348);
  FUN_00832d34(&local_78,auStack_1e0);
  FUN_00ffe140(auStack_168,auStack_148,8,&local_78);
  local_108 = local_18;
  local_100 = local_10;
  local_f8 = local_8;
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = 0;
  FUN_00832bc4(&local_78);
  FUN_00832d34(auStack_2d0,auStack_438);
  FUN_00832d34(&local_78,auStack_2d0);
  FUN_00ffe140(auStack_258,auStack_238,8,&local_78);
  local_1f8 = local_18;
  local_1f0 = local_10;
  local_1e8 = local_8;
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = 0;
  FUN_00832bc4(&local_78);
  FUN_00832d34(&local_78,auStack_168);
  FUN_00832d34(auStack_f0,auStack_258);
LAB_00d4fc1c:
  plVar11 = local_18;
  plVar10 = local_10;
  do {
    if (((long)plVar10 - (long)plVar11 >> 3) * -0x5555555555555555 ==
        (local_88 - (long)local_90 >> 3) * -0x5555555555555555) {
      if (plVar11 == plVar10) {
LAB_00d4fd40:
        FUN_00832bc4(auStack_f0);
        FUN_00832bc4(&local_78);
        FUN_00832bc4(auStack_258);
        FUN_00832bc4(auStack_2d0);
        FUN_00832bc4(auStack_168);
        FUN_00832bc4(auStack_1e0);
        FUN_00832bc4(auStack_438);
        FUN_00832bc4(auStack_4b0);
        FUN_00832bc4(auStack_348);
        FUN_00832bc4(auStack_3c0);
        FUN_00832bc4(&local_528);
        FUN_00832bc4(&local_5a0);
        puVar20 = *(ulong **)(param_1 + 0x78);
        puVar14 = *(ulong **)(param_1 + 0x80);
        if (puVar20 == puVar14) {
          puVar14 = puVar20;
          goto LAB_00d4fe84;
        }
        puVar15 = puVar14 + -1;
        if (puVar20 < puVar14 + -1) goto LAB_00d4fdbc;
        puVar15 = puVar20;
        goto LAB_00d4fde8;
      }
      if ((*plVar11 != *local_90) || ((int)plVar11[2] != (int)local_90[2])) goto LAB_00d4fc28;
      plVar7 = plVar11;
      plVar13 = local_90;
      do {
        plVar3 = plVar7 + 3;
        if (plVar3 == plVar10) goto LAB_00d4fd40;
        if (*plVar3 != plVar13[3]) goto LAB_00d4fc28;
        plVar1 = plVar7 + 5;
        plVar2 = plVar13 + 5;
        plVar7 = plVar3;
        plVar13 = plVar13 + 3;
      } while ((int)*plVar1 == (int)*plVar2);
      plVar7 = *(long **)(param_1 + 0x80);
      if (plVar7 == *(long **)(param_1 + 0x88)) goto LAB_00d4fd00;
LAB_00d4fc38:
      if (plVar7 == (long *)0x0) {
        lVar6 = 0;
      }
      else {
        *plVar7 = plVar10[-3];
        lVar6 = *(long *)(param_1 + 0x80);
        plVar10 = local_10;
        plVar11 = local_18;
      }
      local_10 = plVar10 + -3;
      *(long *)(param_1 + 0x80) = lVar6 + 8;
      plVar10 = plVar11;
      if (local_10 != plVar11) goto LAB_00d4fd2c;
    }
    else {
LAB_00d4fc28:
      plVar7 = *(long **)(param_1 + 0x80);
      if (plVar7 != *(long **)(param_1 + 0x88)) goto LAB_00d4fc38;
LAB_00d4fd00:
      FUN_00839694(param_1 + 0x78,plVar10 + -3);
      local_10 = local_10 + -3;
      plVar10 = local_18;
      if (local_10 != local_18) goto LAB_00d4fd2c;
    }
    plVar11 = local_10;
  } while( true );
LAB_00d4ff68:
  puVar20 = *(ulong **)(param_1 + 0x80);
  puVar14 = *(ulong **)(param_1 + 0x78);
  goto LAB_00d4fe84;
LAB_00d4fd2c:
  FUN_008394c0(&local_78);
  goto LAB_00d4fc1c;
LAB_00d4fdbc:
  do {
    uVar12 = *puVar20;
    puVar14 = puVar20 + 1;
    *puVar20 = *puVar15;
    puVar19 = puVar15 + -1;
    *puVar15 = uVar12;
    puVar20 = puVar14;
    puVar15 = puVar19;
  } while (puVar14 < puVar19);
  puVar20 = *(ulong **)(param_1 + 0x80);
  puVar15 = *(ulong **)(param_1 + 0x78);
  puVar14 = puVar20;
  if (*(ulong **)(param_1 + 0x78) != puVar20) {
LAB_00d4fde8:
    puVar20 = puVar15;
    do {
      uVar5 = *(uint *)(param_1 + 0xa0);
      lVar6 = (long)puVar20 - (long)puVar15;
      lVar9 = *(long *)(param_1 + 0x90);
      if (uVar5 == 0) {
LAB_00d4fe48:
        uVar5 = uVar5 * 2;
LAB_00d4fe4c:
        FUN_00d4e500(param_1 + 0x90,uVar5);
        FUN_00d4c87c(param_1 + 0x90,puVar20,&local_78);
        iVar16 = *(int *)(param_1 + 0x98) + 1;
        puVar15 = local_78;
LAB_00d4ffcc:
        *(int *)(param_1 + 0x98) = iVar16;
        if (*puVar15 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
        }
        *puVar15 = *puVar20;
        *(undefined4 *)(puVar15 + 1) = 0xffffffff;
      }
      else {
        uVar17 = *puVar20;
        uVar12 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar5 - 1);
        puVar15 = (ulong *)(lVar9 + uVar12 * 0x10);
        uVar18 = *(ulong *)(lVar9 + uVar12 * 0x10);
        if (uVar17 != uVar18) {
          if (uVar18 != 0xfffffffffffffff8) {
            iVar16 = 1;
            puVar19 = (ulong *)0x0;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                puVar19 = puVar15;
              }
              uVar4 = (int)uVar12 + iVar16;
              iVar16 = iVar16 + 1;
              uVar12 = (ulong)(uVar4 & uVar5 - 1);
              puVar15 = (ulong *)(lVar9 + uVar12 * 0x10);
              uVar18 = *(ulong *)(lVar9 + uVar12 * 0x10);
              if (uVar17 == uVar18) goto LAB_00d4fe20;
            } while (uVar18 != 0xfffffffffffffff8);
            if (puVar19 != (ulong *)0x0) {
              puVar15 = puVar19;
            }
          }
          iVar16 = *(int *)(param_1 + 0x98) + 1;
          if (uVar5 * 3 <= (uint)(iVar16 * 4)) goto LAB_00d4fe48;
          if ((uVar5 - *(int *)(param_1 + 0x9c)) - iVar16 <= uVar5 >> 3) goto LAB_00d4fe4c;
          goto LAB_00d4ffcc;
        }
      }
LAB_00d4fe20:
      puVar20 = puVar20 + 1;
      *(int *)(puVar15 + 1) = (int)(lVar6 >> 3);
      if (puVar14 == puVar20) goto LAB_00d4ff68;
      puVar15 = *(ulong **)(param_1 + 0x78);
    } while( true );
  }
LAB_00d4fe84:
  FUN_00a2cebc(param_1 + 0x38,(long)puVar20 - (long)puVar14 >> 3);
  local_78 = (ulong *)0x0;
  lVar6 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
  if (lVar6 >> 3 == 0) {
    lVar6 = *(long *)(param_1 + 8);
    puVar20 = (ulong *)0x0;
    puVar14 = (ulong *)((*(long *)(param_1 + 0x10) - lVar6 >> 3) * -0x5555555555555555);
  }
  else {
    do {
      puVar8 = *(undefined4 **)(param_1 + 0x40);
      if (puVar8 == *(undefined4 **)(param_1 + 0x48)) {
        FUN_00a2d530(param_1 + 0x38,&local_78);
        lVar6 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
      }
      else {
        lVar9 = 0;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = (int)local_78;
          *(undefined8 *)(puVar8 + 2) = 0;
          *(undefined8 *)(puVar8 + 4) = 0;
          lVar9 = *(long *)(param_1 + 0x40);
          lVar6 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
        }
        *(long *)(param_1 + 0x40) = lVar9 + 0x18;
      }
      puVar20 = (ulong *)(lVar6 >> 3);
      local_78 = (ulong *)((long)local_78 + 1);
    } while (local_78 < puVar20);
    lVar6 = *(long *)(param_1 + 8);
    lVar9 = *(long *)(param_1 + 0x10) - lVar6 >> 3;
    puVar14 = (ulong *)(lVar9 * -0x5555555555555555);
    if (puVar14 < puVar20) {
      FUN_00a2d67c(param_1 + 8,(long)puVar20 + lVar9 * 0x5555555555555555);
      return;
    }
  }
  if (puVar20 < puVar14) {
    *(long *)(param_1 + 0x10) = lVar6 + (long)puVar20 * 0x18;
  }
  return;
}


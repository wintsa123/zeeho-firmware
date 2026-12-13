// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_0091c644
// address: 0x91c644
// body: available
// range: 0x91c644-0x91cdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x91cda8 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0091c644(long param_1)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  void *__dest;
  ulong uVar8;
  ulong uVar9;
  code *pcVar10;
  uint uVar11;
  ulong *puVar12;
  long lVar13;
  int iVar14;
  ulong *puVar15;
  long lVar16;
  size_t __n;
  void *__src;
  ulong uVar17;
  ulong *puVar18;
  long *plVar19;
  ulong local_28;
  ulong local_20;
  ulong *local_18;
  ulong *local_10;
  ulong *local_8;
  
  FUN_007c26dc(param_1,*(undefined8 *)(param_1 + 0x2f0));
  (**(code **)(**(long **)(param_1 + 0x2c8) + 0x20))(*(long **)(param_1 + 0x2c8),param_1 + 0x30);
  puVar15 = *(ulong **)(param_1 + 0xb8);
  puVar18 = puVar15 + (ulong)*(uint *)(param_1 + 0xc0) * 2;
  if (puVar15 != puVar18) {
    do {
      puVar12 = (ulong *)(*puVar15 & 0xfffffffffffffff8);
      *(int *)(puVar12 + 0x1d) = (int)puVar12[0x1d] + -1;
      local_18 = puVar12;
      if ((*(byte *)(param_1 + 0x14c) & 1) == 0) {
        FUN_00ae18d8(param_1 + 0x48);
      }
      FUN_00ae1a38(puVar12,*(int *)((long)puVar15 + 0xc) + *(int *)(param_1 + 0x150));
      if (((int)local_18[0x1d] == 0) && (local_18 != (ulong *)(param_1 + 0x170U))) {
        puVar12 = *(ulong **)(param_1 + 0x2d8);
        if (puVar12 == *(ulong **)(param_1 + 0x2e0)) {
          FUN_005e1f14(param_1 + 0x2d0,&local_18);
        }
        else {
          lVar5 = 0;
          if (puVar12 != (ulong *)0x0) {
            *puVar12 = (ulong)local_18;
            lVar5 = *(long *)(param_1 + 0x2d8);
          }
          *(long *)(param_1 + 0x2d8) = lVar5 + 8;
        }
      }
      puVar15 = puVar15 + 2;
    } while (puVar18 != puVar15);
  }
  lVar5 = *(long *)(param_1 + 0x30);
  uVar8 = (*(long *)(param_1 + 0x38) - lVar5 >> 3) * 0x14c1bacf914c1bad;
  if ((int)uVar8 != 0) {
    lVar13 = 0;
    lVar16 = (ulong)((int)uVar8 - 1) * 0x128 + 0x128;
    do {
      while (*(int *)(lVar5 + lVar13 + 0x28) == 0) {
        (**(code **)(**(long **)(param_1 + 0x2c8) + 0x58))(*(long **)(param_1 + 0x2c8));
        lVar5 = *(long *)(param_1 + 0x30) + lVar13;
        lVar13 = lVar13 + 0x128;
        *(byte *)(lVar5 + 0xfd) = *(byte *)(lVar5 + 0xfd) | 2;
        lVar5 = *(long *)(param_1 + 0x30);
        if (lVar13 == lVar16) goto LAB_0091c7bc;
      }
      lVar13 = lVar13 + 0x128;
    } while (lVar13 != lVar16);
LAB_0091c7bc:
    uVar8 = (*(long *)(param_1 + 0x38) - lVar5 >> 3) * 0x14c1bacf914c1bad;
  }
  local_18 = (ulong *)0x0;
  local_10 = (ulong *)0x0;
  local_8 = (ulong *)0x0;
  if (0x1fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  __src = *(void **)(param_1 + 0x2b0);
  if ((ulong)(*(long *)(param_1 + 0x2c0) - (long)__src >> 3) < uVar8) {
    __n = *(long *)(param_1 + 0x2b8) - (long)__src;
    if (uVar8 == 0) {
      __dest = (void *)0x0;
      uVar8 = 0;
    }
    else {
      uVar8 = uVar8 << 3;
      __dest = operator_new(uVar8);
    }
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__src,__n);
    }
    if (*(void **)(param_1 + 0x2b0) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x2b0));
    }
    *(void **)(param_1 + 0x2b0) = __dest;
    *(size_t *)(param_1 + 0x2b8) = (long)__dest + __n;
    *(ulong *)(param_1 + 0x2c0) = (long)__dest + uVar8;
  }
  iVar14 = 0;
LAB_0091c838:
  cVar3 = (**(code **)(**(long **)(param_1 + 0x2c8) + 0x40))(*(long **)(param_1 + 0x2c8));
  if (cVar3 != '\0') goto LAB_0091cb84;
LAB_0091c854:
  lVar5 = *(long *)(param_1 + 0x2d0);
  lVar13 = *(long *)(param_1 + 0x2d8);
LAB_0091c85c:
  uVar8 = lVar13 - lVar5 >> 3;
  uVar17 = uVar8 & 0xffffffff;
  if ((int)uVar8 != 0) {
    uVar11 = 0;
    do {
      lVar5 = *(long *)(lVar5 + (ulong)uVar11 * 8);
      uVar8 = (ulong)uVar11;
      if ((*(byte *)(lVar5 + 0x104) & 1) == 0) {
        FUN_00ae18d8(lVar5);
        if (*(int *)(lVar5 + 0x108) == iVar14) goto LAB_0091c8b4;
LAB_0091c880:
        uVar11 = uVar11 + 1;
        if (uVar11 == (uint)uVar17) break;
      }
      else {
        if (*(int *)(lVar5 + 0x108) != iVar14) goto LAB_0091c880;
LAB_0091c8b4:
        uVar2 = (uint)uVar17 - 1;
        uVar17 = (ulong)uVar2;
        (**(code **)(**(long **)(param_1 + 0x2c8) + 0x58))
                  (*(long **)(param_1 + 0x2c8),
                   *(undefined8 *)(*(long *)(param_1 + 0x2d0) + uVar8 * 8));
        lVar5 = *(long *)(*(long *)(param_1 + 0x2d0) + uVar8 * 8);
        *(byte *)(lVar5 + 0xfd) = *(byte *)(lVar5 + 0xfd) | 2;
        *(undefined8 *)(*(long *)(param_1 + 0x2d0) + uVar8 * 8) =
             *(undefined8 *)(*(long *)(param_1 + 0x2d8) + -8);
        *(long *)(param_1 + 0x2d8) = *(long *)(param_1 + 0x2d8) + -8;
        if (uVar11 == uVar2) break;
      }
      lVar5 = *(long *)(param_1 + 0x2d0);
    } while( true );
  }
  bVar1 = false;
  cVar3 = (**(code **)(**(long **)(param_1 + 0x2c8) + 0x40))(*(long **)(param_1 + 0x2c8));
  if (cVar3 != '\0') {
    iVar14 = iVar14 + 1;
    (**(code **)(**(long **)(param_1 + 0x2c8) + 0x78))(*(long **)(param_1 + 0x2c8),0);
    goto LAB_0091c838;
  }
  while (cVar3 = (**(code **)(**(long **)(param_1 + 0x2c8) + 0x40))(*(long **)(param_1 + 0x2c8)),
        cVar3 == '\0') {
    while( true ) {
      local_20 = (**(code **)(**(long **)(param_1 + 0x2c8) + 0x60))(*(long **)(param_1 + 0x2c8));
      pcVar10 = *(code **)(**(long **)(param_1 + 0x2e8) + 0x18);
      if ((pcVar10 == (code *)&LAB_007acdd8) ||
         (iVar4 = (*pcVar10)(*(long **)(param_1 + 0x2e8),local_20,0), iVar4 == 0)) {
        uVar8 = local_20;
        if (local_18 != local_10) goto LAB_0091c990;
        goto LAB_0091c9b8;
      }
      bVar1 = (bool)(bVar1 | iVar4 == 2);
      if (local_10 == local_8) break;
      if (local_10 != (ulong *)0x0) {
        *local_10 = local_20;
      }
      local_10 = local_10 + 1;
      cVar3 = (**(code **)(**(long **)(param_1 + 0x2c8) + 0x40))(*(long **)(param_1 + 0x2c8));
      if (cVar3 != '\0') goto LAB_0091cb04;
    }
    FUN_005e1f14(&local_18,&local_20);
  }
LAB_0091cb04:
  uVar8 = 0;
  if (local_18 != local_10) {
LAB_0091c990:
    puVar15 = local_10;
    plVar19 = *(long **)(param_1 + 0x2c8);
    puVar18 = local_18;
    do {
      puVar12 = puVar18 + 1;
      (**(code **)(*plVar19 + 0x58))(plVar19,*puVar18);
      puVar18 = puVar12;
    } while (puVar15 != puVar12);
    local_10 = local_18;
LAB_0091c9b8:
    if (uVar8 != 0) goto code_r0x0091c9bc;
  }
  if (bVar1) {
    lVar5 = **(long **)(param_1 + 0x2e8);
    pcVar10 = *(code **)(lVar5 + 0x60);
    if (pcVar10 == (code *)&LAB_0091c458) {
      pcVar10 = *(code **)(lVar5 + 0x50);
      if (pcVar10 != (code *)&LAB_0091c394) {
        (*pcVar10)();
      }
    }
    else {
      (*pcVar10)();
    }
    puVar7 = *(undefined8 **)(param_1 + 0x2b8);
    local_20 = 0;
    if (puVar7 == *(undefined8 **)(param_1 + 0x2c0)) {
      FUN_0091c568(param_1 + 0x2b0,&local_20);
    }
    else {
      lVar5 = 0;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0;
        lVar5 = *(long *)(param_1 + 0x2b8);
      }
      *(long *)(param_1 + 0x2b8) = lVar5 + 8;
    }
    ppuVar6 = &PTR_s_pre_RA_sched_013ba8c0;
    do {
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(0x13ba8d8,0x10);
      if (bVar1) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_013ba8d8 = DAT_013ba8d8 + 1;
      }
    } while (cVar3 != '\0');
  }
  else {
    pcVar10 = *(code **)(**(long **)(param_1 + 0x2e8) + 0x50);
    if (pcVar10 != (code *)&LAB_0091c394) {
      (*pcVar10)();
    }
    ppuVar6 = &PTR_s_pre_RA_sched_013ba8e0;
    do {
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(0x13ba8f8,0x10);
      if (bVar1) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_013ba8f8 = DAT_013ba8f8 + 1;
      }
    } while (cVar3 != '\0');
  }
  if (*(char *)((long)ppuVar6 + 0x1c) == '\0') {
    FUN_01002ae4();
  }
  iVar14 = iVar14 + 1;
  cVar3 = (**(code **)(**(long **)(param_1 + 0x2c8) + 0x40))(*(long **)(param_1 + 0x2c8));
  if (cVar3 == '\0') goto LAB_0091c854;
LAB_0091cb84:
  lVar5 = *(long *)(param_1 + 0x2d0);
  lVar13 = *(long *)(param_1 + 0x2d8);
  if (lVar5 == lVar13) {
    if (local_18 != (ulong *)0x0) {
      operator_delete(local_18);
    }
    (**(code **)(**(long **)(param_1 + 0x2c8) + 0x38))(*(long **)(param_1 + 0x2c8));
    return;
  }
  goto LAB_0091c85c;
code_r0x0091c9bc:
  puVar15 = *(ulong **)(param_1 + 0x2b8);
  local_28 = uVar8;
  if (puVar15 == *(ulong **)(param_1 + 0x2c0)) {
    FUN_005e1f14(param_1 + 0x2b0,&local_28);
  }
  else {
    if (puVar15 == (ulong *)0x0) {
      lVar5 = 0;
    }
    else {
      *puVar15 = uVar8;
      lVar5 = *(long *)(param_1 + 0x2b8);
    }
    *(long *)(param_1 + 0x2b8) = lVar5 + 8;
  }
  FUN_00ae1a38(local_28,iVar14);
  uVar17 = local_28;
  puVar15 = *(ulong **)(local_28 + 0x70);
  puVar18 = puVar15 + (ulong)*(uint *)(local_28 + 0x78) * 2;
  if (puVar15 != puVar18) {
    do {
      uVar9 = *puVar15 & 0xfffffffffffffff8;
      *(int *)(uVar9 + 0xe8) = *(int *)(uVar9 + 0xe8) + -1;
      local_20 = uVar9;
      if ((*(byte *)(uVar17 + 0x104) & 1) == 0) {
        FUN_00ae18d8(uVar17);
      }
      FUN_00ae1a38(uVar9,*(int *)((long)puVar15 + 0xc) + *(int *)(uVar17 + 0x108));
      if ((*(int *)(local_20 + 0xe8) == 0) && (local_20 != param_1 + 0x170U)) {
        puVar12 = *(ulong **)(param_1 + 0x2d8);
        if (puVar12 == *(ulong **)(param_1 + 0x2e0)) {
          FUN_005e1f14(param_1 + 0x2d0,&local_20);
        }
        else {
          lVar5 = 0;
          if (puVar12 != (ulong *)0x0) {
            *puVar12 = local_20;
            lVar5 = *(long *)(param_1 + 0x2d8);
          }
          *(long *)(param_1 + 0x2d8) = lVar5 + 8;
        }
      }
      puVar15 = puVar15 + 2;
    } while (puVar18 != puVar15);
  }
  *(byte *)(local_28 + 0xfd) = *(byte *)(local_28 + 0xfd) | 4;
  (**(code **)(**(long **)(param_1 + 0x2c8) + 0x78))(*(long **)(param_1 + 0x2c8),local_28);
  pcVar10 = *(code **)(**(long **)(param_1 + 0x2e8) + 0x28);
  if (pcVar10 != (code *)&LAB_007acde4) {
    (*pcVar10)(*(long **)(param_1 + 0x2e8),uVar8);
  }
  if (*(short *)(uVar8 + 0xfa) != 0) {
    iVar14 = iVar14 + 1;
  }
  goto LAB_0091c838;
}


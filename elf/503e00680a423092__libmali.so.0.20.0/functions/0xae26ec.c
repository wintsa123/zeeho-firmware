// 功能：功能未能确认；可见对 memmove、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00ae26ec
// address: 0xae26ec
// body: available
// range: 0xae26ec-0xae2d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xae2d28 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae26ec(long *param_1)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  void *pvVar8;
  void *pvVar9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong local_20;
  ulong *local_18;
  ulong *local_10;
  ulong *local_8;
  
  local_18 = (ulong *)0x0;
  local_10 = (ulong *)0x0;
  local_8 = (ulong *)0x0;
  uVar11 = (((long *)*param_1)[1] - *(long *)*param_1 >> 3) * 0x914c1bad;
  uVar2 = (uint)uVar11;
  uVar12 = uVar11 & 0xffffffff;
  if (uVar2 == 0) {
    pvVar9 = (void *)param_1[2];
    uVar7 = param_1[3] - (long)pvVar9 >> 2;
LAB_00ae2754:
    local_18 = local_10;
    if (uVar12 < uVar7) {
      param_1[3] = (long)((long)pvVar9 + uVar12 * 4);
      local_18 = local_10;
    }
LAB_00ae2764:
    pvVar8 = (void *)param_1[5];
    pvVar9 = (void *)param_1[6];
    sVar10 = (long)pvVar9 - (long)pvVar8;
  }
  else {
    puVar15 = operator_new(uVar12 * 8);
    if (local_18 != (ulong *)0x0) {
      operator_delete(local_18);
    }
    pvVar9 = (void *)param_1[2];
    local_8 = puVar15 + uVar12;
    pvVar8 = (void *)param_1[3];
    sVar10 = (long)pvVar8 - (long)pvVar9;
    uVar7 = (long)sVar10 >> 2;
    local_10 = puVar15;
    if (uVar12 <= uVar7) goto LAB_00ae2754;
    uVar13 = uVar12 - uVar7;
    local_18 = puVar15;
    if (uVar13 == 0) goto LAB_00ae2764;
    if ((ulong)(param_1[4] - (long)pvVar8 >> 2) < uVar13) {
      if (0x3fffffffffffffff - uVar7 < uVar13) goto LAB_00ae2d20;
      uVar14 = uVar13;
      if (uVar13 < uVar7) {
        uVar14 = uVar7;
      }
      uVar14 = uVar14 + uVar7;
      if ((uVar14 < uVar7) || (0x3fffffffffffffff < uVar14)) {
        uVar14 = 0xfffffffffffffffc;
LAB_00ae2ccc:
        pvVar8 = operator_new(uVar14);
        pvVar9 = (void *)param_1[2];
        sVar10 = param_1[3] - (long)pvVar9;
        uVar7 = (long)sVar10 >> 2;
      }
      else {
        if (uVar14 != 0) {
          uVar14 = uVar14 * 4;
          goto LAB_00ae2ccc;
        }
        uVar14 = 0;
        pvVar8 = (void *)0x0;
      }
      if (uVar7 != 0) {
        memmove(pvVar8,pvVar9,sVar10);
      }
      memset((void *)((long)pvVar8 + sVar10),0,uVar13 * 4);
      if ((void *)param_1[2] != (void *)0x0) {
        operator_delete((void *)param_1[2]);
      }
      param_1[2] = (long)pvVar8;
      param_1[3] = (long)((long)((long)pvVar8 + sVar10) + uVar13 * 4);
      param_1[4] = (long)pvVar8 + uVar14;
      goto LAB_00ae2764;
    }
    memset(pvVar8,0,uVar13 * 4);
    param_1[3] = param_1[3] + uVar13 * 4;
    pvVar8 = (void *)param_1[5];
    pvVar9 = (void *)param_1[6];
    sVar10 = (long)pvVar9 - (long)pvVar8;
  }
  uVar7 = (long)sVar10 >> 2;
  if (uVar12 <= uVar7) {
    if (uVar12 < uVar7) {
      param_1[6] = (long)((long)pvVar8 + uVar12 * 4);
    }
    goto LAB_00ae2788;
  }
  uVar13 = uVar12 - uVar7;
  if (uVar13 == 0) goto LAB_00ae2788;
  if (uVar13 <= (ulong)(param_1[7] - (long)pvVar9 >> 2)) {
    memset(pvVar9,0,uVar13 * 4);
    param_1[6] = param_1[6] + uVar13 * 4;
    goto LAB_00ae2788;
  }
  if (0x3fffffffffffffff - uVar7 < uVar13) {
LAB_00ae2d20:
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar14 = uVar13;
  if (uVar13 < uVar7) {
    uVar14 = uVar7;
  }
  uVar14 = uVar14 + uVar7;
  if ((uVar14 < uVar7) || (0x3fffffffffffffff < uVar14)) {
    uVar14 = 0xfffffffffffffffc;
LAB_00ae2cf0:
    pvVar9 = operator_new(uVar14);
    pvVar8 = (void *)param_1[5];
    sVar10 = param_1[6] - (long)pvVar8;
    uVar7 = (long)sVar10 >> 2;
  }
  else {
    if (uVar14 != 0) {
      uVar14 = uVar14 * 4;
      goto LAB_00ae2cf0;
    }
    uVar14 = 0;
    pvVar9 = (void *)0x0;
  }
  if (uVar7 != 0) {
    memmove(pvVar9,pvVar8,sVar10);
  }
  memset((void *)((long)pvVar9 + sVar10),0,uVar13 * 4);
  if ((void *)param_1[5] != (void *)0x0) {
    operator_delete((void *)param_1[5]);
  }
  param_1[5] = (long)pvVar9;
  param_1[6] = (long)((long)((long)pvVar9 + sVar10) + uVar13 * 4);
  param_1[7] = (long)pvVar9 + uVar14;
LAB_00ae2788:
  if (param_1[1] != 0) {
    if (local_10 == local_8) {
      FUN_005e1f14(&local_18,param_1 + 1);
    }
    else {
      if (local_10 != (ulong *)0x0) {
        *local_10 = param_1[1];
      }
      local_10 = local_10 + 1;
    }
  }
  uVar13 = ((ulong *)*param_1)[1];
  uVar7 = *(ulong *)*param_1;
  do {
    while( true ) {
      if (uVar7 == uVar13) {
        uVar7 = uVar11 & 0xffffffff;
        while (local_18 != local_10) {
          local_10 = local_10 + -1;
          uVar13 = *local_10;
          uVar6 = *(uint *)(uVar13 + 0xd8);
          if (uVar6 < uVar2) {
            uVar3 = (int)uVar7 - 1;
            uVar7 = (ulong)uVar3;
            *(uint *)(param_1[5] + (long)(int)uVar6 * 4) = uVar3;
            *(uint *)(param_1[2] + (long)(int)uVar3 * 4) = uVar6;
          }
          puVar15 = *(ulong **)(uVar13 + 0x20);
          puVar1 = puVar15 + (ulong)*(uint *)(uVar13 + 0x28) * 2;
          for (; puVar15 != puVar1; puVar15 = puVar15 + 2) {
            local_20 = *puVar15 & 0xfffffffffffffff8;
            uVar6 = *(uint *)(local_20 + 0xd8);
            if ((uVar6 < uVar2) &&
               (iVar4 = *(int *)(param_1[5] + (ulong)uVar6 * 4) + -1,
               *(int *)(param_1[5] + (ulong)uVar6 * 4) = iVar4, iVar4 == 0)) {
              if (local_10 == local_8) {
                FUN_005e1f14(&local_18,&local_20);
              }
              else {
                if (local_10 != (ulong *)0x0) {
                  *local_10 = local_20;
                }
                local_10 = local_10 + 1;
              }
            }
          }
        }
        uVar7 = param_1[9];
        if (uVar7 * 0x40 < uVar12) {
          uVar12 = (ulong)(uVar2 + 0x3f >> 6);
          if (uVar12 < uVar7 * 2) {
            uVar12 = uVar7 * 2;
          }
          pvVar8 = realloc((void *)param_1[8],uVar12 << 3);
          if (pvVar8 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          param_1[8] = (long)pvVar8;
          param_1[9] = uVar12;
          uVar6 = *(uint *)(param_1 + 10);
          uVar3 = uVar6 + 0x3f >> 6;
          uVar13 = (ulong)uVar3;
          if ((uVar13 < uVar12) && (uVar12 - uVar13 != 0)) {
            memset((void *)((long)pvVar8 + uVar13 * 8),0,(uVar12 - uVar13) * 8);
            uVar6 = *(uint *)(param_1 + 10);
            pvVar8 = (void *)param_1[8];
          }
          if ((uVar6 & 0x3f) != 0) {
            uVar3 = uVar3 - 1;
            *(ulong *)((long)pvVar8 + (ulong)uVar3 * 8) =
                 *(ulong *)((long)pvVar8 + (ulong)uVar3 * 8) &
                 (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
            pvVar8 = (void *)param_1[8];
          }
          lVar5 = param_1[9] - (uVar7 & 0xffffffff);
          if (lVar5 != 0) {
            memset((void *)((long)pvVar8 + (uVar7 & 0xffffffff) * 8),0,lVar5 * 8);
          }
        }
        uVar6 = *(uint *)(param_1 + 10);
        if (uVar6 < uVar2) {
          uVar3 = uVar6 + 0x3f >> 6;
          uVar12 = (ulong)uVar3;
          if (uVar12 < (ulong)param_1[9]) {
            lVar5 = param_1[9] - uVar12;
            if (lVar5 != 0) {
              memset((void *)(param_1[8] + uVar12 * 8),0,lVar5 * 8);
              uVar6 = *(uint *)(param_1 + 10);
            }
          }
          if ((uVar6 & 0x3f) != 0) {
            uVar3 = uVar3 - 1;
            *(ulong *)(param_1[8] + (ulong)uVar3 * 8) =
                 *(ulong *)(param_1[8] + (ulong)uVar3 * 8) &
                 (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
            uVar6 = *(uint *)(param_1 + 10);
          }
        }
        *(uint *)(param_1 + 10) = uVar2;
        if (uVar2 < uVar6) {
          uVar2 = uVar2 + 0x3f >> 6;
          uVar12 = (ulong)uVar2;
          if (uVar12 < (ulong)param_1[9]) {
            lVar5 = param_1[9] - uVar12;
            if (lVar5 != 0) {
              memset((void *)(param_1[8] + uVar12 * 8),0,lVar5 * 8);
              uVar11 = (ulong)*(uint *)(param_1 + 10);
            }
          }
          if ((uVar11 & 0x3f) != 0) {
            uVar2 = uVar2 - 1;
            *(ulong *)(param_1[8] + (ulong)uVar2 * 8) =
                 *(ulong *)(param_1[8] + (ulong)uVar2 * 8) &
                 (-1L << ((uint)uVar11 & 0x3f) ^ 0xffffffffffffffffU);
          }
        }
        if (local_18 != (ulong *)0x0) {
          operator_delete(local_18);
        }
        return;
      }
      iVar4 = *(int *)(uVar7 + 0x78);
      *(int *)(param_1[5] + (long)*(int *)(uVar7 + 0xd8) * 4) = iVar4;
      if (iVar4 == 0) break;
LAB_00ae27d4:
      uVar7 = uVar7 + 0x128;
    }
    local_20 = uVar7;
    if (local_10 == local_8) {
      FUN_0091c568(&local_18,&local_20);
      goto LAB_00ae27d4;
    }
    if (local_10 != (ulong *)0x0) {
      *local_10 = uVar7;
    }
    local_10 = local_10 + 1;
    uVar7 = uVar7 + 0x128;
  } while( true );
}


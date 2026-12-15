// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00d64aac
// address: 0xd64aac
// body: available
// range: 0xd64aac-0xd64f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd64f54 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d64aac(long *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ulong local_20;
  ulong local_18;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar8 = *param_1;
  local_20 = param_2;
  local_18 = param_3;
  if (uVar2 == 0) {
LAB_00d64c60:
    uVar2 = uVar2 * 2;
LAB_00d64c64:
    FUN_00d64884(param_1,uVar2);
    FUN_00d645dc(param_1,&local_20,&local_8);
    iVar7 = (int)param_1[1] + 1;
    puVar14 = local_8;
LAB_00d64ba8:
    *(int *)(param_1 + 1) = iVar7;
    if (*puVar14 != 0xfffffffffffffff8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    *puVar14 = local_20;
    puVar14[1] = 0;
    uVar6 = 0;
    puVar14[2] = 0;
    puVar12 = (undefined8 *)0x0;
    puVar10 = (undefined8 *)0x0;
    puVar14[3] = 0;
    uVar9 = local_18 & 0xffffffff;
    uVar3 = local_18;
  }
  else {
    uVar3 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar13 = (ulong *)(lVar8 + uVar3 * 0x20);
    uVar9 = *(ulong *)(lVar8 + uVar3 * 0x20);
    puVar14 = puVar13;
    if (param_2 != uVar9) {
      if (uVar9 != 0xfffffffffffffff8) {
        iVar7 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            puVar13 = puVar14;
          }
          uVar1 = (int)uVar3 + iVar7;
          iVar7 = iVar7 + 1;
          uVar3 = (ulong)(uVar1 & uVar2 - 1);
          puVar14 = (ulong *)(lVar8 + uVar3 * 0x20);
          uVar9 = *(ulong *)(lVar8 + uVar3 * 0x20);
          if (param_2 == uVar9) goto LAB_00d64b00;
        } while (uVar9 != 0xfffffffffffffff8);
        if (puVar13 == (ulong *)0x0) {
          puVar13 = puVar14;
        }
      }
      iVar7 = (int)param_1[1] + 1;
      if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_00d64c60;
      puVar14 = puVar13;
      if ((uVar2 - *(int *)((long)param_1 + 0xc)) - iVar7 <= uVar2 >> 3) goto LAB_00d64c64;
      goto LAB_00d64ba8;
    }
LAB_00d64b00:
    puVar10 = (undefined8 *)puVar14[1];
    puVar12 = (undefined8 *)puVar14[2];
    local_18._0_4_ = (int)param_3;
    uVar9 = param_3 & 0xffffffff;
    uVar4 = 0;
    uVar6 = ((long)puVar12 - (long)puVar10 >> 3) * 0x6db6db6db6db6db7;
    puVar11 = puVar10;
    uVar3 = param_3;
    if (uVar9 < uVar6) goto LAB_00d64b40;
  }
  local_18 = uVar3;
  uVar2 = (int)local_18 + 1;
  uVar3 = (ulong)uVar2;
  if (uVar6 < uVar3) {
    uVar3 = uVar3 - uVar6;
    if (uVar3 != 0) {
      if (uVar3 <= (ulong)(((long)(puVar14[3] - (long)puVar12) >> 3) * 0x6db6db6db6db6db7)) {
        uVar9 = uVar3;
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12[3] = 0;
            puVar12[4] = 0;
            puVar12[5] = 0;
            puVar12[6] = 0;
          }
          uVar9 = uVar9 - 1;
          puVar12 = puVar12 + 7;
        } while (uVar9 != 0);
        uVar9 = local_18 & 0xffffffff;
        uVar4 = 1;
        puVar14[2] = puVar14[2] + uVar3 * 0x38;
        puVar11 = (undefined8 *)puVar14[1];
        goto LAB_00d64b40;
      }
      if (0x492492492492492 - uVar6 < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::_M_default_append");
      }
      uVar9 = uVar3;
      if (uVar3 < uVar6) {
        uVar9 = uVar6;
      }
      uVar9 = uVar9 + uVar6;
      if ((uVar9 < uVar6) || (0x492492492492492 < uVar9)) {
        uVar9 = 0xfffffffffffffff0;
LAB_00d64ed8:
        puVar11 = operator_new(uVar9);
        puVar12 = (undefined8 *)puVar14[2];
        puVar10 = (undefined8 *)puVar14[1];
      }
      else {
        if (uVar9 != 0) {
          uVar9 = uVar9 * 0x38;
          goto LAB_00d64ed8;
        }
        puVar11 = (undefined8 *)0x0;
        uVar9 = 0;
      }
      if (puVar10 == puVar12) {
        puVar12 = puVar11;
      }
      else {
        puVar5 = puVar11;
        puVar15 = puVar10;
        do {
          if (puVar5 != (undefined8 *)0x0) {
            puVar5[1] = 0;
            puVar5[2] = 0;
            *puVar5 = 0;
            *puVar5 = *puVar15;
            *puVar15 = 0;
            uVar4 = puVar5[1];
            puVar5[1] = puVar15[1];
            puVar15[1] = uVar4;
            uVar4 = puVar5[2];
            puVar5[2] = puVar15[2];
            puVar15[2] = uVar4;
            puVar5[4] = 0;
            puVar5[5] = 0;
            puVar5[3] = 0;
            puVar5[3] = puVar15[3];
            puVar15[3] = 0;
            uVar4 = puVar5[4];
            puVar5[4] = puVar15[4];
            puVar15[4] = uVar4;
            uVar4 = puVar5[5];
            puVar5[5] = puVar15[5];
            puVar15[5] = uVar4;
            puVar5[6] = puVar15[6];
          }
          puVar15 = puVar15 + 7;
          puVar5 = puVar5 + 7;
        } while (puVar15 != puVar12);
        puVar12 = puVar11 + ((((ulong)((long)puVar15 - (long)(puVar10 + 7)) >> 3) *
                              0xdb6db6db6db6db7 & 0x1fffffffffffffff) + 1) * 7;
      }
      puVar10 = puVar12;
      uVar6 = uVar3;
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[3] = 0;
          puVar10[4] = 0;
          puVar10[5] = 0;
          puVar10[6] = 0;
        }
        uVar6 = uVar6 - 1;
        puVar10 = puVar10 + 7;
      } while (uVar6 != 0);
      puVar10 = (undefined8 *)puVar14[1];
      puVar15 = (undefined8 *)puVar14[2];
      if (puVar10 != puVar15) {
        do {
          if ((void *)puVar10[3] != (void *)0x0) {
            operator_delete((void *)puVar10[3]);
          }
          if ((void *)*puVar10 != (void *)0x0) {
            operator_delete((void *)*puVar10);
          }
          puVar10 = puVar10 + 7;
        } while (puVar15 != puVar10);
        puVar15 = (undefined8 *)puVar14[1];
      }
      if (puVar15 != (undefined8 *)0x0) {
        operator_delete(puVar15);
      }
      puVar14[1] = (ulong)puVar11;
      puVar14[2] = (ulong)(puVar12 + uVar3 * 7);
      puVar14[3] = (long)puVar11 + uVar9;
      uVar4 = 1;
      uVar9 = local_18 & 0xffffffff;
      goto LAB_00d64b40;
    }
  }
  else if (uVar3 < uVar6) {
    puVar11 = puVar10 + uVar3 * 7;
    if (puVar11 != puVar12) {
      puVar10 = puVar11;
      do {
        if ((void *)puVar10[3] != (void *)0x0) {
          operator_delete((void *)puVar10[3]);
        }
        if ((void *)*puVar10 != (void *)0x0) {
          operator_delete((void *)*puVar10);
        }
        puVar10 = puVar10 + 7;
      } while (puVar10 != puVar12);
      uVar9 = local_18 & 0xffffffff;
      puVar10 = (undefined8 *)puVar14[1];
    }
    puVar14[2] = (ulong)puVar11;
    uVar4 = 1;
    puVar11 = puVar10;
    goto LAB_00d64b40;
  }
  uVar4 = 1;
  puVar11 = puVar10;
LAB_00d64b40:
  puVar11[uVar9 * 7 + 6] = puVar11[uVar9 * 7 + 6] | param_4;
  return uVar4;
}


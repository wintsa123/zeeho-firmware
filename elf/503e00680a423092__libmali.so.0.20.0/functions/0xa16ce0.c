// 功能：功能未能确认；可见对 memmove、NEON_ext 的调用。
// rea decompile_all
// name: FUN_00a16ce0
// address: 0xa16ce0
// body: available
// range: 0xa16ce0-0xa1724f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa1724c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a16ce0(long *param_1,undefined8 *param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  size_t sVar16;
  void *pvVar17;
  void *__dest;
  undefined1 auVar18 [16];
  
  uVar11 = *param_3;
  uVar10 = *param_4;
  if (uVar11 == uVar10) {
    return;
  }
  puVar8 = (undefined8 *)param_1[1];
  lVar14 = uVar11 - uVar10;
  uVar5 = lVar14 >> 3;
  if (uVar5 <= (ulong)(param_1[2] - (long)puVar8 >> 3)) {
    sVar16 = (long)puVar8 - (long)param_2;
    uVar12 = (long)sVar16 >> 3;
    puVar6 = param_2;
    if (uVar5 < uVar12) {
      pvVar17 = (void *)((long)puVar8 - lVar14);
      puVar15 = puVar8;
      if ((long)puVar8 - (long)pvVar17 >> 3 != 0) {
        puVar15 = memmove(puVar8,pvVar17,(long)puVar8 - (long)pvVar17);
        puVar8 = (undefined8 *)param_1[1];
      }
      sVar16 = (long)pvVar17 - (long)param_2;
      param_1[1] = (long)puVar8 + lVar14;
      if ((long)sVar16 >> 3 != 0) {
        memmove((void *)((long)puVar15 - sVar16),param_2,sVar16);
      }
      puVar8 = (undefined8 *)*param_3;
      lVar14 = (long)puVar8 - *param_4;
      uVar10 = lVar14 >> 3;
      if ((long)uVar10 < 1) {
        return;
      }
      if ((puVar8 + -uVar10 < (undefined8 *)((long)param_2 + lVar14) && param_2 < puVar8) ||
         (uVar10 < 0xe)) {
        puVar6 = puVar8 + -1;
        do {
          puVar15 = puVar6 + -1;
          *param_2 = *puVar6;
          puVar6 = puVar15;
          param_2 = param_2 + 1;
        } while (puVar15 != (undefined8 *)((long)puVar8 + (-8 - lVar14)));
        return;
      }
      uVar5 = (ulong)puVar8 >> 3 & 1;
      uVar11 = uVar10;
      if (uVar5 < uVar10) {
        uVar11 = uVar5;
      }
      if (uVar11 == 0) {
        puVar15 = puVar8;
      }
      else {
        *param_2 = puVar8[-1];
        puVar15 = puVar8 + -1;
        puVar6 = param_2 + 1;
      }
      uVar5 = ((uVar10 - uVar11) - 2 >> 1) + 1;
      lVar14 = uVar5 * 2;
      uVar12 = 0;
      pauVar3 = (undefined1 (*) [16])(puVar8 + (-2 - uVar11));
      puVar8 = param_2 + uVar11;
      do {
        uVar12 = uVar12 + 1;
        auVar18 = NEON_ext(*pauVar3,*pauVar3,8,1);
        puVar8[1] = auVar18._8_8_;
        *puVar8 = auVar18._0_8_;
        pauVar3 = pauVar3 + -1;
        puVar8 = puVar8 + 2;
      } while (uVar12 < uVar5);
      puVar15 = puVar15 + uVar5 * -2;
      if (lVar14 == uVar10 - uVar11) {
        return;
      }
    }
    else {
      puVar15 = (undefined8 *)(uVar11 - sVar16);
      uVar7 = (long)((long)puVar15 - uVar10) >> 3;
      if (0 < (long)uVar7) {
        puVar13 = (undefined8 *)((long)puVar8 + ((long)puVar15 - uVar10));
        puVar4 = puVar15;
        if (((undefined8 *)(uVar11 + (uVar7 * -8 - sVar16)) < puVar13 && puVar8 < puVar15) ||
           (uVar7 < 0xe)) {
          do {
            puVar9 = puVar8 + 1;
            *puVar8 = puVar4[-1];
            puVar8 = puVar9;
            puVar4 = puVar4 + -1;
          } while (puVar13 != puVar9);
        }
        else {
          uVar1 = uVar11 + (-0x10 - sVar16) >> 3 & 1;
          uVar10 = uVar7;
          if (uVar1 < uVar7) {
            uVar10 = uVar1;
          }
          puVar13 = puVar15;
          puVar4 = puVar8;
          if (uVar10 != 0) {
            puVar13 = puVar15 + -1;
            puVar4 = puVar8 + 1;
            *puVar8 = *puVar13;
          }
          uVar1 = ((uVar7 - uVar10) - 2 >> 1) + 1;
          uVar2 = 0;
          puVar8 = puVar8 + uVar10;
          pauVar3 = (undefined1 (*) [16])(uVar11 + (-0x10 - sVar16) + uVar10 * -8);
          do {
            uVar2 = uVar2 + 1;
            auVar18 = NEON_ext(*pauVar3,*pauVar3,8,1);
            puVar8[1] = auVar18._8_8_;
            *puVar8 = auVar18._0_8_;
            puVar8 = puVar8 + 2;
            pauVar3 = pauVar3 + -1;
          } while (uVar2 < uVar1);
          if (uVar7 - uVar10 != uVar1 * 2) {
            puVar4[uVar1 * 2] = puVar13[uVar1 * -2 + -1];
          }
        }
        puVar8 = (undefined8 *)param_1[1];
      }
      puVar8 = puVar8 + (uVar5 - uVar12);
      param_1[1] = (long)puVar8;
      if (uVar12 != 0) {
        memmove(puVar8,param_2,sVar16);
        puVar8 = (undefined8 *)param_1[1];
      }
      param_1[1] = (long)puVar8 + sVar16;
      puVar8 = (undefined8 *)*param_3;
      uVar10 = (long)puVar8 - (long)puVar15 >> 3;
      if ((long)uVar10 < 1) {
        return;
      }
      puVar15 = (undefined8 *)((long)param_2 + ((long)puVar8 - (long)puVar15));
      if ((puVar8 + -uVar10 < puVar15 && param_2 < puVar8) || (uVar10 < 0xe)) {
        do {
          puVar8 = puVar8 + -1;
          puVar6 = param_2 + 1;
          *param_2 = *puVar8;
          param_2 = puVar6;
        } while (puVar6 != puVar15);
        return;
      }
      uVar5 = (ulong)puVar8 >> 3 & 1;
      uVar11 = uVar10;
      if (uVar5 < uVar10) {
        uVar11 = uVar5;
      }
      if (uVar11 == 0) {
        puVar15 = puVar8;
      }
      else {
        *param_2 = puVar8[-1];
        puVar15 = puVar8 + -1;
        puVar6 = param_2 + 1;
      }
      uVar5 = ((uVar10 - uVar11) - 2 >> 1) + 1;
      lVar14 = uVar5 * 2;
      uVar12 = 0;
      pauVar3 = (undefined1 (*) [16])(puVar8 + (-2 - uVar11));
      puVar8 = param_2 + uVar11;
      do {
        uVar12 = uVar12 + 1;
        auVar18 = NEON_ext(*pauVar3,*pauVar3,8,1);
        puVar8[1] = auVar18._8_8_;
        *puVar8 = auVar18._0_8_;
        pauVar3 = pauVar3 + -1;
        puVar8 = puVar8 + 2;
      } while (uVar12 < uVar5);
      puVar15 = puVar15 + uVar5 * -2;
      if (uVar10 - uVar11 == lVar14) {
        return;
      }
    }
    puVar6[lVar14] = puVar15[-1];
    return;
  }
  pvVar17 = (void *)*param_1;
  uVar10 = (long)puVar8 - (long)pvVar17 >> 3;
  if (0x1fffffffffffffff - uVar10 < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar5 < uVar10) {
    uVar5 = uVar10;
  }
  uVar5 = uVar5 + uVar10;
  if ((uVar5 < uVar10) || (0x1fffffffffffffff < uVar5)) {
    uVar10 = 0xfffffffffffffff8;
  }
  else {
    uVar10 = uVar5 * 8;
    if (uVar5 == 0) {
      uVar10 = 0;
      __dest = (void *)0x0;
      goto LAB_00a1703c;
    }
  }
  __dest = operator_new(uVar10);
  pvVar17 = (void *)*param_1;
LAB_00a1703c:
  sVar16 = (long)param_2 - (long)pvVar17;
  if ((long)sVar16 >> 3 != 0) {
    memmove(__dest,pvVar17,sVar16);
  }
  puVar6 = (undefined8 *)*param_3;
  puVar8 = (undefined8 *)((long)__dest + sVar16);
  lVar14 = (long)puVar6 - *param_4;
  uVar11 = lVar14 >> 3;
  if (0 < (long)uVar11) {
    if ((puVar6 + -uVar11 < (undefined8 *)((long)__dest + sVar16 + lVar14) && puVar8 < puVar6) ||
       (uVar11 < 0xe)) {
      puVar15 = puVar8;
      do {
        puVar6 = puVar6 + -1;
        puVar13 = puVar15 + 1;
        *puVar15 = *puVar6;
        puVar15 = puVar13;
      } while (puVar13 != (undefined8 *)((long)puVar8 + lVar14));
    }
    else {
      uVar12 = (ulong)puVar6 >> 3 & 1;
      uVar5 = uVar11;
      if (uVar12 < uVar11) {
        uVar5 = uVar12;
      }
      if (uVar5 == 0) {
        puVar15 = puVar6;
        puVar13 = puVar8;
      }
      else {
        *puVar8 = puVar6[-1];
        puVar15 = puVar6 + -1;
        puVar13 = puVar8 + 1;
      }
      uVar12 = ((uVar11 - uVar5) - 2 >> 1) + 1;
      uVar7 = 0;
      puVar4 = (undefined8 *)((long)__dest + sVar16 + uVar5 * 8);
      pauVar3 = (undefined1 (*) [16])(puVar6 + (-2 - uVar5));
      do {
        uVar7 = uVar7 + 1;
        auVar18 = NEON_ext(*pauVar3,*pauVar3,8,1);
        puVar4[1] = auVar18._8_8_;
        *puVar4 = auVar18._0_8_;
        puVar4 = puVar4 + 2;
        pauVar3 = pauVar3 + -1;
      } while (uVar7 < uVar12);
      if (uVar11 - uVar5 != uVar12 * 2) {
        puVar13[uVar12 * 2] = puVar15[uVar12 * -2 + -1];
      }
    }
    puVar8 = (undefined8 *)((long)puVar8 + lVar14);
  }
  sVar16 = param_1[1] - (long)param_2;
  if ((long)sVar16 >> 3 != 0) {
    puVar8 = memmove(puVar8,param_2,sVar16);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)__dest;
  param_1[1] = (long)puVar8 + sVar16;
  param_1[2] = (long)__dest + uVar10;
  return;
}


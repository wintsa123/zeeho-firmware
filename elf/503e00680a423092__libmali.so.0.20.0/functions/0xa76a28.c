// 功能：功能未能确认；可见对 std::__throw_bad_alloc、qsort 的调用。
// rea decompile_all
// name: FUN_00a76a28
// address: 0xa76a28
// body: available
// range: 0xa76a28-0xa76d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa76d58 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a76a28(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  size_t __nmemb;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  
  if (*(int *)(param_2 + 1) == 0) {
LAB_00a76c8c:
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  else {
    plVar8 = (long *)*param_2;
    plVar1 = plVar8 + (ulong)*(uint *)(param_2 + 2) * 2;
    if (plVar8 == plVar1) goto LAB_00a76c8c;
    if ((*plVar8 == -8) || (*plVar8 == -0x10)) {
      plVar4 = plVar8 + 2;
      do {
        plVar8 = plVar4;
        if (plVar1 == plVar8) goto LAB_00a76c8c;
        plVar4 = plVar8 + 2;
      } while ((*plVar8 == -8) || (*plVar8 == -0x10));
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    lVar10 = 0;
    plVar4 = plVar8;
    while (plVar1 != plVar4 + 2) {
      if ((plVar4[2] == -8) || (plVar6 = plVar4 + 2, plVar4[2] == -0x10)) {
        plVar4 = plVar4 + 4;
        do {
          plVar6 = plVar4;
          if (plVar1 == plVar6) goto LAB_00a76ab0;
          plVar4 = plVar6 + 2;
        } while ((*plVar6 == -8) || (*plVar6 == -0x10));
      }
      plVar4 = plVar6;
      lVar10 = lVar10 + 1;
    }
LAB_00a76ab0:
    lVar10 = lVar10 + 1;
    if (0xfffffffffffffff < lVar10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar4 = operator_new(lVar10 * 0x10);
    *param_1 = plVar4;
    param_1[2] = plVar4 + lVar10 * 2;
    while( true ) {
      if (plVar4 != (long *)0x0) {
        lVar10 = plVar8[1];
        *plVar4 = *plVar8;
        plVar4[1] = lVar10;
      }
      if (plVar1 == plVar8 + 2) break;
      if ((plVar8[2] == -8) || (plVar6 = plVar8 + 2, plVar8[2] == -0x10)) {
        plVar8 = plVar8 + 4;
        do {
          plVar6 = plVar8;
          if (plVar1 == plVar6) goto LAB_00a76b18;
          plVar8 = plVar6 + 2;
        } while ((*plVar6 == -8) || (*plVar6 == -0x10));
      }
      plVar8 = plVar6;
      plVar4 = plVar4 + 2;
    }
LAB_00a76b18:
    param_1[1] = plVar4 + 2;
    __nmemb = (long)(plVar4 + 2) - (long)*param_1 >> 4;
    if (1 < (long)__nmemb) {
      qsort((void *)*param_1,__nmemb,0x10,FUN_00a76978);
    }
  }
  iVar2 = *(int *)(param_2 + 1);
  if (iVar2 == 0) {
    if (*(int *)((long)param_2 + 0xc) == 0) {
      return param_1;
    }
    uVar3 = *(uint *)(param_2 + 2);
    uVar9 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete((void *)*param_2);
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = 0;
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      return param_1;
    }
LAB_00a76b80:
    puVar5 = (undefined8 *)*param_2;
    puVar7 = puVar5 + uVar9 * 2;
    for (; puVar5 != puVar7; puVar5 = puVar5 + 2) {
      *puVar5 = 0xfffffffffffffff8;
    }
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    return param_1;
  }
  uVar3 = *(uint *)(param_2 + 2);
  uVar9 = (ulong)uVar3;
  if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) goto LAB_00a76b80;
  if (iVar2 + -1 != 0) {
    uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f);
    if (0x40 < (int)uVar11) {
      if (uVar11 == uVar3) {
        puVar7 = (undefined8 *)*param_2;
        *(undefined4 *)(param_2 + 1) = 0;
        puVar5 = puVar7 + (ulong)uVar11 * 2;
        *(undefined4 *)((long)param_2 + 0xc) = 0;
        for (; puVar7 != puVar5; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        return param_1;
      }
      goto LAB_00a76cdc;
    }
  }
  uVar11 = 0x40;
LAB_00a76cdc:
  operator_delete((void *)*param_2);
  uVar3 = (uVar11 << 2) / 3 + 1;
  uVar3 = uVar3 | uVar3 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  lVar10 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
  *(int *)(param_2 + 2) = (int)lVar10;
  puVar7 = operator_new(lVar10 * 0x10);
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = puVar7;
  *(undefined4 *)((long)param_2 + 0xc) = 0;
  puVar5 = puVar7 + (ulong)*(uint *)(param_2 + 2) * 2;
  for (; puVar7 != puVar5; puVar7 = puVar7 + 2) {
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0xfffffffffffffff8;
    }
  }
  return param_1;
}


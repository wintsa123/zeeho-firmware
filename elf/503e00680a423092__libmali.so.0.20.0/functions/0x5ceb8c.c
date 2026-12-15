// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_005ceb8c
// address: 0x5ceb8c
// body: available
// range: 0x5ceb8c-0x5cee4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5cee4c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ceb8c(undefined8 *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined2 local_8;
  char local_6;
  int local_4;
  
  local_4 = 0;
  plVar8 = (long *)param_1[3];
  iVar1 = (int)plVar8[1];
  if ((iVar1 == 0) || (1 < *(uint *)param_1[1])) {
    return;
  }
  lVar12 = 0;
  iVar3 = 1;
LAB_005cec20:
  iVar11 = iVar3;
  plVar8 = (long *)(*plVar8 + lVar12);
  if (*(char *)(plVar8[5] + 0xe9) != '\0') {
    if (*(char *)(plVar8[5] + 0xe0) == '\0') {
      if ((int)plVar8[6] == 0) {
LAB_005cec48:
        if (*(long *)(param_2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(param_2 + 0x18))(&local_8,param_2,plVar8);
        if (local_6 != '\0') {
          plVar9 = (long *)param_1[2];
          uVar4 = *(uint *)(plVar9 + 1);
          if (*(uint *)((long)plVar9 + 0xc) <= uVar4) {
            FUN_00ffe354(plVar9,plVar9 + 2,0,2);
            uVar4 = *(uint *)(plVar9 + 1);
          }
          if (*plVar9 + (ulong)uVar4 * 2 != 0) {
            *(undefined2 *)(*plVar9 + (ulong)uVar4 * 2) = local_8;
            uVar4 = *(uint *)(plVar9 + 1);
          }
          *(uint *)(plVar9 + 1) = uVar4 + 1;
          plVar9 = (long *)*param_1;
          uVar4 = *(uint *)(plVar9 + 1);
          if (*(uint *)((long)plVar9 + 0xc) <= uVar4) {
            FUN_00ffe354(plVar9,plVar9 + 2,0,4);
            uVar4 = *(uint *)(plVar9 + 1);
          }
          *(int *)(*plVar9 + (ulong)uVar4 * 4) = local_4;
          *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
          lVar10 = *plVar8;
          uVar4 = *(uint *)param_1[1];
          plVar9 = *(long **)(param_1[4] + 0x70);
          *(uint *)param_1[1] = uVar4 + 1;
          lVar6 = (**(code **)(**(long **)(*plVar9 + 0x10) + 0x70))(*(long **)(*plVar9 + 0x10));
          uVar2 = *(uint *)(*(long *)(lVar10 + 0x28) + 4);
          lVar7 = ((ulong)uVar2 & 0x7fffffff) * 0x10;
          plVar8 = (long *)(*(ulong *)(plVar9[3] + lVar7) & 0xfffffffffffffff8);
          uVar5 = FUN_00a271f0(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x38) + 0x148),
                               *(undefined4 *)
                                (&DAT_011d22e8 +
                                (ulong)((*(uint *)(*(long *)(lVar6 + 0x108) +
                                                  (ulong)((uint)*(ushort *)(*plVar8 + 0x18) +
                                                         *(int *)(lVar6 + 0x110) *
                                                         (int)(*(long *)(lVar6 + 0xf8) -
                                                               *(long *)(lVar6 + 0xf0) >> 3)) * 0x18
                                                  ) >> 5) - 1) * 4 + (ulong)uVar4 * 0x10),plVar8);
          if ((int)uVar2 < 0) {
            lVar7 = *(long *)(plVar9[3] + lVar7 + 8);
          }
          else {
            lVar7 = *(long *)(plVar9[0x1f] + (ulong)uVar2 * 8);
          }
          for (; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
            if ((*(byte *)(lVar7 + 3) & 1) == 0) goto LAB_005cedb0;
          }
        }
      }
    }
    else if (((int)plVar8[6] == 2) && (*(char *)((long)plVar8 + 0x35) != '\0')) goto LAB_005cec48;
  }
  if (iVar11 == iVar1) {
    return;
  }
  goto LAB_005cec04;
LAB_005cedb0:
  while (lVar6 = *(long *)(lVar7 + 0x18), lVar6 != 0) {
    while ((*(byte *)(lVar6 + 3) & 1) != 0) {
      lVar6 = *(long *)(lVar6 + 0x18);
      if (lVar6 == 0) goto LAB_005cedc8;
    }
    FUN_00a78440(lVar7,uVar5);
    lVar7 = lVar6;
  }
LAB_005cedc8:
  FUN_00a78440(lVar7,uVar5);
  if (iVar11 == iVar1) {
    return;
  }
LAB_005cec04:
  lVar12 = lVar12 + 0x40;
  if (1 < *(uint *)param_1[1]) {
    return;
  }
  plVar8 = (long *)param_1[3];
  iVar3 = iVar11 + 1;
  local_4 = iVar11;
  goto LAB_005cec20;
}


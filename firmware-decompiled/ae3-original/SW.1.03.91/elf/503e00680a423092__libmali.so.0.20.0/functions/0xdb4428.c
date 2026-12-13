// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00db4428
// address: 0xdb4428
// body: available
// range: 0xdb4428-0xdb4627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdb4624 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00db4428(long *param_1,long *param_2)

{
  undefined8 uVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  ulong local_38;
  undefined4 local_30;
  long *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  plVar10 = (long *)**(undefined8 **)(*(long *)*param_2 + 0x20);
  local_18 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  lVar7 = *(long *)*param_2;
  local_50 = plVar10;
  local_20 = param_2;
  cVar2 = FUN_00ce15f8(param_2[1],&local_50,&local_40);
  if (cVar2 == '\0') {
    if (lVar7 != 0) goto LAB_00db44cc;
  }
  else {
    for (plVar3 = (long *)local_40[1]; (long *)lVar7 != plVar3; plVar3 = (long *)*plVar3) {
      if (plVar3 == (long *)0x0) goto LAB_00db44cc;
    }
  }
  lVar7 = *param_2;
  local_38 = local_38 & 0xffffffff00000000;
  local_40 = plVar10;
  cVar2 = FUN_00b51044(lVar7 + 8,&local_40,&local_48);
  if (cVar2 == '\0') {
    puVar9 = (undefined8 *)FUN_00cf2b64(lVar7 + 8,&local_40,&local_40,local_48);
    *puVar9 = local_40;
    *(undefined4 *)(puVar9 + 1) = (undefined4)local_38;
    local_38 = FUN_00e7d0bc(plVar10);
    local_30 = 0;
    local_40 = plVar10;
    FUN_00776784(&local_18,&local_40);
    FUN_00db42cc(&local_20);
  }
LAB_00db44cc:
  puVar9 = (undefined8 *)0x0;
  uVar8 = (long)local_10 - (long)local_18;
  local_40 = local_20;
  uVar5 = ((long)uVar8 >> 3) * -0x5555555555555555;
  if (uVar5 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar9 = operator_new(uVar8);
  }
  if (local_10 == local_18) {
    puVar4 = local_10;
    puVar6 = puVar9;
  }
  else {
    puVar6 = puVar9;
    puVar4 = local_18;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        uVar1 = puVar4[1];
        *puVar6 = *puVar4;
        puVar6[1] = uVar1;
        puVar6[2] = puVar4[2];
      }
      puVar4 = puVar4 + 3;
      puVar6 = puVar6 + 3;
    } while (local_10 != puVar4);
    puVar4 = local_18;
    puVar6 = puVar9 + ((((ulong)((long)local_10 - (long)(local_18 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                       0x1fffffffffffffff) + 1) * 3;
  }
  if (puVar4 != (undefined8 *)0x0) {
    operator_delete(puVar4);
  }
  *param_1 = (long)local_40;
  param_1[1] = (long)puVar9;
  param_1[2] = (long)puVar6;
  param_1[3] = (long)puVar9 + uVar8;
  return param_1;
}


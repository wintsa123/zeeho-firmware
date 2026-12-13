// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c21908
// address: 0xc21908
// body: available
// range: 0xc21908-0xc21a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc21a90 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00c21908(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long local_20;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar3 = FUN_00e9919c(*param_2,param_3);
  if (*(byte *)(lVar3 + 0x10) < 0x11) {
    cVar2 = FUN_00e8e9b0();
    if (cVar2 != '\0') {
      return param_2;
    }
    if (*(byte *)(param_2 + 2) < 0x11) {
      puVar5 = (undefined8 *)FUN_00e9b2cc(param_2,lVar3);
      puVar4 = (undefined8 *)FUN_00d82e4c(puVar5,param_1[0xc],0);
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = puVar5;
      }
      return puVar4;
    }
  }
  local_8 = 1;
  local_7 = 1;
  puVar4 = (undefined8 *)FUN_00ed403c(0x1c,param_2,lVar3,auStack_18,0);
  plVar6 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,puVar4);
    if (puVar4 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xc21a7c);
      _DAT_00000008 = plVar6;
      (*pcVar1)();
    }
    lVar3 = *plVar6;
    puVar4[4] = plVar6;
    puVar4[3] = lVar3;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 3;
    *plVar6 = (long)(puVar4 + 3);
  }
  FUN_00f115ec(puVar4,param_4,1);
  if (param_1[10] == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*(code *)param_1[0xb])(param_1 + 8,puVar4);
  local_20 = *param_1;
  if (local_20 != 0) {
    plVar6 = puVar4 + 6;
    FUN_00ef4498(&local_20,local_20,2);
    if (plVar6 == &local_20) {
      if (local_20 != 0) {
        FUN_00ef1b74(plVar6);
      }
    }
    else {
      if (puVar4[6] != 0) {
        FUN_00ef1b74(plVar6);
      }
      puVar4[6] = local_20;
      if (local_20 != 0) {
        FUN_00ef4ba0(&local_20,local_20,plVar6);
      }
    }
  }
  return puVar4;
}


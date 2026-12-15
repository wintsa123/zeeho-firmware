// 功能：功能未能确认；可见对 std::__throw_bad_function_call、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_009fa390
// address: 0x9fa390
// body: available
// range: 0x9fa390-0x9fa5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9fa5a0 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fa390(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_40 [16];
  code *local_30;
  code *local_28;
  undefined4 *local_20;
  undefined8 local_18;
  code *local_10;
  code *local_8;
  
  FUN_00b36ef8(auStack_40,*(undefined4 *)(param_1 + 0x70),0,0,0);
  if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_28)(auStack_40,param_2);
  puVar2 = *(undefined1 **)(param_2 + 0x18);
  if (puVar2 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar2 + 1;
    *puVar2 = 0x20;
  }
  else {
    FUN_0101f140(param_2,0x20);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(auStack_40,auStack_40,3);
  }
  FUN_009f9fe8(param_1,param_2);
  lVar4 = *(long *)(param_1 + 0x68);
  if (lVar4 != 0) {
    do {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
        lVar3 = FUN_0101f278(param_2,&DAT_01293788,2);
      }
      else {
        **(undefined2 **)(param_2 + 0x18) = 0x4c20;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
        lVar3 = param_2;
      }
      uVar1 = *(undefined4 *)(lVar4 + 0x70);
      local_20 = operator_new(4);
      *local_20 = uVar1;
      local_18 = 0;
      local_10 = FUN_009f8a34;
      local_8 = FUN_009f89e0;
      FUN_009f89e0(&local_20,lVar3);
      puVar2 = *(undefined1 **)(lVar3 + 0x18);
      if (puVar2 < *(undefined1 **)(lVar3 + 0x10)) {
        *(undefined1 **)(lVar3 + 0x18) = puVar2 + 1;
        *puVar2 = 0x20;
      }
      else {
        lVar3 = FUN_0101f140(lVar3,0x20);
      }
      FUN_009f9fe8(lVar4,lVar3);
      if (local_10 != (code *)0x0) {
        (*local_10)(&local_20,&local_20,3);
      }
      lVar4 = *(long *)(lVar4 + 0x68);
    } while (lVar4 != 0);
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 8) {
    param_2 = FUN_0101f278(param_2," weight:",8);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18)," weight:",8);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 8;
  }
  FUN_0101f0fc((double)*(float *)(param_1 + 0x74),param_2);
  return;
}


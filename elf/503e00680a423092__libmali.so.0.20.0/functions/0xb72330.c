// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00b72330
// address: 0xb72330
// body: available
// range: 0xb72330-0xb724c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb724c4 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b72330(undefined8 param_1,undefined8 param_2,undefined1 *param_3,long param_4)

{
  undefined1 auStack_a0 [16];
  code *local_90;
  code *local_88;
  undefined1 auStack_80 [16];
  code *local_70;
  code *local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 *local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 *local_8;
  
  *param_3 = *(undefined1 *)(param_4 + 0x25);
  param_3[1] = *(undefined1 *)(param_4 + 0x26);
  param_3[2] = *(undefined1 *)(param_4 + 0x27);
  param_3[3] = *(undefined1 *)(param_4 + 0x28);
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_4 + 0x30);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_4 + 0x38);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_4 + 0x3c);
  param_3[0x18] = *(undefined1 *)(param_4 + 0x40);
  param_3[0x19] = *(undefined1 *)(param_4 + 0x41);
  *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_4 + 0x4c);
  *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_4 + 0x50);
  param_3[0x40] = *(undefined1 *)(param_4 + 0x295);
  param_3[0x41] = *(undefined1 *)(param_4 + 0x297);
  param_3[0x42] = *(undefined1 *)(param_4 + 0x298);
  *(int *)(param_3 + 0x44) = (int)*(undefined8 *)(param_4 + 0x288);
  if (*(long *)(param_4 + 0x2a0) != 0) {
    local_40 = 1;
    local_38 = param_3 + 0x48;
    local_48 = 0;
    local_50 = 0;
    local_58 = 0;
    local_60 = &PTR_FUN_01396850;
    FUN_00a2406c(auStack_a0);
    if (local_90 == (code *)0x0) goto LAB_00b724c4;
    (*local_88)(auStack_a0,&local_60);
    if (local_90 != (code *)0x0) {
      (*local_90)(auStack_a0,auStack_a0,3);
    }
    FUN_0101eb04(&local_60);
  }
  if (*(long *)(param_4 + 0x2a8) != 0) {
    local_18 = 0;
    local_8 = param_3 + 0x60;
    local_10 = 1;
    local_20 = 0;
    local_28 = 0;
    local_30 = &PTR_FUN_01396850;
    FUN_00a2406c(auStack_80);
    if (local_70 == (code *)0x0) {
LAB_00b724c4:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_68)(auStack_80,&local_30);
    if (local_70 != (code *)0x0) {
      (*local_70)(auStack_80,auStack_80,3);
    }
    FUN_0101eb04(&local_30);
  }
  return;
}


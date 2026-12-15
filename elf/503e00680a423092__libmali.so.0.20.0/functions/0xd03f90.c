// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00d03f90
// address: 0xd03f90
// body: available
// range: 0xd03f90-0xd0417b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd04178 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d03f90(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long local_c0;
  undefined1 auStack_b0 [16];
  code *local_a0;
  code *local_98;
  long local_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  code *local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  undefined1 auStack_50 [16];
  code *local_40;
  code *local_38;
  long local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  FUN_00e7f004(&local_60);
  local_a0 = (code *)0x0;
  if (local_40 != (code *)0x0) {
    (*local_40)(auStack_b0,auStack_50,2);
    local_98 = local_38;
    local_a0 = local_40;
  }
  local_90 = local_30;
  local_88 = local_28;
  local_70 = (code *)0x0;
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_80,auStack_20,2);
    local_68 = local_8;
    local_70 = local_10;
  }
  iVar4 = 0xc;
  local_c0 = local_60;
  do {
    if (local_90 == local_c0) {
      if (local_70 != (code *)0x0) {
        (*local_70)(auStack_80,auStack_80,3);
      }
      if (local_a0 != (code *)0x0) {
        (*local_a0)(auStack_b0,auStack_b0,3);
      }
      FUN_00d03f4c(&local_60);
      return 1;
    }
    if (local_c0 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = local_c0 + -0x18;
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
LAB_00d04088:
      if (local_70 != (code *)0x0) {
        (*local_70)(auStack_80,auStack_80,3);
      }
      if (local_a0 != (code *)0x0) {
        (*local_a0)(auStack_b0,auStack_b0,3);
      }
      FUN_00d03f4c(&local_60);
      return 0;
    }
    for (lVar2 = *(long *)(lVar2 + 8); lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
      lVar3 = FUN_00f0b6b8(lVar2);
      if ((param_1 != *(long *)(lVar3 + 0x28)) || (*(char *)(lVar3 + 0x10) == 'N'))
      goto LAB_00d04088;
    }
    for (local_c0 = *(long *)(local_c0 + 8); local_c0 != local_58;
        local_c0 = *(long *)(local_c0 + 8)) {
      if (local_c0 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = local_c0 + -0x18;
      }
      if (local_a0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      cVar1 = (*local_98)(auStack_b0,lVar2);
      if (cVar1 != '\0') {
        break;
      }
    }
  } while( true );
}


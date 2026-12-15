// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00e7e88c
// address: 0xe7e88c
// body: available
// range: 0xe7e88c-0xe7ebaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe7eb7c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e7e88c(undefined8 param_1,long param_2,long param_3)

{
  char cVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  undefined1 auStack_e0 [16];
  code *local_d0;
  code *local_c8;
  undefined1 auStack_c0 [16];
  code *local_b0;
  code *local_a8;
  undefined1 auStack_a0 [16];
  code *local_90;
  code *local_88;
  undefined1 auStack_80 [16];
  code *local_70;
  code *local_68;
  long local_60;
  long local_58;
  undefined1 auStack_50 [16];
  code *local_40;
  code *local_38;
  long local_30;
  long local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  code *local_8;
  
  lVar2 = param_2 + 0x28;
  local_d0 = (code *)0x0;
  lVar4 = *(long *)(param_2 + 0x30);
  local_60 = lVar4;
  local_58 = lVar2;
  if (*(code **)(param_3 + 0x10) == (code *)0x0) {
    local_90 = (code *)0x0;
  }
  else {
    (**(code **)(param_3 + 0x10))(auStack_e0,param_3,2);
    local_90 = (code *)0x0;
    local_c8 = *(code **)(param_3 + 0x18);
    pcVar3 = *(code **)(param_3 + 0x10);
    local_d0 = pcVar3;
    if (pcVar3 == (code *)0x0) {
      local_40 = (code *)0x0;
      if (lVar2 == lVar4) goto LAB_00e7e9ac;
      goto LAB_00e7e944;
    }
    (*pcVar3)(auStack_a0,auStack_e0,2);
    local_88 = local_c8;
    local_90 = local_d0;
    local_40 = (code *)0x0;
    if (local_d0 != (code *)0x0) {
      (*local_d0)(auStack_50,auStack_a0,2);
      local_38 = local_88;
      local_40 = local_90;
      pcVar3 = local_90;
      if (local_58 != local_60) goto LAB_00e7e944;
LAB_00e7e998:
      if (local_90 != (code *)0x0) {
        (*local_90)(auStack_a0,auStack_a0,3);
      }
      goto LAB_00e7e9ac;
    }
  }
  local_40 = (code *)0x0;
  local_d0 = local_90;
  if (lVar2 == lVar4) {
LAB_00e7e9ac:
    local_b0 = (code *)0x0;
    local_30 = lVar2;
    local_28 = lVar2;
    if (*(code **)(param_3 + 0x10) == (code *)0x0) {
      local_70 = (code *)0x0;
      local_10 = (code *)0x0;
    }
    else {
      (**(code **)(param_3 + 0x10))(auStack_c0,param_3,2);
      local_70 = (code *)0x0;
      local_a8 = *(code **)(param_3 + 0x18);
      local_b0 = *(code **)(param_3 + 0x10);
      if (local_b0 == (code *)0x0) {
        local_10 = (code *)0x0;
      }
      else {
        (*local_b0)(auStack_80,auStack_c0,2);
        local_68 = local_a8;
        local_70 = local_b0;
        local_10 = (code *)0x0;
        if (local_b0 != (code *)0x0) {
          (*local_b0)(auStack_20,auStack_80,2);
          local_8 = local_68;
          local_10 = local_70;
          if (local_28 != local_30) {
            if (local_30 == 0) goto LAB_00e7ea94;
LAB_00e7ea58:
            lVar2 = local_30 + -0x18;
            do {
              if (local_10 == (code *)0x0) {
LAB_00e7eb7c:
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              cVar1 = (*local_8)(auStack_20,lVar2);
              if ((cVar1 != '\0') || (local_30 = *(long *)(local_30 + 8), local_30 == local_28))
              break;
              if (local_30 != 0) goto LAB_00e7ea58;
LAB_00e7ea94:
              lVar2 = 0;
            } while( true );
          }
          if (local_70 != (code *)0x0) {
            (*local_70)(auStack_80,auStack_80,3);
          }
        }
      }
    }
    FUN_00e7e808(param_1,&local_60,&local_30);
    if (local_10 != (code *)0x0) {
      (*local_10)(auStack_20,auStack_20,3);
    }
    if (local_b0 != (code *)0x0) {
      (*local_b0)(auStack_c0,auStack_c0,3);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(auStack_50,auStack_50,3);
    }
    if (local_d0 != (code *)0x0) {
      (*local_d0)(auStack_e0,auStack_e0,3);
    }
    return param_1;
  }
  pcVar3 = (code *)0x0;
  local_d0 = local_90;
LAB_00e7e944:
  if (local_60 == 0) goto LAB_00e7e98c;
  do {
    lVar4 = local_60 + -0x18;
    while( true ) {
      if (pcVar3 == (code *)0x0) goto LAB_00e7eb7c;
      cVar1 = (*local_38)(auStack_50,lVar4);
      if ((cVar1 != '\0') || (local_60 = *(long *)(local_60 + 8), local_60 == local_58))
      goto LAB_00e7e998;
      pcVar3 = local_40;
      if (local_60 != 0) break;
LAB_00e7e98c:
      lVar4 = 0;
    }
  } while( true );
}


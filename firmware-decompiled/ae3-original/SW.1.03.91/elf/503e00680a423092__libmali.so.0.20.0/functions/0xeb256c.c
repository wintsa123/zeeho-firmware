// 功能：功能未能确认；可见对 std::string::string、std::__throw_logic_error 的调用。
// rea decompile_all
// name: FUN_00eb256c
// address: 0xeb256c
// body: available
// range: 0xeb256c-0xeb2783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xeb2780 to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb256c(string *param_1,char *param_2,ulong param_3,ulong param_4)

{
  undefined8 *puVar1;
  ulong *__dest;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  allocator aaStack_20 [8];
  allocator aaStack_18 [19];
  char local_5 [5];
  
  if (param_2 == (char *)0x0) {
    *(undefined1 **)param_1 = &DAT_0140e830;
  }
  else {
    std::string::string(param_1,param_2,param_3,aaStack_18);
  }
  if ((long)param_4 < 0) {
    uVar3 = -param_4;
    pcVar5 = local_5 + 2;
    do {
      pcVar6 = pcVar5;
      uVar4 = uVar3 / 10;
      pcVar6[-1] = (char)uVar3 + (char)uVar4 * -10 + '0';
      uVar3 = uVar4;
      pcVar5 = pcVar6 + -1;
    } while (uVar4 != 0);
    pcVar5 = pcVar6 + -2;
    pcVar6[-2] = '-';
    if (pcVar5 == local_5 + 2) {
LAB_00eb2720:
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined1 **)(param_1 + 8) = &DAT_0140e830;
      return;
    }
    if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_S_construct null not valid");
    }
    uVar3 = (long)(local_5 + 2) - (long)pcVar5;
    puVar2 = (ulong *)std::string::_Rep::_S_create(uVar3,0,aaStack_20);
    __dest = puVar2 + 3;
    if (uVar3 == 1) {
      *(char *)(puVar2 + 3) = pcVar6[-2];
    }
    else {
      __dest = memcpy(__dest,pcVar5,uVar3);
    }
    if (puVar2 != &std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(puVar2 + 2) = 0;
      *puVar2 = uVar3;
      *(undefined1 *)((long)puVar2 + uVar3 + 0x18) = 0;
    }
  }
  else {
    if (param_4 == 0) {
      pcVar5 = local_5 + 1;
      local_5[1] = 0x30;
    }
    else {
      pcVar5 = local_5 + 2;
      do {
        uVar3 = param_4 / 10;
        pcVar5 = pcVar5 + -1;
        *pcVar5 = (char)param_4 + (char)uVar3 * -10 + '0';
        param_4 = uVar3;
      } while (uVar3 != 0);
      if (pcVar5 == local_5 + 2) goto LAB_00eb2720;
    }
    pcVar6 = local_5 + (2 - (long)pcVar5);
    puVar1 = (undefined8 *)std::string::_Rep::_S_create((ulong)pcVar6,0,aaStack_20);
    __dest = puVar1 + 3;
    if (pcVar6 == (char *)0x1) {
      *(char *)(puVar1 + 3) = *pcVar5;
    }
    else {
      __dest = memcpy(__dest,pcVar5,(size_t)pcVar6);
    }
    if (puVar1 != &std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = pcVar6;
      *(char *)((long)puVar1 + (long)(pcVar6 + 0x18)) = '\0';
    }
  }
  *(ulong **)(param_1 + 8) = __dest;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


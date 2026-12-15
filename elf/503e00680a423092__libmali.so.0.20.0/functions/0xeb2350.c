// 功能：功能未能确认；可见对 std::string::string、std::__throw_logic_error 的调用。
// rea decompile_all
// name: FUN_00eb2350
// address: 0xeb2350
// body: available
// range: 0xeb2350-0xeb256b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xeb2568 to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb2350(string *param_1,char *param_2,ulong param_3,int param_4)

{
  undefined8 *puVar1;
  ulong *__dest;
  ulong *puVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  allocator aaStack_20 [8];
  allocator aaStack_18 [19];
  char local_5 [5];
  
  if (param_2 == (char *)0x0) {
    *(undefined1 **)param_1 = &DAT_0140e830;
  }
  else {
    std::string::string(param_1,param_2,param_3,aaStack_18);
  }
  if (param_4 < 0) {
    uVar6 = -(long)param_4;
    pcVar4 = local_5 + 2;
    do {
      pcVar5 = pcVar4;
      uVar3 = uVar6 / 10;
      pcVar5[-1] = (char)uVar6 + (char)uVar3 * -10 + '0';
      uVar6 = uVar3;
      pcVar4 = pcVar5 + -1;
    } while (uVar3 != 0);
    pcVar4 = pcVar5 + -2;
    pcVar5[-2] = '-';
    if (pcVar4 == local_5 + 2) {
LAB_00eb2508:
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined1 **)(param_1 + 8) = &DAT_0140e830;
      return;
    }
    if (pcVar4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_S_construct null not valid");
    }
    uVar6 = (long)(local_5 + 2) - (long)pcVar4;
    puVar2 = (ulong *)std::string::_Rep::_S_create(uVar6,0,aaStack_20);
    __dest = puVar2 + 3;
    if (uVar6 == 1) {
      *(char *)(puVar2 + 3) = pcVar5[-2];
    }
    else {
      __dest = memcpy(__dest,pcVar4,uVar6);
    }
    if (puVar2 != &std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(puVar2 + 2) = 0;
      *puVar2 = uVar6;
      *(undefined1 *)((long)puVar2 + uVar6 + 0x18) = 0;
    }
  }
  else {
    if (param_4 == 0) {
      pcVar4 = local_5 + 1;
      local_5[1] = 0x30;
    }
    else {
      pcVar4 = local_5 + 2;
      uVar6 = (long)param_4;
      do {
        uVar3 = uVar6 / 10;
        pcVar4 = pcVar4 + -1;
        *pcVar4 = (char)uVar6 + (char)uVar3 * -10 + '0';
        uVar6 = uVar3;
      } while (uVar3 != 0);
      if (pcVar4 == local_5 + 2) goto LAB_00eb2508;
    }
    pcVar5 = local_5 + (2 - (long)pcVar4);
    puVar1 = (undefined8 *)std::string::_Rep::_S_create((ulong)pcVar5,0,aaStack_20);
    __dest = puVar1 + 3;
    if (pcVar5 == (char *)0x1) {
      *(char *)(puVar1 + 3) = *pcVar4;
    }
    else {
      __dest = memcpy(__dest,pcVar4,(size_t)pcVar5);
    }
    if (puVar1 != &std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = pcVar5;
      *(char *)((long)puVar1 + (long)(pcVar5 + 0x18)) = '\0';
    }
  }
  *(ulong **)(param_1 + 8) = __dest;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


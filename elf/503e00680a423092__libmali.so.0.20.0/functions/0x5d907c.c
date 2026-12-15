// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_005d907c
// address: 0x5d907c
// body: available
// range: 0x5d907c-0x5d91f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5d91f0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d907c(long *param_1,ulong param_2,char param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long *__src;
  size_t sVar6;
  long *__dest;
  long lVar7;
  long lVar8;
  
  __src = (long *)param_1[5];
  uVar3 = param_1[1];
  lVar7 = param_1[9] - (long)__src >> 3;
  lVar5 = lVar7 + 1 + param_2;
  if ((ulong)(lVar5 * 2) < uVar3) {
    lVar8 = param_2 << 3;
    if (param_3 == '\0') {
      lVar8 = 0;
    }
    lVar1 = param_1[9] + 8;
    __dest = (long *)(*param_1 + lVar8 + (uVar3 - lVar5 >> 1) * 8);
    if (__dest < __src) {
      sVar6 = lVar1 - (long)__src;
      if ((long)sVar6 >> 3 != 0) {
        memmove(__dest,__src,sVar6);
      }
    }
    else {
      sVar6 = lVar1 - (long)__src;
      if ((long)sVar6 >> 3 != 0) {
        memmove((void *)((long)__dest + ((lVar7 + 1) * 8 - sVar6)),__src,sVar6);
      }
    }
  }
  else {
    uVar2 = param_2;
    if (param_2 < uVar3) {
      uVar2 = uVar3;
    }
    uVar2 = uVar3 + 2 + uVar2;
    if (0x1fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    lVar8 = param_2 << 3;
    pvVar4 = operator_new(uVar2 * 8);
    sVar6 = (param_1[9] + 8) - param_1[5];
    if (param_3 == '\0') {
      lVar8 = 0;
    }
    __dest = (long *)((long)pvVar4 + lVar8 + (uVar2 - lVar5 >> 1) * 8);
    if ((long)sVar6 >> 3 != 0) {
      memmove(__dest,(void *)param_1[5],sVar6);
    }
    operator_delete((void *)*param_1);
    *param_1 = (long)pvVar4;
    param_1[1] = uVar2;
  }
  param_1[5] = (long)__dest;
  lVar5 = *__dest;
  param_1[3] = lVar5;
  param_1[9] = (long)(__dest + lVar7);
  param_1[4] = lVar5 + 0x200;
  lVar5 = __dest[lVar7];
  param_1[7] = lVar5;
  param_1[8] = lVar5 + 0x200;
  return;
}


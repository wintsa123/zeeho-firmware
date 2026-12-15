// 功能：功能未能确认；可见对 __floatunditf、__trunctfdf2 的调用。
// rea decompile_all
// name: FUN_0054f060
// address: 0x54f060
// body: available
// range: 0x54f060-0x54f1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x54f1d0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0054f060(undefined8 *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  double dVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  __floatunditf(((long)param_3 - (long)param_2 >> 3) * 0x2e8ba2e8ba2e8ba3);
  dVar2 = (double)__trunctfdf2();
  uVar3 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                    ((_Prime_rehash_policy *)(param_1 + 4),(long)dVar2);
  param_1[1] = uVar3;
  if (uVar3 == 1) {
    puVar4 = param_1 + 6;
    *puVar4 = 0;
  }
  else {
    if (0x1fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar4 = operator_new(uVar3 << 3);
    memset(puVar4,0,uVar3 << 3);
  }
  *param_1 = puVar4;
  if (param_3 == param_2) {
    return;
  }
  do {
    uVar7 = *param_2;
    uVar6 = param_1[1];
    uVar3 = 0;
    if (uVar6 != 0) {
      uVar3 = uVar7 / uVar6;
    }
    lVar8 = uVar7 - uVar3 * uVar6;
    if ((long *)puVar4[lVar8] != (long *)0x0) {
      plVar5 = *(long **)puVar4[lVar8];
      uVar3 = plVar5[1];
      do {
        if (uVar7 == uVar3) goto LAB_0054f19c;
        plVar5 = (long *)*plVar5;
        if (plVar5 == (long *)0x0) break;
        uVar3 = plVar5[1];
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar3 / uVar6;
        }
      } while (lVar8 == uVar3 - uVar1 * uVar6);
    }
    puVar4 = operator_new(0x60);
    *puVar4 = 0;
    puVar4[1] = *param_2;
    puVar4[2] = puVar4 + 4;
    *(undefined4 *)(puVar4 + 3) = 0;
    *(undefined4 *)((long)puVar4 + 0x1c) = 8;
    if ((int)param_2[2] != 0) {
      FUN_0054ed54(puVar4 + 2,param_2 + 1);
    }
    FUN_0054eeac(param_1,lVar8,uVar7,puVar4);
LAB_0054f19c:
    param_2 = param_2 + 0xb;
    if (param_3 == param_2) {
      return;
    }
    puVar4 = (undefined8 *)*param_1;
  } while( true );
}


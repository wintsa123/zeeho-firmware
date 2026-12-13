// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_need_rehash、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_009ea914
// address: 0x9ea914
// body: available
// range: 0x9ea914-0x9eaad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9eaad0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009ea914(long *param_1,long param_2,ulong param_3,long *param_4)

{
  ulong uVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong extraout_x1;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  cVar2 = std::__detail::_Prime_rehash_policy::_M_need_rehash
                    ((_Prime_rehash_policy *)(param_1 + 4),param_1[1],param_1[3],1);
  if (cVar2 == '\0') {
    param_4[0x1a] = param_3;
    lVar7 = param_2 << 3;
    plVar3 = *(long **)(*param_1 + param_2 * 8);
joined_r0x009eaa78:
    if (plVar3 == (long *)0x0) {
      *param_4 = param_1[2];
      param_1[2] = (long)param_4;
      if (*param_4 != 0) {
        uVar9 = *(ulong *)(*param_4 + 0xd0);
        uVar6 = param_1[1];
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar9 / uVar6;
        }
        *(long **)(*param_1 + (uVar9 - uVar1 * uVar6) * 8) = param_4;
      }
      *(long **)(*param_1 + lVar7) = param_1 + 2;
    }
    else {
      *param_4 = *plVar3;
      **(undefined8 **)(*param_1 + param_2 * 8) = param_4;
    }
    param_1[3] = param_1[3] + 1;
    return param_4;
  }
  if (extraout_x1 == 1) {
    plVar3 = param_1 + 6;
    *plVar3 = 0;
  }
  else {
    if (0x1fffffffffffffff < extraout_x1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar3 = operator_new(extraout_x1 << 3);
    memset(plVar3,0,extraout_x1 << 3);
  }
  plVar4 = (long *)param_1[2];
  param_1[2] = 0;
  lVar7 = 0;
joined_r0x009ea9e4:
  plVar5 = plVar4;
  if (plVar4 != (long *)0x0) {
    do {
      plVar4 = (long *)*plVar5;
      uVar1 = 0;
      if (extraout_x1 != 0) {
        uVar1 = (ulong)plVar5[0x1a] / extraout_x1;
      }
      lVar8 = plVar5[0x1a] - uVar1 * extraout_x1;
      if ((long *)plVar3[lVar8] == (long *)0x0) {
        *plVar5 = param_1[2];
        param_1[2] = (long)plVar5;
        plVar3[lVar8] = (long)(param_1 + 2);
        if (*plVar5 != 0) goto code_r0x009eaa34;
        lVar7 = lVar8;
      }
      else {
        *plVar5 = *(long *)plVar3[lVar8];
        *(long **)plVar3[lVar8] = plVar5;
      }
      plVar5 = plVar4;
      if (plVar4 == (long *)0x0) break;
    } while( true );
  }
  if ((long *)*param_1 != param_1 + 6) {
    operator_delete((long *)*param_1);
  }
  uVar1 = 0;
  if (extraout_x1 != 0) {
    uVar1 = param_3 / extraout_x1;
  }
  *param_1 = (long)plVar3;
  param_1[1] = extraout_x1;
  param_4[0x1a] = param_3;
  param_2 = param_3 - uVar1 * extraout_x1;
  lVar7 = param_2 * 8;
  plVar3 = *(long **)(*param_1 + param_2 * 8);
  goto joined_r0x009eaa78;
code_r0x009eaa34:
  plVar3[lVar7] = (long)plVar5;
  lVar7 = lVar8;
  goto joined_r0x009ea9e4;
}


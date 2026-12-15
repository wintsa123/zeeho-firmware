// 功能：功能未能确认；函数体调用了 FUN_01005e14、FUN_01006800。
// rea decompile_all
// name: FUN_00b3089c
// address: 0xb3089c
// body: available
// range: 0xb3089c-0xb309d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb3099c to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b3089c(long *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long local_30;
  ulong local_28;
  undefined1 local_19;
  char *local_18;
  long *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_19 = 0x2c;
  local_30 = param_2;
  local_28 = param_3;
  uVar4 = FUN_01005e14(&local_30,&local_19,1,0);
  lVar2 = local_30;
  if (uVar4 == 0xffffffffffffffff) {
    uVar7 = local_28;
  }
  else {
    if (uVar4 == 0) {
      if (local_28 == 0) {
        uVar7 = 0;
LAB_00b309a4:
        lVar6 = 0;
        uVar5 = local_28;
      }
      else {
        lVar6 = local_28 - 1;
        uVar7 = 0;
        uVar5 = 1;
      }
LAB_00b308f8:
      lVar1 = local_30 + uVar5;
    }
    else {
      uVar5 = uVar4 + 1;
      uVar7 = uVar4;
      if (local_28 < uVar4) {
        uVar7 = local_28;
      }
      if (local_28 < uVar5) goto LAB_00b309a4;
      if (uVar4 != 0xfffffffffffffffe) {
        lVar6 = local_28 - uVar5;
        goto LAB_00b308f8;
      }
      lVar6 = local_28 + 1;
      lVar1 = local_30 + -1;
    }
    if (lVar6 != 0) {
      cVar3 = FUN_01006800(lVar1,lVar6,10,&local_18);
      if ((cVar3 != '\0') || (local_18 != (char *)((ulong)local_18 & 0xffffffff))) {
        local_8 = 3;
        local_7 = 5;
        local_18 = "invalid pass instance specifier ";
        local_10 = &local_30;
                    /* WARNING: Subroutine does not return */
        FUN_00fec1d0(&local_18,1);
      }
      goto LAB_00b30908;
    }
  }
  local_18 = (char *)0x0;
LAB_00b30908:
  *(int *)(param_1 + 2) = (int)local_18;
  *param_1 = lVar2;
  param_1[1] = uVar7;
  return param_1;
}


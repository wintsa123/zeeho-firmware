// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e9dea4
// address: 0xe9dea4
// body: available
// range: 0xe9dea4-0xe9dfdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe9df1c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9dfd0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e9dea4(undefined8 *param_1,void *param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  void *__s1;
  void *local_20;
  ulong local_18;
  undefined1 local_1;
  
  local_1 = 0x3a;
  local_20 = param_2;
  local_18 = param_3;
  uVar2 = FUN_01005e14(&local_20,&local_1,1,0);
  if (uVar2 == 0xffffffffffffffff) {
    *param_1 = local_20;
    param_1[1] = local_18;
    sVar3 = param_1[1];
    param_1[2] = 0;
    param_1[3] = 0;
    __s1 = (void *)*param_1;
    goto joined_r0x00e9dfc0;
  }
  sVar3 = uVar2;
  if (uVar2 == 0) {
    if (local_18 == 0) {
LAB_00e9df94:
      lVar5 = 0;
      uVar4 = local_18;
    }
    else {
      lVar5 = local_18 - 1;
      sVar3 = 0;
      uVar4 = 1;
    }
LAB_00e9def4:
    *param_1 = local_20;
    param_1[1] = sVar3;
    param_1[2] = (long)local_20 + uVar4;
    param_1[3] = lVar5;
  }
  else {
    uVar4 = uVar2 + 1;
    if (local_18 < uVar2) {
      sVar3 = local_18;
    }
    if (local_18 < uVar4) goto LAB_00e9df94;
    if (uVar2 != 0xfffffffffffffffe) {
      lVar5 = local_18 - uVar4;
      goto LAB_00e9def4;
    }
    lVar5 = local_18 + 1;
    *param_1 = local_20;
    param_1[1] = sVar3;
    param_1[2] = (long)local_20 + -1;
    param_1[3] = lVar5;
  }
  if (lVar5 != 0) {
    if (sVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Expected token before separator in datalayout string",1);
    }
    return param_1;
  }
  __s1 = (void *)*param_1;
joined_r0x00e9dfc0:
  if ((local_18 != sVar3) || ((sVar3 != 0 && (iVar1 = memcmp(__s1,local_20,sVar3), iVar1 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Trailing separator in datalayout string",1);
  }
  return param_1;
}


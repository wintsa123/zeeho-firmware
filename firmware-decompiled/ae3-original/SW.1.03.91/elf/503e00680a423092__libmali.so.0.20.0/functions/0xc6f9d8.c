// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c6f9d8
// address: 0xc6f9d8
// body: available
// range: 0xc6f9d8-0xc6fc97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc6fc94 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c6f9d8(long *param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                 undefined8 param_6)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long local_20;
  undefined1 auStack_18 [4];
  undefined1 local_14;
  undefined1 local_8;
  undefined1 local_7;
  
  if (((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(*param_4 + 0x10) < 0x11)) &&
     (*(byte *)(param_4[1] + 0x10) < 0x11)) {
    local_14 = 0;
    lVar1 = FUN_00e9b3a8(param_2,param_3,param_4,param_5,1,auStack_18,0);
    lVar2 = FUN_00d82e4c(lVar1,param_1[0xc],0);
    if (lVar2 == 0) {
      lVar2 = lVar1;
    }
    return lVar2;
  }
  local_8 = 1;
  local_7 = 1;
  if (param_2 == 0) {
    lVar2 = *param_3;
    if (*(char *)(lVar2 + 8) == '\x10') {
      param_2 = *(long *)(**(long **)(lVar2 + 0x10) + 0x18);
    }
    else {
      param_2 = *(long *)(lVar2 + 0x18);
    }
  }
  lVar2 = FUN_00f0bbf8(0x48,3,param_3,param_5);
  uVar3 = FUN_00ed321c(param_2,param_4,2);
  lVar1 = *param_3;
  if (*(char *)(lVar1 + 8) == '\x10') {
    lVar1 = **(long **)(lVar1 + 0x10);
  }
  uVar3 = FUN_00f09308(uVar3,*(uint *)(lVar1 + 8) >> 8);
  if (*(char *)(*param_3 + 8) == '\x10') {
    uVar3 = FUN_00f08c08(uVar3,*(undefined4 *)(*param_3 + 0x20));
  }
  else {
    lVar1 = *(long *)*param_4;
    if ((*(char *)(lVar1 + 8) == '\x10') ||
       (lVar1 = *(long *)param_4[1], *(char *)(lVar1 + 8) == '\x10')) {
      uVar3 = FUN_00f08c08(uVar3,*(undefined4 *)(lVar1 + 0x20));
    }
  }
  FUN_00ecda34(lVar2,uVar3,0x21,lVar2 + -0x48,3,0);
  *(long *)(lVar2 + 0x38) = param_2;
  uVar3 = FUN_00ed321c(param_2,param_4,2);
  *(undefined8 *)(lVar2 + 0x40) = uVar3;
  FUN_00ed2fec(lVar2,param_3,param_4,2,auStack_18);
  FUN_00ed3554(lVar2,1);
  plVar4 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,lVar2);
    lVar1 = *plVar4;
    *(long *)(lVar2 + 0x18) = lVar1;
    *(long **)(lVar2 + 0x20) = plVar4;
    *(long *)(lVar1 + 8) = lVar2 + 0x18;
    *plVar4 = lVar2 + 0x18;
  }
  FUN_00f115ec(lVar2,param_6,1);
  if (param_1[10] == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*(code *)param_1[0xb])(param_1 + 8,lVar2);
  local_20 = *param_1;
  if (local_20 != 0) {
    plVar4 = (long *)(lVar2 + 0x30);
    FUN_00ef4498(&local_20,local_20,2);
    if (plVar4 == &local_20) {
      if (local_20 != 0) {
        FUN_00ef1b74(plVar4);
      }
    }
    else {
      if (*(long *)(lVar2 + 0x30) != 0) {
        FUN_00ef1b74(plVar4);
      }
      *(long *)(lVar2 + 0x30) = local_20;
      if (local_20 != 0) {
        FUN_00ef4ba0(&local_20,local_20,plVar4);
      }
    }
  }
  return lVar2;
}


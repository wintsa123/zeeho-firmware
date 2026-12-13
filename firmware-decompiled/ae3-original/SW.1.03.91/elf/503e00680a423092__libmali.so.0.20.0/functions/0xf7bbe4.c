// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_new 的调用。
// rea decompile_all
// name: FUN_00f7bbe4
// address: 0xf7bbe4
// body: available
// range: 0xf7bbe4-0xf7bd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf7bcf0 to 0xf9061c FUN_00f9061c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf7bd28 to 0xf9061c FUN_00f9061c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf7bd64 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7bbe4(long param_1,char param_2)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  void *pvVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  
  uVar3 = (ulong)*(uint *)(param_1 + 0x70);
  if (*(uint *)(param_1 + 0x70) == 0) {
    if (*(int *)(*(long *)(param_1 + 0x100) + 0x1d8) != 0) {
LAB_00f7bc0c:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xf7bc18);
      (*pcVar1)();
    }
LAB_00f7bd58:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334(".bundle_lock forbidden when bundling is disabled",1);
  }
  lVar6 = *(long *)(param_1 + 0x68);
  lVar7 = *(long *)(lVar6 + uVar3 * 0x20 + -0x20);
  if (*(int *)(*(long *)(param_1 + 0x100) + 0x1d8) == 0) goto LAB_00f7bd58;
  if (*(int *)(lVar7 + 0x24) == 0) {
    *(byte *)(lVar7 + 0x2c) = *(byte *)(lVar7 + 0x2c) | 1;
    if ((*(byte *)(*(long *)(param_1 + 0x100) + 0x1dc) & 1) == 0) goto LAB_00f7bd0c;
    uVar3 = (ulong)*(uint *)(param_1 + 0x70);
    if (*(uint *)(param_1 + 0x70) == 0) goto LAB_00f7bc0c;
    lVar6 = *(long *)(param_1 + 0x68);
  }
  else if ((*(byte *)(*(long *)(param_1 + 0x100) + 0x1dc) & 1) == 0) goto LAB_00f7bd0c;
  if (*(int *)(*(long *)(lVar6 + uVar3 * 0x20 + -0x20) + 0x24) == 0) {
    pvVar4 = operator_new(0xe0);
    FUN_00f83f88(pvVar4,1,0,0);
    *(undefined1 *)((long)pvVar4 + 0x30) = 0;
    *(long *)((long)pvVar4 + 0x40) = (long)pvVar4 + 0x50;
    *(undefined4 *)((long)pvVar4 + 0x4c) = 0x20;
    *(undefined1 *)((long)pvVar4 + 0x31) = 0;
    *(undefined8 *)((long)pvVar4 + 0x38) = 0;
    *(undefined4 *)((long)pvVar4 + 0x48) = 0;
    *(undefined4 *)((long)pvVar4 + 0x78) = 0;
    *(long *)((long)pvVar4 + 0x70) = (long)pvVar4 + 0x80;
    *(undefined4 *)((long)pvVar4 + 0x7c) = 4;
    uVar2 = *(uint *)(param_1 + 0x1a8);
    if (*(uint *)(param_1 + 0x1ac) <= uVar2) {
      FUN_00ffe354(param_1 + 0x1a0,param_1 + 0x1b0,0,8);
      uVar2 = *(uint *)(param_1 + 0x1a8);
    }
    *(void **)(*(long *)(param_1 + 0x1a0) + (ulong)uVar2 * 8) = pvVar4;
    uVar5 = 2;
    if (param_2 == '\0') {
      uVar5 = 1;
    }
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    FUN_00f9061c(lVar7,uVar5);
    return;
  }
LAB_00f7bd0c:
  uVar5 = 2;
  if (param_2 == '\0') {
    uVar5 = 1;
  }
  FUN_00f9061c(lVar7,uVar5);
  return;
}


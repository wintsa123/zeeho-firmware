// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00ec527c
// address: 0xec527c
// body: available
// range: 0xec527c-0xec535f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xec535c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec527c(long param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar4 = *(ulong *)(param_1 + 0x60);
  lVar8 = *(long *)(param_1 + 0x18);
  if (uVar4 != 0) {
    if (0x666666666666666 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar5 = operator_new(uVar4 * 0x28);
    *(void **)(param_1 + 0x58) = pvVar5;
    uVar3 = (uint)*(undefined8 *)(param_1 + 0x60);
    if (uVar3 != 0) {
      lVar6 = 0;
      uVar7 = 0;
      while( true ) {
        uVar1 = uVar7 + 1;
        lVar2 = (long)pvVar5 + lVar6;
        local_8 = 1;
        local_7 = 1;
        if (lVar2 != 0) {
          FUN_00f0beb0(lVar2,*(undefined8 *)(*(long *)(lVar8 + 0x10) + (ulong)uVar1 * 8),0x11);
          *(long *)(lVar2 + 0x18) = param_1;
          *(uint *)(lVar2 + 0x20) = uVar7;
          FUN_00f115ec(lVar2,auStack_18,1);
        }
        lVar6 = lVar6 + 0x28;
        if (uVar3 == uVar1) break;
        pvVar5 = *(void **)(param_1 + 0x58);
        uVar7 = uVar1;
      }
    }
  }
  *(ushort *)(param_1 + 0x12) = *(ushort *)(param_1 + 0x12) & 0xfffe;
  return;
}


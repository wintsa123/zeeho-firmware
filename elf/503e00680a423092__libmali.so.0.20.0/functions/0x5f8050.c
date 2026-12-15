// 功能：功能未能确认；函数体调用了 FUN_005f7ff8、FUN_00210970。
// rea decompile_all
// name: FUN_005f8050
// address: 0x5f8050
// body: available
// range: 0x5f8050-0x5f8183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f8180 to 0x210970 FUN_00210970 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f8050(long *param_1,undefined8 param_2,long *param_3,undefined4 param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (((*param_3 != 0) || (param_3[1] != 0)) || (param_3[2] != 0)) {
    lVar3 = *param_1;
    uVar5 = param_3[4];
    uVar4 = param_3[5];
    *(ulong *)(lVar3 + 0x70) = param_3[3] | *(ulong *)(lVar3 + 0x70);
    *(ulong *)(lVar3 + 0x78) = *(ulong *)(lVar3 + 0x78) | uVar5;
    *(ulong *)(lVar3 + 0x80) = *(ulong *)(lVar3 + 0x80) | uVar4;
    uVar4 = FUN_005f7ff8(param_3 + 3);
    if ((int)uVar4 != -1) {
      while( true ) {
        uVar5 = -(uVar4 >> 0x1f & 1) & 0xfffffff000000000 | (uVar4 & 0xffffffff) << 4;
        uVar1 = (int)uVar4 + 1;
        *(undefined8 *)(*(long *)(*param_1 + 0x90) + uVar5) = param_2;
        *(undefined4 *)(*(long *)(*param_1 + 0x90) + uVar5 + 8) = param_4;
        if (0x8b < (int)uVar1) break;
        uVar5 = (ulong)(int)uVar1;
        if (0x8b < uVar5) {
LAB_005f8174:
                    /* WARNING: Subroutine does not return */
          FUN_00210970(uVar5,"bitset::test");
        }
        uVar2 = 1L << (uVar1 & 0x3f) & param_3[(uVar5 >> 6) + 3];
        while (uVar4 = (ulong)uVar1, uVar2 == 0) {
          uVar5 = uVar5 + 1;
          uVar1 = uVar1 + 1;
          if (uVar1 == 0x8c) {
            return;
          }
          if (uVar5 == 0x8c) goto LAB_005f8174;
          uVar2 = 1L << (uVar1 & 0x3f) & param_3[(uVar5 >> 6) + 3];
        }
        if (uVar1 == 0xffffffff) {
          return;
        }
      }
    }
  }
  return;
}


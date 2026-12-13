// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_007c66f8
// address: 0x7c66f8
// body: available
// range: 0x7c66f8-0x7c6873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7c6870 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_007c66f8(long param_1,ulong param_2,long param_3,char param_4)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  long extraout_x1;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined1 local_10 [8];
  undefined8 local_8;
  
  sVar2 = *(short *)(param_1 + 0x18);
  if (sVar2 == 10 || sVar2 == 0x21) {
    if (*(long *)(param_3 + 0x10) != 0) {
      uVar3 = (**(code **)(param_3 + 0x18))(param_3,param_1);
      return uVar3;
    }
LAB_007c6870:
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  uVar3 = 0;
  if (sVar2 == 0x74) {
    lVar8 = (param_2 & 0xffffffff) * 0x10;
    local_10[0] = *(undefined1 *)(*(long *)(param_1 + 0x28) + lVar8);
    local_8 = *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar8 + 8);
    cVar4 = FUN_0062f260(local_10);
    uVar1 = *(ushort *)(param_1 + 0x38);
    if (uVar1 != 0) {
      lVar8 = 0;
      do {
        lVar6 = *(long *)(*(long *)(param_1 + 0x20) + lVar8);
        sVar2 = *(short *)(lVar6 + 0x18);
        if ((param_4 == '\0') || (sVar2 != 0x31)) {
          if ((sVar2 != 10) && (sVar2 != 0x21)) {
            return 0;
          }
          pcVar7 = *(char **)(lVar6 + 0x28);
          if (*pcVar7 != cVar4) {
            return 0;
          }
          if ((cVar4 == '\0') && (extraout_x1 != *(long *)(pcVar7 + 8))) {
            return 0;
          }
          if (*(long *)(param_3 + 0x10) == 0) goto LAB_007c6870;
          cVar5 = (**(code **)(param_3 + 0x18))(param_3);
        }
        else {
          if (*(long *)(param_3 + 0x10) == 0) goto LAB_007c6870;
          cVar5 = (**(code **)(param_3 + 0x18))(param_3,0);
        }
        if (cVar5 == '\0') {
          return 0;
        }
        lVar8 = lVar8 + 0x28;
      } while (lVar8 != (ulong)(uVar1 - 1) * 0x28 + 0x28);
    }
    uVar3 = 1;
  }
  return uVar3;
}


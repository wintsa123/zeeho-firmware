// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_007c6874
// address: 0x7c6874
// body: available
// range: 0x7c6874-0x7c6b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7c6b24 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_007c6874(long param_1,ulong param_2,long param_3,ulong param_4,long param_5,char param_6)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  long extraout_x1;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  bool bVar15;
  bool bVar16;
  char local_10 [8];
  long local_8;
  
  lVar11 = (param_2 & 0xffffffff) * 0x10;
  lVar9 = (param_4 & 0xffffffff) * 0x10;
  cVar6 = *(char *)(*(long *)(param_1 + 0x28) + lVar11);
  lVar11 = *(long *)(*(long *)(param_1 + 0x28) + lVar11 + 8);
  if ((*(char *)(*(long *)(param_3 + 0x28) + lVar9) == cVar6) &&
     ((cVar6 != '\0' || (lVar11 == *(long *)(*(long *)(param_3 + 0x28) + lVar9 + 8))))) {
    sVar2 = *(short *)(param_1 + 0x18);
    if (((sVar2 == 10) || (sVar2 == 0x21)) &&
       ((*(short *)(param_3 + 0x18) == 10 || (*(short *)(param_3 + 0x18) == 0x21)))) {
      if (*(long *)(param_5 + 0x10) != 0) {
        uVar8 = (**(code **)(param_5 + 0x18))(param_5,param_1,param_3);
        return uVar8;
      }
LAB_007c6b24:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    if ((sVar2 == 0x74) && (*(short *)(param_3 + 0x18) == 0x74)) {
      local_10[0] = cVar6;
      local_8 = lVar11;
      cVar6 = FUN_0062f260(local_10);
      uVar1 = *(ushort *)(param_1 + 0x38);
      if (uVar1 != 0) {
        lVar11 = 0;
        do {
          lVar12 = *(long *)(*(long *)(param_1 + 0x20) + lVar11);
          lVar13 = *(long *)(*(long *)(param_3 + 0x20) + lVar11);
          uVar14 = (ulong)*(uint *)(*(long *)(param_3 + 0x20) + lVar11 + 8);
          sVar2 = *(short *)(lVar12 + 0x18);
          sVar3 = *(short *)(lVar13 + 0x18);
          lVar9 = lVar12;
          if (param_6 == '\0') {
LAB_007c69d4:
            if ((sVar2 == 10) || (sVar2 == 0x21)) {
              bVar5 = lVar12 == 0;
              bVar16 = false;
              bVar15 = false;
            }
            else {
              bVar16 = false;
              bVar15 = false;
LAB_007c69ec:
              bVar5 = true;
              lVar9 = 0;
            }
            if ((sVar3 == 10) || (sVar3 == 0x21)) {
              lVar10 = lVar13;
            }
            else {
              lVar10 = 0;
            }
            if (bVar16 < bVar5) {
              return 0;
            }
LAB_007c6a10:
            if (bVar15 < (lVar10 == 0)) {
              return 0;
            }
          }
          else {
            if (sVar2 == 0x31) {
              if (sVar3 != 0x31) {
                bVar16 = true;
                bVar15 = false;
                goto LAB_007c69ec;
              }
              lVar9 = 0;
              bVar15 = true;
              lVar10 = 0;
              goto LAB_007c6a10;
            }
            if (sVar3 != 0x31) goto LAB_007c69d4;
            if ((sVar2 != 10) && (sVar2 != 0x21)) {
              bVar16 = false;
              bVar15 = true;
              goto LAB_007c69ec;
            }
            lVar10 = 0;
          }
          lVar4 = (ulong)*(uint *)(*(long *)(param_1 + 0x20) + lVar11 + 8) * 0x10;
          if (*(char *)(*(long *)(lVar12 + 0x28) + lVar4) != cVar6) {
            return 0;
          }
          if (cVar6 == '\0') {
            if (extraout_x1 != *(long *)(*(long *)(lVar12 + 0x28) + lVar4 + 8)) {
              return 0;
            }
            lVar12 = uVar14 * 0x10;
            if (*(char *)(*(long *)(lVar13 + 0x28) + lVar12) != '\0') {
              return 0;
            }
            if (extraout_x1 != *(long *)(*(long *)(lVar13 + 0x28) + lVar12 + 8)) {
              return 0;
            }
          }
          else if (*(char *)(*(long *)(lVar13 + 0x28) + uVar14 * 0x10) != cVar6) {
            return 0;
          }
          if (*(long *)(param_5 + 0x10) == 0) goto LAB_007c6b24;
          cVar7 = (**(code **)(param_5 + 0x18))(param_5,lVar9,lVar10);
          if (cVar7 == '\0') {
            return 0;
          }
          lVar11 = lVar11 + 0x28;
        } while (lVar11 != (ulong)(uVar1 - 1) * 0x28 + 0x28);
      }
      return 1;
    }
  }
  return 0;
}


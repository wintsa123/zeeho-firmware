// 功能：功能未能确认；可见对 builtin_strncpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00a4ffb0
// address: 0xa4ffb0
// body: available
// range: 0xa4ffb0-0xa5023f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa5023c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4ffb0(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int *local_20;
  undefined8 local_18;
  code *local_10;
  code *local_8;
  
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xd) {
      FUN_0101f278(param_2,"Jump Tables:\n",0xd);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"Jump Tables:\n",0xd);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xd;
    }
    iVar1 = (int)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * -0x55555555;
    if (iVar1 != 0) {
      lVar7 = 0;
      iVar8 = 0;
      do {
        local_20 = operator_new(4);
        *local_20 = iVar8;
        local_10 = FUN_00a4ed80;
        local_18 = 0;
        local_8 = FUN_00a4ee0c;
        FUN_00a4ee0c(&local_20,param_2);
        pcVar5 = *(char **)(param_2 + 0x18);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar5) < 2) {
          FUN_0101f278(param_2,": ",2);
        }
        else {
          pcVar5[0] = ':';
          pcVar5[1] = ' ';
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
        }
        if (local_10 != (code *)0x0) {
          (*local_10)(&local_20,&local_20,3);
        }
        iVar2 = (int)(*(long *)(*(long *)(param_1 + 8) + lVar7 + 8) -
                      *(long *)(*(long *)(param_1 + 8) + lVar7) >> 3);
        if (iVar2 != 0) {
          lVar6 = 0;
          do {
            puVar3 = *(undefined1 **)(param_2 + 0x18);
            if (puVar3 < *(undefined1 **)(param_2 + 0x10)) {
              *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
              *puVar3 = 0x20;
              lVar4 = param_2;
            }
            else {
              lVar4 = FUN_0101f140(param_2,0x20);
            }
            FUN_00a2406c(&local_20,
                         *(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + lVar7) + lVar6));
            if (local_10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            (*local_8)(&local_20,lVar4);
            if (local_10 != (code *)0x0) {
              (*local_10)(&local_20,&local_20,3);
            }
            lVar6 = lVar6 + 8;
          } while (lVar6 != ((ulong)(iVar2 - 1) + 1) * 8);
        }
        iVar8 = iVar8 + 1;
        lVar7 = lVar7 + 0x18;
      } while (iVar1 != iVar8);
    }
    puVar3 = *(undefined1 **)(param_2 + 0x18);
    if (*(undefined1 **)(param_2 + 0x10) <= puVar3) {
      FUN_0101f140(param_2,10);
      return;
    }
    *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
    *puVar3 = 10;
  }
  return;
}


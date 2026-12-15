// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00dcf2f0
// address: 0xdcf2f0
// body: available
// range: 0xdcf2f0-0xdcf4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdcf418 to 0xdcf24c FUN_00dcf24c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdcf43c to 0xdcf24c FUN_00dcf24c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcf2f0(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  if (*(void **)(param_1 + 0x2a0) != (void *)(param_1 + 0x2b0)) {
    free(*(void **)(param_1 + 0x2a0));
  }
  plVar1 = (long *)(param_1 + 0x200);
  if ((*(byte *)(param_1 + 0x1f8) & 1) == 0) {
    if (*(uint *)(param_1 + 0x208) == 0) {
LAB_00dcf460:
      plVar2 = *(long **)(param_1 + 0x200);
    }
    else {
      plVar1 = *(long **)(param_1 + 0x200);
      plVar2 = plVar1 + (ulong)*(uint *)(param_1 + 0x208) * 5;
      if (plVar2 != plVar1) goto LAB_00dcf328;
    }
    operator_delete(plVar2);
  }
  else {
    plVar2 = (long *)(param_1 + 0x2a0);
    if (plVar1 != plVar2) {
LAB_00dcf328:
      do {
        if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((long *)plVar1[1] != plVar1 + 3)) {
          free((long *)plVar1[1]);
        }
        plVar1 = plVar1 + 5;
      } while (plVar2 != plVar1);
      if ((*(byte *)(param_1 + 0x1f8) & 1) == 0) goto LAB_00dcf460;
    }
  }
  if ((*(byte *)(param_1 + 0x150) & 1) == 0) {
    if (*(uint *)(param_1 + 0x160) == 0) {
LAB_00dcf448:
      plVar2 = *(long **)(param_1 + 0x158);
    }
    else {
      plVar1 = *(long **)(param_1 + 0x158);
      plVar2 = plVar1 + (ulong)*(uint *)(param_1 + 0x160) * 5;
      if (plVar1 != plVar2) goto LAB_00dcf37c;
    }
    operator_delete(plVar2);
  }
  else {
    plVar1 = (long *)(param_1 + 0x158);
    plVar2 = (long *)(param_1 + 0x1f8);
    if (plVar1 != plVar2) {
LAB_00dcf37c:
      do {
        if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((long *)plVar1[1] != plVar1 + 3)) {
          free((long *)plVar1[1]);
        }
        plVar1 = plVar1 + 5;
      } while (plVar2 != plVar1);
      if ((*(byte *)(param_1 + 0x150) & 1) == 0) goto LAB_00dcf448;
    }
  }
  if ((*(byte *)(param_1 + 0xa8) & 1) == 0) {
    if (*(uint *)(param_1 + 0xb8) != 0) {
      plVar1 = *(long **)(param_1 + 0xb0);
      plVar2 = plVar1 + (ulong)*(uint *)(param_1 + 0xb8) * 5;
      if (plVar1 == plVar2) goto LAB_00dcf428;
      goto LAB_00dcf3d0;
    }
  }
  else {
    plVar1 = (long *)(param_1 + 0xb0);
    plVar2 = (long *)(param_1 + 0x150);
    if (plVar1 == plVar2) goto LAB_00dcf40c;
LAB_00dcf3d0:
    do {
      if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((long *)plVar1[1] != plVar1 + 3)) {
        free((long *)plVar1[1]);
      }
      plVar1 = plVar1 + 5;
    } while (plVar2 != plVar1);
    if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
LAB_00dcf40c:
      FUN_00dcf24c(param_1);
      return;
    }
  }
  plVar2 = *(long **)(param_1 + 0xb0);
LAB_00dcf428:
  operator_delete(plVar2);
  FUN_00dcf24c(param_1);
  return;
}


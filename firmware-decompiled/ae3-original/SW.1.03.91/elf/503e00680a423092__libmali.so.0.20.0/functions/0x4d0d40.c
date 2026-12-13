// 功能：功能未能确认；函数体调用了 FUN_0050c440、FUN_004d0c00。
// rea decompile_all
// name: FUN_004d0d40
// address: 0x4d0d40
// body: available
// range: 0x4d0d40-0x4d0e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d0e34 to 0x4c8740 FUN_004c8740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d0d40(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar5 = *(undefined8 *)(param_1 + 8);
  FUN_0050c440(param_1,0,param_2);
  FUN_004d0c00(uVar5);
  FUN_004d0c00(param_2);
  lVar2 = *(long *)(param_2 + 0x28);
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_2 + 0x38);
    lVar1 = 0;
    uVar4 = 0xffffffffffffffff;
    if (lVar2 == 0) {
      return;
    }
  }
  else {
    lVar1 = 0;
    uVar4 = 0xffffffffffffffff;
    do {
      lVar3 = *(long *)(lVar2 + 0x10);
      if ((((*(int *)(lVar3 + 0x48) != 0x48) && (*(int *)(lVar3 + 0x48) != 0x13f)) &&
          (*(long *)(lVar3 + 0x50) == *(long *)(param_2 + 0x50))) &&
         (*(ulong *)(lVar3 + 0x78) < uVar4)) {
        lVar1 = lVar3;
        uVar4 = *(ulong *)(lVar3 + 0x78);
      }
      lVar2 = *(long *)(lVar2 + 0x20);
    } while (lVar2 != 0);
    lVar2 = *(long *)(param_2 + 0x38);
    if (lVar2 == 0) goto LAB_004d0df0;
  }
  do {
    while ((lVar3 = *(long *)(lVar2 + 0x10), *(long *)(lVar3 + 0x50) != *(long *)(param_2 + 0x50) ||
           (uVar4 <= *(ulong *)(lVar3 + 0x78)))) {
      lVar2 = *(long *)(lVar2 + 0x20);
      if (lVar2 == 0) goto LAB_004d0df0;
    }
    lVar2 = *(long *)(lVar2 + 0x20);
    lVar1 = lVar3;
    uVar4 = *(ulong *)(lVar3 + 0x78);
  } while (lVar2 != 0);
LAB_004d0df0:
  if ((lVar1 == 0) || (*(ulong *)(param_2 + 0x78) <= *(ulong *)(lVar1 + 0x78))) {
    return;
  }
  FUN_004c8740(lVar1,param_2);
  return;
}


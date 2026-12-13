// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_003a64e0
// address: 0x3a64e0
// body: available
// range: 0x3a64e0-0x3a65bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a64e0(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = *(ulong *)(param_2 + 0x28);
  if (uVar4 < 0x200) {
    uVar5 = (ulong)((int)(uVar4 >> 3) - 1);
    if (uVar4 >> 3 == 0) {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0x55;
    if (uVar4 < 0x100000000) {
      uVar5 = (ulong)(0x75 - (int)LZCOUNT(uVar4));
    }
  }
  lVar3 = param_1 + uVar5 * 0x10;
  param_1 = param_1 + (uVar5 + 7) * 0x10;
  lVar2 = *(long *)(lVar3 + 0x78);
  if (((lVar2 != 0) && (lVar2 != 0x10)) && (uVar4 < *(ulong *)(lVar2 + 0x18))) {
    lVar3 = *(long *)(lVar3 + 0x70);
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = lVar3 + -0x10;
    }
    do {
      if (lVar3 == 0) break;
      if (uVar4 <= *(ulong *)(lVar3 + 0x28)) {
        FUN_0053b060(param_1,param_2 + 0x10,lVar3 + 0x10);
        *(long *)(param_2 + 0x38) = param_1;
        return;
      }
      plVar1 = (long *)(lVar3 + 0x10);
      lVar3 = *plVar1 + -0x10;
    } while (*plVar1 != 0);
  }
  FUN_0053b240(param_1,param_2 + 0x10);
  *(long *)(param_2 + 0x38) = param_1;
  return;
}


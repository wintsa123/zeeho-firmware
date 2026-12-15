// 功能：功能未能确认；可见将 param_4 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_002770e0
// address: 0x2770e0
// body: available
// range: 0x2770e0-0x2771e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002770e0(long param_1,int param_2,int param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 8);
  if (param_3 == 0) {
    if (((uVar3 == 0) ||
        (lVar1 = (ulong)(uVar3 - 1) * 0x18 + 0x10, lVar2 = param_1 + lVar1,
        param_4 != *(long *)(param_1 + lVar1) || param_5 != *(long *)(lVar2 + 8))) ||
       (param_2 != *(int *)(lVar2 + 0x10))) {
      lVar1 = param_1 + (ulong)uVar3 * 0x18;
      *(long *)(lVar1 + 0x10) = param_4;
      *(long *)(lVar1 + 0x18) = param_5;
      *(int *)(lVar1 + 0x20) = param_2;
      *(uint *)(param_1 + 4) = uVar3 + 1;
    }
  }
  else if ((param_3 == 1) &&
          (((uVar4 == 0 ||
            (lVar1 = param_1 + (ulong)(uVar4 - 1) * 0x18 + 0x29540,
            param_4 != *(long *)(lVar1 + 8) || param_5 != *(long *)(lVar1 + 0x10))) ||
           (param_2 != *(int *)(lVar1 + 0x18))))) {
    lVar1 = param_1 + (ulong)uVar4 * 0x18;
    *(long *)(lVar1 + 0x29548) = param_4;
    *(long *)(lVar1 + 0x29550) = param_5;
    *(int *)(lVar1 + 0x29558) = param_2;
    *(uint *)(param_1 + 8) = uVar4 + 1;
    return;
  }
  return;
}


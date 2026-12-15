// 功能：功能未能确认；函数体调用了 FUN_00fa4450。
// rea decompile_all
// name: FUN_00fa4450
// address: 0xfa4450
// body: available
// range: 0xfa4450-0xfa453b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa4450(ulong *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = param_3;
  do {
    if (param_3 + param_4 * 0x40 == lVar1) {
      return;
    }
    if (*(ulong *)(param_2 + 0x10) == *(ulong *)(lVar1 + 0x10)) {
      uVar2 = *(ulong *)(param_2 + 0x20);
      if ((*(ulong *)(param_2 + 0x18) != *(ulong *)(lVar1 + 0x18)) ||
         (uVar2 != *(ulong *)(lVar1 + 0x20))) goto LAB_00fa44d4;
    }
    else {
      uVar2 = *(ulong *)(param_2 + 0x20);
LAB_00fa44d4:
      if (((*(ulong *)(param_2 + 0x10) & *(ulong *)(lVar1 + 0x28)) != 0) ||
         (((*(ulong *)(param_2 + 0x18) & *(ulong *)(lVar1 + 0x30)) != 0 ||
          ((uVar2 & *(ulong *)(lVar1 + 0x38)) != 0)))) {
        uVar3 = *(ulong *)(lVar1 + 0x18);
        uVar2 = *(ulong *)(lVar1 + 0x20);
        *param_1 = *param_1 & (*(ulong *)(lVar1 + 0x10) ^ 0xffffffffffffffff);
        param_1[1] = param_1[1] & (uVar3 ^ 0xffffffffffffffff);
        param_1[2] = param_1[2] & (uVar2 ^ 0xffffffffffffffff);
        FUN_00fa4450(param_1,lVar1,param_3,param_4);
      }
    }
    lVar1 = lVar1 + 0x40;
  } while( true );
}


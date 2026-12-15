// 功能：功能未能确认；函数体调用了 FUN_00f0bbf8、FUN_00ecda34。
// rea decompile_all
// name: FUN_00ed8554
// address: 0xed8554
// body: available
// range: 0xed8554-0xed861b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ed8554(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = FUN_00f0bbf8(0x38,*(uint *)((long)param_1 + 0x14) & 0xfffffff);
  uVar1 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  FUN_00ecda34(lVar2,*param_1,8,lVar2 + uVar1 * -0x18,uVar1,0);
  *(ushort *)(lVar2 + 0x12) =
       *(ushort *)(lVar2 + 0x12) & 0x8000 | *(ushort *)((long)param_1 + 0x12) & 0x7fff;
  FUN_00780f44(lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18,
               param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3]);
  if ((*(ushort *)((long)param_1 + 0x12) & 1) != 0) {
    FUN_00780f44(lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18 + 0x18,
                 param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3]);
  }
  return lVar2;
}


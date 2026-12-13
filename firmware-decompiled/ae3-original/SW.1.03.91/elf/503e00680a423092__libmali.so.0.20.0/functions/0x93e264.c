// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_0062f260。
// rea decompile_all
// name: FUN_0093e264
// address: 0x93e264
// body: available
// range: 0x93e264-0x93e32f inclusive
// range: 0x93e52c-0x93e53b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0093e264(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined1 local_10 [16];
  
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  lVar2 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  lVar1 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  local_20[0] = *(undefined1 *)(lVar2 + lVar1);
  local_18 = *(undefined8 *)(lVar2 + lVar1 + 8);
  local_10 = FUN_0062f260(local_20);
  if (local_10[0] == '\0') {
    FUN_00b44b5c(local_10);
  }
  else {
    FUN_005c814c(local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x0093e32c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0093e330 + (long)(char)(&DAT_0128e18c)[*(ushort *)(param_2 + 0x18) - 0x4d] * 4))()
  ;
  return;
}


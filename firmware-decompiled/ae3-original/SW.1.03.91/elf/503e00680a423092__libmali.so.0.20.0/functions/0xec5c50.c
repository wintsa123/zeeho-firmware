// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ec5c50
// address: 0xec5c50
// body: available
// range: 0xec5c50-0xec5d33 inclusive
// range: 0xec5d94-0xec5def inclusive
// range: 0xec60f0-0xec60f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ec5c50(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint *local_100;
  ulong local_f8;
  uint *local_f0;
  uint local_e8;
  undefined4 local_e4;
  uint local_e0 [16];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [144];
  
  local_f0 = local_e0;
  local_e8 = 0;
  local_e4 = 8;
  FUN_00ec5b34(param_2);
  local_f8 = (ulong)local_e8;
  local_100 = local_f0;
  uVar2 = FUN_00ec32f8(&local_100,param_3,param_4,param_1);
  local_a0 = auStack_90;
  local_98 = 0;
  local_94 = 8;
  if (local_f8 != 0) {
    local_f8 = local_f8 - 1;
    uVar1 = *local_100;
    local_100 = local_100 + 2;
                    /* WARNING: Could not recover jumptable at 0x00ec5d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(&UNK_00ec5d34 + (long)(short)(&USHORT_012b982c)[uVar1] * 4))
                      (&UNK_00ec5d34 + (long)(short)(&USHORT_012b982c)[uVar1] * 4,0);
    return uVar2;
  }
  uVar2 = FUN_00f07558(uVar2,local_a0,0,0);
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  if (local_f0 != local_e0) {
    free(local_f0);
  }
  return uVar2;
}


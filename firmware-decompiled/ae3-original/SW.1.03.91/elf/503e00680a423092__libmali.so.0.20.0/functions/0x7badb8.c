// 功能：功能未能确认；函数体调用了 FUN_007baae0、FUN_007bacdc。
// rea decompile_all
// name: FUN_007badb8
// address: 0x7badb8
// body: available
// range: 0x7badb8-0x7baed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007badb8(undefined8 param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_20;
  long local_18;
  uint local_10;
  uint local_c;
  undefined1 local_8;
  
  local_18 = *param_2;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_20 = param_1;
  FUN_007baae0(&local_20);
  FUN_007bacdc(&local_20);
joined_r0x007badf8:
  do {
    if (local_18 == 0) {
      return;
    }
    *(short *)(param_2 + 0x1f) = (short)param_2[0x1f] + 1;
    while( true ) {
      if (local_10 < local_c) {
        do {
          cVar2 = FUN_007c9144();
          if (cVar2 != '\0') {
            uVar4 = (ulong)local_10;
            local_10 = local_10 + 1;
            local_8 = *(undefined1 *)(*(long *)(local_18 + 0x28) + uVar4 * 0x10);
            goto joined_r0x007badf8;
          }
          local_10 = local_10 + 1;
        } while (local_10 < local_c);
      }
      if ((*(ushort *)(local_18 + 0x38) == 0) ||
         (plVar1 = (long *)(local_18 + 0x20),
         lVar3 = (ulong)(*(ushort *)(local_18 + 0x38) - 1) * 0x28,
         local_18 = *(long *)(*plVar1 + lVar3),
         *(char *)(*(long *)(local_18 + 0x28) + (ulong)*(uint *)(*plVar1 + lVar3 + 8) * 0x10) != 'x'
         )) break;
      FUN_007baae0(&local_20);
      if (local_18 == 0) {
        return;
      }
    }
    local_18 = 0;
  } while( true );
}


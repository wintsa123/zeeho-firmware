// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00db188c
// address: 0xdb188c
// body: available
// range: 0xdb188c-0xdb195f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00db188c(long param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long local_38;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  local_28 = 0;
  local_30 = local_20;
  local_24 = 4;
  FUN_00db173c(param_1,&local_30);
  plVar1 = local_30 + local_28;
  if (local_30 == plVar1) {
    uVar4 = 1;
  }
  else {
    plVar5 = local_30;
    do {
      local_38 = *plVar5;
      while( true ) {
        local_38 = *(long *)(local_38 + 8);
        FUN_009bb0e4(&local_38);
        if (local_38 == 0) break;
        lVar3 = FUN_00f0b6b8();
        iVar2 = FUN_00bd4868(param_1 + 0x38,*(undefined8 *)(lVar3 + 0x28));
        if (iVar2 == 0) {
          uVar4 = 0;
          goto LAB_00db1930;
        }
      }
      plVar5 = plVar5 + 1;
    } while (plVar1 != plVar5);
    uVar4 = 1;
  }
LAB_00db1930:
  if (local_30 != local_20) {
    free(local_30);
  }
  return uVar4;
}


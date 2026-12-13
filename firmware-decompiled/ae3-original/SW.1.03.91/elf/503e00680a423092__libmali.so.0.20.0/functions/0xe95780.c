// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e95780
// address: 0xe95780
// body: available
// range: 0xe95780-0xe9586b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e95780(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_18 [3];
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  lVar3 = FUN_00fcdc1c();
  lVar4 = FUN_00fcdc28();
  if (lVar4 == lVar3) {
    FUN_00fd3294(local_18,lVar4,1);
  }
  else {
    FUN_00fcebf4(local_18,lVar3);
  }
  lVar3 = *param_1;
  lVar1 = lVar3 + 8;
  lVar2 = lVar3 + (ulong)*(uint *)(param_1 + 2) * 0x28;
  do {
    while( true ) {
      if (lVar3 == lVar2) {
        FUN_005deeac(local_18);
        return;
      }
      if (lVar3 != 0) break;
LAB_00e957f8:
      lVar3 = lVar3 + 0x28;
      lVar1 = lVar1 + 0x28;
    }
    if (lVar4 != local_18[0]) {
      if (lVar1 != 0) {
        FUN_00fce17c(lVar1,local_18);
      }
      goto LAB_00e957f8;
    }
    if (lVar1 == 0) goto LAB_00e957f8;
    FUN_00fd3790(lVar1,local_18);
    lVar3 = lVar3 + 0x28;
    lVar1 = lVar1 + 0x28;
  } while( true );
}


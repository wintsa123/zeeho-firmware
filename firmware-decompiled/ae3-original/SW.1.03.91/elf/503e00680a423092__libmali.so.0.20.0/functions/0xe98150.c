// 功能：功能未能确认；函数体调用了 FUN_00e944d4、FUN_00f08c08。
// rea decompile_all
// name: FUN_00e98150
// address: 0xe98150
// body: available
// range: 0xe98150-0xe9822b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e98150(undefined8 *param_1,ulong param_2)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  long *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  ulong local_28;
  undefined4 local_20 [2];
  undefined8 *local_18;
  undefined8 *puStack_10;
  ulong local_8;
  
  lVar2 = FUN_00e944d4();
  if (lVar2 == 0) {
    puVar3 = (undefined8 *)FUN_00f08c08(*(undefined8 *)*param_1,param_2 & 0xffffffff);
    lVar2 = *(long *)*puVar3;
    local_38 = puVar3;
    local_30 = param_1;
    local_28 = param_2;
    local_20[0] = FUN_00e9192c(&local_38);
    local_8 = local_28;
    local_18 = local_38;
    puStack_10 = local_30;
    cVar1 = FUN_00e927c8(lVar2 + 0x5b8,local_20,&local_40);
    if ((cVar1 == '\0') ||
       (local_40 == (long *)(*(long *)(lVar2 + 0x5b8) + (ulong)*(uint *)(lVar2 + 0x5c8) * 8))) {
      lVar2 = FUN_00e98038(lVar2 + 0x5b8,puVar3,param_1,param_2,local_20);
    }
    else {
      lVar2 = *local_40;
    }
  }
  return lVar2;
}


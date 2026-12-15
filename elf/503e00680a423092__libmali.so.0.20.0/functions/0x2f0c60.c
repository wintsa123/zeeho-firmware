// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xdda7 处的操作。
// rea decompile_all
// name: FUN_002f0c60
// address: 0x2f0c60
// body: available
// range: 0x2f0c60-0x2f0d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f0c60(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = param_1[0xdda6];
  if (lVar2 == 0) {
    lVar2 = FUN_00326a20(*param_1,0x10,1);
    param_1[0xdda6] = lVar2;
    if (lVar2 == 0) {
      FUN_002b8dc0(param_1,2);
      return 0;
    }
    iVar1 = FUN_00336e80(lVar2,1,1);
    if (iVar1 != 0) {
      return 0;
    }
    lVar2 = param_1[0xdda6];
  }
  *(long *)(param_2 + 0x2e328) = lVar2;
  FUN_002e73c0(param_1,lVar2);
  param_1[7] = *(long *)param_1[0xdda6] + 0x10;
  FUN_00360f80(param_1 + 0xccfa);
  *(undefined1 *)(param_1 + 0xdda7) = 1;
  iVar1 = FUN_002c1120(param_1,param_1[0xdda6]);
  if (iVar1 != 0) {
    FUN_002b8dc0(param_1,iVar1);
  }
  FUN_0027ec40(param_1 + 0x197,param_1[0x199]);
  return 1;
}


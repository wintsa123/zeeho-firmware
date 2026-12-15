// 功能：功能未能确认；函数体调用了 FUN_00394900、FUN_003947c0。
// rea decompile_all
// name: FUN_002f9f1c
// address: 0x2f9f1c
// body: available
// range: 0x2f9f1c-0x2f9f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002f9f1c(ulong param_1,uint param_2)

{
  char cVar1;
  undefined1 uVar2;
  ulong auStack_38 [2];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  auStack_38[0] = param_1;
  cVar1 = FUN_00394900(auStack_38);
  if ((cVar1 != '\0') || (cVar1 = FUN_003947c0(auStack_38), cVar1 != '\0')) {
    return 0;
  }
  if (((uint)(auStack_38[0] >> 0xc) & 0xff) != 0x5b) {
    FUN_00394ce0(auStack_38,&uStack_28);
    return *(undefined1 *)((long)auStack_38 + (ulong)param_2 * 8 + 0x16);
  }
  uVar2 = 9;
  if (2 < param_2) {
    uVar2 = 0;
  }
  return uVar2;
}


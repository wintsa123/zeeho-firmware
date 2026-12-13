// 功能：功能未能确认；函数体调用了 FUN_0101f140、FUN_00af1240。
// rea decompile_all
// name: FUN_009f9eb8
// address: 0x9f9eb8
// body: available
// range: 0x9f9eb8-0x9f9fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009f9eb8(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar2 = *(undefined1 **)(param_1 + 0x18);
  if (puVar2 < *(undefined1 **)(param_1 + 0x10)) {
    *(undefined1 **)(param_1 + 0x18) = puVar2 + 1;
    *puVar2 = 0x5b;
  }
  else {
    param_1 = FUN_0101f140(param_1,0x5b);
  }
  local_10 = *param_2;
  FUN_00af1240(&local_10,param_1);
  puVar2 = *(undefined1 **)(param_1 + 0x18);
  if (puVar2 < *(undefined1 **)(param_1 + 0x10)) {
    *(undefined1 **)(param_1 + 0x18) = puVar2 + 1;
    *puVar2 = 0x2c;
  }
  else {
    param_1 = FUN_0101f140(param_1,0x2c);
  }
  local_8 = param_2[1];
  FUN_00af1240(&local_8,param_1);
  puVar2 = *(undefined1 **)(param_1 + 0x18);
  if (puVar2 < *(undefined1 **)(param_1 + 0x10)) {
    *(undefined1 **)(param_1 + 0x18) = puVar2 + 1;
    *puVar2 = 0x3a;
  }
  else {
    param_1 = FUN_0101f140(param_1,0x3a);
  }
  lVar1 = FUN_0101f034(param_1,*(undefined4 *)param_2[2]);
  puVar2 = *(undefined1 **)(lVar1 + 0x18);
  if (puVar2 < *(undefined1 **)(lVar1 + 0x10)) {
    *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
    *puVar2 = 0x29;
    return lVar1;
  }
  lVar1 = FUN_0101f140(lVar1,0x29);
  return lVar1;
}


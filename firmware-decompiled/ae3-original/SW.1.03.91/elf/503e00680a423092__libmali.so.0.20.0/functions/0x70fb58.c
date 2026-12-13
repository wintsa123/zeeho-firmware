// 功能：功能未能确认；函数体调用了 FUN_0102a4f4。
// rea decompile_all
// name: FUN_0070fb58
// address: 0x70fb58
// body: available
// range: 0x70fb58-0x70fbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070fb58(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  
  puVar2 = (undefined8 *)FUN_0102a4f4(*(undefined8 *)*param_1,0x58);
  puVar3 = (undefined4 *)FUN_0102a4f4(*(undefined8 *)*param_1,0x1c);
  puVar2[2] = puVar3;
  *puVar3 = param_2;
  *(undefined4 *)(puVar2[2] + 8) = param_3;
  *(undefined1 *)(puVar2[2] + 4) = param_4;
  lVar4 = param_1[2];
  uVar1 = puVar2[1];
  *(undefined8 *)(lVar4 + 0x20) = *puVar2;
  *(undefined8 *)(lVar4 + 0x28) = uVar1;
  uVar1 = puVar2[3];
  *(undefined8 *)(lVar4 + 0x30) = puVar2[2];
  *(undefined8 *)(lVar4 + 0x38) = uVar1;
  uVar1 = puVar2[5];
  *(undefined8 *)(lVar4 + 0x40) = puVar2[4];
  *(undefined8 *)(lVar4 + 0x48) = uVar1;
  uVar1 = puVar2[7];
  *(undefined8 *)(lVar4 + 0x50) = puVar2[6];
  *(undefined8 *)(lVar4 + 0x58) = uVar1;
  uVar1 = puVar2[9];
  *(undefined8 *)(lVar4 + 0x60) = puVar2[8];
  *(undefined8 *)(lVar4 + 0x68) = uVar1;
  *(undefined8 *)(lVar4 + 0x70) = puVar2[10];
  return;
}


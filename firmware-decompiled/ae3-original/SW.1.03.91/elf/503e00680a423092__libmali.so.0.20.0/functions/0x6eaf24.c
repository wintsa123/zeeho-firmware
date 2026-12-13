// 功能：功能未能确认；函数体调用了 FUN_0102a4f4、FUN_006ea7cc。
// rea decompile_all
// name: FUN_006eaf24
// address: 0x6eaf24
// body: available
// range: 0x6eaf24-0x6eb017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006eaf24(long param_1)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  
  lVar4 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0xc0);
  cVar2 = FUN_006ea7cc(param_1,lVar4,param_1 + 0x20);
  if (cVar2 == '\0') {
    return 0;
  }
  lVar5 = *(long *)(*(long *)(param_1 + 0x80) + 0x18);
  uVar1 = *(undefined8 *)(lVar5 + 0x98);
  *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(lVar5 + 0x90);
  *(undefined8 *)(lVar4 + 0x98) = uVar1;
  lVar5 = *(long *)(*(long *)(param_1 + 0x80) + 0x30);
  if (lVar5 == 0) {
    uVar3 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + 0xb0);
  }
  else {
    uVar3 = *(undefined4 *)(lVar5 + 0x90);
  }
  *(undefined4 *)(lVar4 + 0xb0) = uVar3;
  if (((*(long *)(param_1 + 0x80) != 0) &&
      (lVar5 = *(long *)(*(long *)(param_1 + 0x80) + 0x18), lVar5 != 0)) &&
     (*(long *)(lVar5 + 0xb8) != 0)) {
    puVar6 = (undefined4 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0xc);
    *(undefined4 **)(lVar4 + 0xb8) = puVar6;
    *puVar6 = **(undefined4 **)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + 0xb8);
    *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 4) =
         *(undefined4 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + 0xb8) + 4);
    *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 8) =
         *(undefined4 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + 0xb8) + 8);
  }
  return lVar4;
}


// 功能：功能未能确认；函数体调用了 FUN_009fe35c。
// rea decompile_all
// name: FUN_00acb420
// address: 0xacb420
// body: available
// range: 0xacb420-0xacb4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00acb420(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  puVar5 = (undefined8 *)*param_3;
  puVar1 = puVar5 + (ulong)*(uint *)(param_3 + 1) * 3;
  if (puVar5 == puVar1) {
    iVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    iVar3 = 0;
    do {
      if (puVar5[2] == param_4) {
        uStack_38 = puVar5[1];
        local_40 = *puVar5;
        local_30 = param_2;
        local_20 = local_40;
        uStack_18 = uStack_38;
        local_10 = param_2;
        lVar2 = FUN_009fe35c(param_1,&local_40);
        uVar4 = 1;
        if ((*(ulong *)(lVar2 + 8) >> 1 & 3) == 3) {
          iVar3 = 1;
        }
      }
      puVar5 = puVar5 + 3;
    } while (puVar5 != puVar1);
  }
  return uVar4 | iVar3 << 8;
}


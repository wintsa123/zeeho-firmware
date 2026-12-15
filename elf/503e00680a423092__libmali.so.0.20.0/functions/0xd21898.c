// 功能：功能未能确认；函数体调用了 FUN_00f0c9c8、FUN_00d2146c。
// rea decompile_all
// name: FUN_00d21898
// address: 0xd21898
// body: available
// range: 0xd21898-0xd2196f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d21898(undefined8 *param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  lVar2 = *(long *)(param_2 + -0x18);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else if (*(char *)(lVar2 + 0x10) != '\0') {
    lVar2 = 0;
  }
  auVar6 = FUN_00f0c9c8(lVar2);
  uVar5 = auVar6._8_8_;
  cVar1 = FUN_00d2146c(param_1,param_2,3,2,0);
  if (cVar1 == '\0') {
    return 0;
  }
  puVar4 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if (uVar5 < 2) {
    lVar2 = uVar5 + auVar6._0_8_;
    uVar5 = 0;
  }
  else {
    uVar5 = uVar5 - 2;
    lVar2 = auVar6._0_8_ + 2;
    if (6 < uVar5) {
      uVar5 = 7;
    }
  }
  uVar3 = FUN_00cbc15c(*puVar4,puVar4[3],puVar4[6],param_3,*param_1,lVar2,uVar5);
  return uVar3;
}


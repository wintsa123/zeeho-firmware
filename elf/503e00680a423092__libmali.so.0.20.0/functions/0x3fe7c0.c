// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_003fe7c0
// address: 0x3fe7c0
// body: available
// range: 0x3fe7c0-0x3fe8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003fe7c0(long param_1,undefined8 param_2,uint param_3,long param_4,long param_5,
            undefined4 param_6)

{
  undefined8 uVar1;
  long lVar2;
  undefined *puVar3;
  
  if (0x2d < param_3) {
    return 0;
  }
  if (*(int *)(param_1 + (ulong)param_3 * 4 + 0x14) != 1) {
    return 0;
  }
  if ((param_3 == 0x11) || (param_3 == 0x1d)) {
    lVar2 = 0;
  }
  else if ((param_3 == 0x12) || (param_3 == 0x1e)) {
    lVar2 = 1;
  }
  else if ((param_3 == 0x14) || (param_3 == 0x22)) {
    lVar2 = 2;
  }
  else if ((param_3 == 0x18) || (param_3 == 0x25)) {
    lVar2 = 3;
  }
  else if ((param_3 == 0x19) || (param_3 == 0x27)) {
    lVar2 = 4;
  }
  else {
    if ((param_3 != 0x1a) && (param_3 != 0x28)) {
      puVar3 = (&PTR_LAB_01350900)[(ulong)param_3 * 4];
      goto LAB_003fe854;
    }
    lVar2 = 5;
  }
  puVar3 = (&PTR_s_GL_OES_geometry_shader__or__GL_E_01350458)[lVar2 * 3];
LAB_003fe854:
  uVar1 = *(undefined8 *)(param_1 + 8);
  if (param_5 == 0) {
    if (param_4 != 0) {
      FUN_00513860(uVar1,1,param_6,param_2,puVar3);
      return 1;
    }
    FUN_00513860(uVar1,1,param_6,param_2,puVar3);
  }
  else {
    FUN_00513860(uVar1,1,param_6,param_2,puVar3);
  }
  return 1;
}


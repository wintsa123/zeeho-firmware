// 功能：功能未能确认；检查条件 param_3 == 0x1202。
// rea decompile_all
// name: FUN_002a3300
// address: 0x2a3300
// body: available
// range: 0x2a3300-0x2a3427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a3300(long param_1,int param_2,uint param_3,uint *param_4)

{
  undefined8 uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 + 0x30);
  if (param_4 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  if (1 < param_2 - 0x404U) {
    FUN_002b8d80(param_1,1,0x2d);
    return 0;
  }
  if (param_3 == 0x1202) {
    uVar1 = *(undefined8 *)(puVar2 + 0x29);
    *(undefined8 *)param_4 = *(undefined8 *)(puVar2 + 0x27);
    *(undefined8 *)(param_4 + 2) = uVar1;
    return 1;
  }
  if (param_3 < 0x1203) {
    if (param_3 == 0x1200) {
      if ((*puVar2 >> 7 & 1) == 0) {
        uVar1 = *(undefined8 *)(puVar2 + 0x21);
        *(undefined8 *)param_4 = *(undefined8 *)(puVar2 + 0x1f);
        *(undefined8 *)(param_4 + 2) = uVar1;
        return 1;
      }
    }
    else {
      if (param_3 != 0x1201) goto LAB_002a33e8;
      if ((*puVar2 >> 7 & 1) == 0) {
        uVar1 = *(undefined8 *)(puVar2 + 0x25);
        *(undefined8 *)param_4 = *(undefined8 *)(puVar2 + 0x23);
        *(undefined8 *)(param_4 + 2) = uVar1;
        return 1;
      }
    }
    FUN_002e3680(param_1,0xb00,param_4);
    uVar1 = 1;
  }
  else {
    if (param_3 == 0x1600) {
      uVar1 = *(undefined8 *)(puVar2 + 0x2d);
      *(undefined8 *)param_4 = *(undefined8 *)(puVar2 + 0x2b);
      *(undefined8 *)(param_4 + 2) = uVar1;
      return 1;
    }
    if (param_3 == 0x1601) {
      *param_4 = puVar2[0x33];
      return 1;
    }
LAB_002a33e8:
    FUN_002b8d80(param_1,1,0xb);
    uVar1 = 0;
  }
  return uVar1;
}


// 功能：功能未能确认；可见对 egl_color_buffer_get_yuva_comp_sizes 的调用。
// rea decompile_all
// name: config_compatible_with_format
// address: 0x31a140
// body: available
// range: 0x31a140-0x31a273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool config_compatible_with_format(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  ulong local_58 [2];
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined1 auStack_28 [6];
  byte local_22;
  byte local_1a;
  byte local_12;
  byte local_a;
  
  local_58[0] = param_3;
  iVar2 = FUN_0030d3a0(param_2);
  if (iVar2 == 0) {
    FUN_0030bf20(param_2,0x3024,&local_48);
    FUN_0030bf20(param_2,0x3023,&local_44);
    FUN_0030bf20(param_2,0x3022,&local_40);
    FUN_0030bf20(param_2,0x3021,&local_3c);
    cVar1 = FUN_00394aa0(local_58);
    bVar3 = false;
    if (cVar1 != '\0') {
      cVar1 = FUN_003947c0(local_58);
      if (cVar1 == '\0') {
        if (((uint)(local_58[0] >> 0x17) & 0xf) == 0xc) {
          local_58[0] = local_58[0] & 0xfffffffff87fffff | 0x1000000;
        }
        FUN_00394ce0(local_58,auStack_28);
        local_38 = (uint)local_22;
        local_34 = (uint)local_1a;
        local_30 = (uint)local_12;
        local_2c = (uint)local_a;
      }
      else {
        egl_color_buffer_get_yuva_comp_sizes(local_58[0],&local_38);
      }
      if (((local_48 == local_38) && (local_34 == local_44)) && (local_30 == local_40)) {
        bVar3 = local_3c <= (int)local_2c;
      }
    }
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}


// 功能：功能未能确认；可见对 egl_color_buffer_get_yuva_comp_sizes 的调用。
// rea decompile_all
// name: FUN_0031a13c
// address: 0x31a13c
// body: available
// range: 0x31a13c-0x31a13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0031a13c(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  ulong auStack_58 [2];
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [6];
  byte bStack_22;
  byte bStack_1a;
  byte bStack_12;
  byte bStack_a;
  
  auStack_58[0] = param_3;
  iVar2 = FUN_0030d3a0(param_2);
  if (iVar2 == 0) {
    FUN_0030bf20(param_2,0x3024,&uStack_48);
    FUN_0030bf20(param_2,0x3023,&uStack_44);
    FUN_0030bf20(param_2,0x3022,&uStack_40);
    FUN_0030bf20(param_2,0x3021,&iStack_3c);
    cVar1 = FUN_00394aa0(auStack_58);
    bVar3 = false;
    if (cVar1 != '\0') {
      cVar1 = FUN_003947c0(auStack_58);
      if (cVar1 == '\0') {
        if (((uint)(auStack_58[0] >> 0x17) & 0xf) == 0xc) {
          auStack_58[0] = auStack_58[0] & 0xfffffffff87fffff | 0x1000000;
        }
        FUN_00394ce0(auStack_58,auStack_28);
        uStack_38 = (uint)bStack_22;
        uStack_34 = (uint)bStack_1a;
        uStack_30 = (uint)bStack_12;
        uStack_2c = (uint)bStack_a;
      }
      else {
        egl_color_buffer_get_yuva_comp_sizes(auStack_58[0],&uStack_38);
      }
      if (((uStack_48 == uStack_38) && (uStack_34 == uStack_44)) && (uStack_30 == uStack_40)) {
        bVar3 = iStack_3c <= (int)uStack_2c;
      }
    }
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}


// 功能：功能未能确认；根据 *(byte *)(param_1 + 0x20) & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00de20ec
// address: 0xde20ec
// body: available
// range: 0xde20ec-0xde2123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00de20ec(long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *unaff_x19;
  long unaff_x20;
  
  switch(*(byte *)(param_1 + 0x20) & 0xf) {
  default:
    return 0;
  case 2:
  case 4:
  case 9:
  case 10:
  case 0xb:
    return 1;
  case 0xc:
    goto switchD_00de2110_caseD_c;
  case 0xd:
  case 0xe:
  case 0xf:
    if (0x40 < param_3) {
      FUN_00fd8bd8();
      goto LAB_00de214c;
    }
switchD_00de2110_caseD_c:
    *unaff_x19 = 0xd65f03c052800020;
LAB_00de214c:
    uVar1 = *(uint *)(unaff_x20 + 0x18);
    *(uint *)(unaff_x19 + 3) = uVar1;
    if (uVar1 < 0x41) {
      uVar2 = *(undefined8 *)(unaff_x20 + 0x10);
      unaff_x19[2] = uVar2;
      return uVar2;
    }
    uVar2 = FUN_00fd8bd8();
    return uVar2;
  }
}


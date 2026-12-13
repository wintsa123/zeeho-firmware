// 功能：功能未能确认；根据 *(undefined1 *)(param_1 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00ecea08
// address: 0xecea08
// body: available
// range: 0xecea08-0xeceafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_00ecea08(long param_1)

{
  char cVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 0x1d:
  case 0x4f:
    break;
  default:
    return 0;
  case 0x21:
  case 0x37:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x4b:
  case 0x53:
    return 1;
  case 0x38:
    uVar2 = *(ushort *)(param_1 + 0x12) & 1;
    if (1 < (*(ushort *)(param_1 + 0x12) >> 7 & 7)) {
      uVar2 = 1;
    }
    return uVar2;
  }
  cVar1 = FUN_00e784cc(param_1 + 0x38,0xffffffff,0x24);
  uVar2 = 0;
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x17) < '\0') {
      lVar3 = FUN_00f0bbd4(param_1);
      if (*(char *)(param_1 + 0x17) < '\0') {
        auVar5 = FUN_00f0bbd4(param_1);
        lVar4 = auVar5._0_8_ + auVar5._8_8_;
      }
      else {
        lVar4 = 0;
      }
      if ((int)(lVar4 - lVar3 >> 4) != 0) {
        return 1;
      }
    }
    uVar2 = FUN_00ed17cc(param_1,0x24);
    uVar2 = uVar2 & 0xff ^ 1;
  }
  return uVar2;
}


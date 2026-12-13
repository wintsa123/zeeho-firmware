// 功能：功能未能确认；检查条件 param_1 < 0x8d。
// rea decompile_all
// name: FUN_002f9b00
// address: 0x2f9b00
// body: available
// range: 0x2f9b00-0x2f9c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002f9b00(uint param_1,undefined8 param_2,ulong param_3,char param_4,int param_5)

{
  ushort uVar1;
  uint uVar2;
  ulong local_8;
  
  local_8 = param_3;
  if (param_1 < 0x8d) {
    uVar1 = *(ushort *)(&DAT_013b73a6 + (ulong)param_1 * 0x10);
    if ((uVar1 < 0x1901) || ((0x1902 < uVar1 && (uVar1 != 0x84f9)))) {
      if (param_5 != 0x881a) {
        if (param_5 == 0x8c3d) {
          FUN_00395940(&local_8);
        }
        else {
          FUN_003959c0();
        }
      }
    }
    else {
      uVar2 = (uint)param_3;
      if ((uVar1 == 0x1901) || ((param_4 != '\0' && (uVar1 == 0x84f9)))) {
        local_8 = (ulong)(uVar2 & 0x3fff00 | 0x12);
      }
      else if (param_1 - 0xf < 4) {
        local_8 = (ulong)(uVar2 & 0x3fff00 | 0xe3);
      }
      else {
        local_8 = (ulong)(uVar2 & 0x3fff00 | 0x10);
      }
      local_8 = local_8 | param_3 & 0xffffffffffc00000;
    }
    if (uVar1 == 0x84f9) {
      if (param_4 == '\0') {
        FUN_00395640();
      }
      else {
        FUN_003957a0(&local_8);
      }
    }
  }
  return local_8;
}


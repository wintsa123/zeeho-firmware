// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_0025f5c0
// address: 0x25f5c0
// body: available
// range: 0x25f5c0-0x25f6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0025f5c0(long param_1,ulong param_2,uint param_3,ulong param_4,char param_5,long param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  if (*(long *)(param_1 + 0x38) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (ulong)*(uint *)(param_1 + 0x5e8);
  }
  if ((uVar2 < param_4) || (uVar2 - param_4 < param_2)) {
    if (param_5 == '\0') {
      FUN_002b8d80(uVar3,3,0xaa);
      return 0;
    }
    FUN_002b8d80(uVar3,3,0xab);
    return 0;
  }
  if (param_6 != 0) {
    *(bool *)param_6 = param_4 == uVar2;
  }
  if ((0x8c < param_3) || ((*(uint *)(&DAT_013b73ac + (ulong)param_3 * 0x10) >> 9 & 1) == 0)) {
    uVar1 = FUN_002c0220(param_3);
    uVar1 = uVar1 & 0xffffffff;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = param_2 / uVar1;
    }
    if (param_2 != uVar2 * uVar1) {
      if (param_5 == '\0') {
        FUN_002b8d80(uVar3,3,0x3c);
        return 0;
      }
      FUN_002b8d80(uVar3,3,0xac);
      return 0;
    }
  }
  return 1;
}


// 功能：功能未能确认；检查条件 param_3 == 0x8368。
// rea decompile_all
// name: FUN_002e19c0
// address: 0x2e19c0
// body: available
// range: 0x2e19c0-0x2e1acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002e19c0(undefined8 param_1,int param_2,uint param_3,char param_4,uint *param_5,int *param_6,
            undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0x8368) {
    if (param_2 != 4) {
LAB_002e1a5c:
      FUN_002b8d80(param_1,3,0x9e);
      return 0;
    }
    uVar1 = *param_5;
    uVar2 = 0x3000;
    uVar3 = 0x7000;
LAB_002e1a98:
    if (param_4 == '\0') {
      uVar2 = uVar3;
    }
    *param_5 = uVar2 | 0x40000 | uVar1 & 0xfff00fff;
    *param_6 = param_2;
    *param_7 = 3;
    return 1;
  }
  if (param_3 < 0x8369) {
    if (param_3 != 0x140b) {
LAB_002e1a74:
      FUN_002b8d80(param_1,1,0x1d);
      return 0;
    }
  }
  else if (param_3 != 0x8d61) {
    if (param_3 != 0x8d9f) goto LAB_002e1a74;
    if (param_2 != 4) goto LAB_002e1a5c;
    uVar1 = *param_5;
    uVar2 = 0x5000;
    uVar3 = 0x9000;
    goto LAB_002e1a98;
  }
  *param_5 = *param_5 & 0xfff00fff | (uint)(byte)(&DAT_01095370)[(long)(param_2 + -1) * 4] << 0xc;
  *param_6 = param_2 * 2;
  *param_7 = 1;
  return 1;
}


// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_002801e0
// address: 0x2801e0
// body: available
// range: 0x2801e0-0x28027b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002801e0(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 char param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = *param_2;
  iVar1 = *param_3;
  iVar2 = *param_4;
  switch(param_5) {
  case 0:
    if (param_6 == '\0') {
      return;
    }
    *param_2 = (param_8 - iVar4) - iVar2;
    return;
  case 1:
    *param_1 = (param_7 - iVar4) - iVar2;
    if (param_6 != '\0') {
LAB_00280224:
      iVar3 = (param_8 - iVar3) - iVar1;
    }
    break;
  case 2:
    *param_1 = (param_7 - iVar3) - iVar1;
    if (param_6 == '\0') {
      iVar4 = (param_8 - iVar4) - iVar2;
    }
    *param_2 = iVar4;
    return;
  case 3:
    *param_1 = iVar4;
    if (param_6 == '\0') goto LAB_00280224;
    break;
  default:
    goto switchD_00280210_default;
  }
  *param_2 = iVar3;
  *param_3 = iVar2;
  *param_4 = iVar1;
switchD_00280210_default:
  return;
}


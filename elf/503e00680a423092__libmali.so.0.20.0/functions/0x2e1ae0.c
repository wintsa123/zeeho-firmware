// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_002e1ae0
// address: 0x2e1ae0
// body: available
// range: 0x2e1ae0-0x2e1cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e1af4 to 0x2e19c0 FUN_002e19c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002e1ae0(undefined8 param_1,int param_2,undefined4 param_3,char param_4,uint *param_5,
            int *param_6,undefined4 *param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  switch(param_3) {
  case 0x1400:
    lVar1 = (long)(param_2 + -1) * 4;
    if (param_4 == '\0') {
      uVar4 = *(uint *)(&DAT_01095340 + lVar1);
    }
    else {
      uVar4 = *(uint *)(&DAT_010952c0 + lVar1);
    }
    goto LAB_002e1b28;
  case 0x1401:
    if (param_4 == '\0') {
      uVar4 = *(uint *)(&DAT_01095310 + (long)(param_2 + -1) * 4);
    }
    else {
      uVar4 = *(uint *)(&DAT_010952b0 + (long)(param_2 + -1) * 4);
    }
LAB_002e1b28:
    *param_5 = (uVar4 & 0xff) << 0xc | *param_5 & 0xfff00fff;
    *param_6 = param_2;
    *param_7 = 0;
    return 1;
  case 0x1402:
    lVar1 = (long)(param_2 + -1) * 4;
    if (param_4 == '\0') {
      uVar4 = *(uint *)(&DAT_01095350 + lVar1);
    }
    else {
      uVar4 = *(uint *)(&DAT_010952e0 + lVar1);
    }
    break;
  case 0x1403:
    lVar1 = (long)(param_2 + -1) * 4;
    if (param_4 == '\0') {
      uVar4 = *(uint *)(&DAT_01095320 + lVar1);
    }
    else {
      uVar4 = *(uint *)(&DAT_010952d0 + lVar1);
    }
    break;
  case 0x1404:
    lVar1 = (long)(param_2 + -1) * 4;
    if (param_4 == '\0') {
      uVar4 = *(uint *)(&DAT_01095360 + lVar1);
    }
    else {
      uVar4 = *(uint *)(&DAT_01095300 + lVar1);
    }
    goto LAB_002e1bdc;
  case 0x1405:
    lVar1 = (long)(param_2 + -1) * 4;
    if (param_4 == '\0') {
      uVar4 = *(uint *)(&DAT_01095330 + lVar1);
    }
    else {
      uVar4 = *(uint *)(&DAT_010952f0 + lVar1);
    }
LAB_002e1bdc:
    uVar2 = *param_5;
    param_2 = param_2 << 2;
    uVar5 = 3;
    goto LAB_002e1b8c;
  case 0x1406:
    *param_5 = *param_5 & 0xfff00fff | (uint)(byte)(&DAT_01095380)[(long)(param_2 + -1) * 4] << 0xc;
    *param_6 = param_2 << 2;
    *param_7 = 3;
    return 1;
  default:
    uVar3 = FUN_002e19c0();
    return uVar3;
  case 0x140c:
    *param_5 = (param_2 + 0x50) * 0x1000 & 0xff000U | *param_5 & 0xfff00fff;
    *param_6 = param_2 << 2;
    *param_7 = 3;
    return 1;
  }
  uVar2 = *param_5;
  param_2 = param_2 * 2;
  uVar5 = 1;
LAB_002e1b8c:
  *param_5 = (uVar4 & 0xff) << 0xc | uVar2 & 0xfff00fff;
  *param_6 = param_2;
  *param_7 = uVar5;
  return 1;
}


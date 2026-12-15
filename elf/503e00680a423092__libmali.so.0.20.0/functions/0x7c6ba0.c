// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_007c6ba0
// address: 0x7c6ba0
// body: available
// range: 0x7c6ba0-0x7c6c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_007c6ba0(uint param_1,uint param_2,char param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  
  if (param_3 == '\0') {
switchD_007c6bf4_caseD_e:
    uVar2 = param_1 | param_2;
    if (uVar2 < 0x18) goto LAB_007c6bd8;
LAB_007c6bc0:
    uVar2 = (param_1 | param_2) & 0xffffffef;
  }
  else {
    switch(param_1) {
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      iVar4 = 3;
      break;
    default:
      goto switchD_007c6bf4_caseD_e;
    case 0x11:
    case 0x16:
      iVar4 = 1;
      break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      uVar1 = (ulong)(param_2 - 10);
      goto switchD_007c6c58_caseD_4;
    }
    uVar3 = (ulong)(param_2 - 10);
    uVar1 = uVar3;
    if (0xc < param_2 - 10) {
switchD_007c6c58_caseD_4:
                    /* WARNING: Could not recover jumptable at 0x007c6c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)((long)(char)(&DAT_012845d4)[uVar1 & 0xffffffff] * 4 + 0x7c6c1c))();
      return uVar1;
    }
    uVar1 = (long)(char)(&switchD_007c6c58::switchdataD_012845e4)[uVar3] * 4 + 0x7c6c5c;
    switch(uVar3) {
    case 4:
    case 5:
    case 6:
      goto switchD_007c6c58_caseD_4;
    case 8:
    case 9:
    case 10:
    case 0xb:
      if (iVar4 == 3) {
        return 0x18;
      }
    }
    uVar2 = param_2 | param_1;
    if (0x17 < uVar2) goto LAB_007c6bc0;
  }
  if ((uVar2 == 0xe) && (param_3 != '\0')) {
    return 0x16;
  }
LAB_007c6bd8:
  return (ulong)uVar2;
}


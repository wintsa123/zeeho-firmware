// 功能：功能未能确认；检查 uVar1 与掩码 0x4000 按位与的结果是否为零。
// rea decompile_all
// name: std::__num_base::_S_format_float
// address: 0x104ca14
// body: available
// range: 0x104ca14-0x104cadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__num_base::_S_format_float(std::ios_base const&, char*, char) */

void std::__num_base::_S_format_float(ios_base *param_1,char *param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  *param_2 = '%';
  if ((uVar1 >> 0xb & 1) == 0) {
    pcVar3 = param_2 + 1;
  }
  else {
    pcVar3 = param_2 + 2;
    param_2[1] = '+';
  }
  pcVar4 = pcVar3;
  if ((uVar1 >> 10 & 1) != 0) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = '#';
  }
  *pcVar4 = '.';
  pcVar3 = pcVar4 + 2;
  pcVar4[1] = '*';
  if (param_3 != '\0') {
    pcVar3 = pcVar4 + 3;
    pcVar4[2] = param_3;
  }
  if ((uVar1 & 0x104) == 4) {
    *pcVar3 = 'f';
    pcVar3[1] = '\0';
    return;
  }
  if ((uVar1 & 0x104) == 0x100) {
    cVar2 = 'E';
    if ((uVar1 & 0x4000) == 0) {
      cVar2 = 'e';
    }
    *pcVar3 = cVar2;
    pcVar3[1] = '\0';
    return;
  }
  cVar2 = 'G';
  if ((uVar1 & 0x4000) == 0) {
    cVar2 = 'g';
  }
  *pcVar3 = cVar2;
  pcVar3[1] = '\0';
  return;
}


// 功能：功能未能确认；可见将 param_1 写入 this 偏移 8 处的操作。
// rea decompile_all
// name: std::stringbuf::_M_sync
// address: 0x10342dc
// body: available
// range: 0x10342dc-0x1034383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::stringbuf::_M_sync(char*, unsigned long, unsigned long) */

void __thiscall std::stringbuf::_M_sync(stringbuf *this,char *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(this + 0x48);
  uVar1 = *(uint *)(this + 0x40) >> 3;
  pcVar2 = param_1 + *(long *)(pcVar3 + -0x18);
  if (param_1 == pcVar3) {
    pcVar3 = param_1 + *(long *)(pcVar3 + -0x10);
  }
  else {
    pcVar2 = pcVar2 + param_2;
    param_2 = 0;
    pcVar3 = pcVar2;
  }
  if ((uVar1 & 1) != 0) {
    *(char **)(this + 8) = param_1;
    *(char **)(this + 0x10) = param_1 + param_2;
    *(char **)(this + 0x18) = pcVar2;
  }
  if ((*(uint *)(this + 0x40) & 0x10) != 0) {
    *(char **)(this + 0x28) = param_1;
    *(char **)(this + 0x20) = param_1;
    *(char **)(this + 0x30) = pcVar3;
    if (0x7fffffff < (long)param_3) {
      do {
        param_1 = param_1 + 0x7fffffff;
        param_3 = param_3 - 0x7fffffff;
      } while (0x7fffffff < (long)param_3);
    }
    *(char **)(this + 0x28) = param_1 + (int)param_3;
    if ((uVar1 & 1) == 0) {
      *(char **)(this + 8) = pcVar2;
      *(char **)(this + 0x10) = pcVar2;
      *(char **)(this + 0x18) = pcVar2;
    }
  }
  return;
}


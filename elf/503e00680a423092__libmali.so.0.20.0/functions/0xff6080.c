// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ff6080
// address: 0xff6080
// body: available
// range: 0xff6080-0xff618f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ff6080(char *param_1,ulong param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  size_t sVar4;
  char *__s;
  char *local_10;
  ulong local_8;
  
  bVar2 = param_3 != 0;
  if (bVar2) {
LAB_00ff6098:
    if (3 < param_2) {
      cVar1 = *param_1;
      if (cVar1 != '/') {
        if (bVar2) {
          return -1;
        }
        if (cVar1 != '\\') {
          return -1;
        }
      }
      if ((param_1[1] == cVar1) && (param_1[2] != '/')) {
        if (bVar2) {
          __s = "/";
        }
        else {
          if (param_1[2] == '\\') goto LAB_00ff6118;
          __s = "\\/";
        }
        local_10 = param_1;
        local_8 = param_2;
        sVar4 = strlen(__s);
        lVar3 = FUN_01005f70(&local_10,__s,sVar4,2);
        return lVar3;
      }
      goto LAB_00ff6118;
    }
  }
  else if (2 < param_2) {
    if ((param_1[1] == ':') && ((param_1[2] == '/' || (param_1[2] == '\\')))) {
      return 2;
    }
    goto LAB_00ff6098;
  }
  if (param_2 == 0) {
    return -1;
  }
LAB_00ff6118:
  if (*param_1 == '/') {
    lVar3 = 0;
  }
  else {
    lVar3 = -1;
    if (!bVar2) {
      lVar3 = -(ulong)(*param_1 != '\\');
    }
  }
  return lVar3;
}


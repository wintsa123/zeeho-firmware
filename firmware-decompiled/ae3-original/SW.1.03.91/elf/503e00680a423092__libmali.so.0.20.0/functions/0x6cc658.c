// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006cc658
// address: 0x6cc658
// body: available
// range: 0x6cc658-0x6cc7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006cc658(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  size_t sVar3;
  char *__s;
  char *__s_00;
  
  if (*param_2 != *param_1) {
    return false;
  }
  switch(*param_2) {
  case '\x04':
  case '\x0f':
    bVar1 = *(long *)(param_1 + 0x10) == *(long *)(param_2 + 0x10);
    break;
  default:
    bVar1 = false;
    break;
  case '\x06':
  case '\a':
    if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) {
      return false;
    }
    goto LAB_006cc6d4;
  case '\b':
    bVar1 = *(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10);
    break;
  case '\t':
    __s = *(char **)(param_1 + 0x10);
    if (__s == (char *)0x0) {
      __s_00 = *(char **)(param_2 + 0x10);
      __n = 0;
      if (__s_00 != (char *)0x0) goto LAB_006cc748;
    }
    else {
      __n = strlen(__s);
      __s_00 = *(char **)(param_2 + 0x10);
      if (__s_00 == (char *)0x0) {
        sVar3 = 0;
      }
      else {
LAB_006cc748:
        sVar3 = strlen(__s_00);
      }
      if (__n != sVar3) {
        return false;
      }
      if ((__n != 0) && (iVar2 = memcmp(__s,__s_00,__n), iVar2 != 0)) {
        return false;
      }
    }
    bVar1 = CONCAT44(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 4)) ==
            CONCAT44(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 4));
    break;
  case '\n':
  case '\v':
    if (*(long *)(param_1 + 0x10) != *(long *)(param_2 + 0x10)) {
      return false;
    }
LAB_006cc6d4:
    bVar1 = CONCAT44(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 4)) ==
            CONCAT44(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 4));
  }
  return bVar1;
}


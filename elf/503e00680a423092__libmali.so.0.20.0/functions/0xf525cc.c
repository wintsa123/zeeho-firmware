// 功能：功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00f525cc
// address: 0xf525cc
// body: available
// range: 0xf525cc-0xf526a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f525cc(long param_1)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *__s1;
  long lVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  
  pcVar5 = *(char **)(param_1 + 0x70);
  lVar4 = *(long *)(param_1 + 0x68);
  *(char **)(param_1 + 0x50) = pcVar5;
  sVar3 = *(size_t *)(lVar4 + 0x38);
  pcVar2 = *(char **)(lVar4 + 0x30);
  __s1 = pcVar5;
  if (sVar3 == 1) goto LAB_00f5267c;
  while( true ) {
    if (pcVar2[1] == '#') goto LAB_00f5267c;
    iVar1 = strncmp(__s1,pcVar2,sVar3);
    if (iVar1 == 0) break;
    while( true ) {
      pcVar2 = *(char **)(lVar4 + 0x28);
      sVar3 = strlen(pcVar2);
      iVar1 = strncmp(__s1,pcVar2,sVar3);
      if ((((iVar1 == 0) || (*__s1 == '\n')) || (*__s1 == '\r')) ||
         (__s1 == (char *)(*(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x80))))
      goto LAB_00f52690;
      __s1 = __s1 + 1;
      *(char **)(param_1 + 0x70) = __s1;
      sVar3 = *(size_t *)(lVar4 + 0x38);
      pcVar2 = *(char **)(lVar4 + 0x30);
      if (sVar3 != 1) break;
LAB_00f5267c:
      if (*pcVar2 == *__s1) goto LAB_00f52690;
    }
  }
LAB_00f52690:
  auVar6._8_8_ = (long)__s1 - (long)pcVar5;
  auVar6._0_8_ = pcVar5;
  return auVar6;
}


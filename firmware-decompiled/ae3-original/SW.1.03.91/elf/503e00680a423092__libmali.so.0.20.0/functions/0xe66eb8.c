// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00e66eb8
// address: 0xe66eb8
// body: available
// range: 0xe66eb8-0xe6700f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e66eb8(long *param_1,void *param_2,ulong param_3,char param_4,char *param_5)

{
  size_t __n;
  char *pcVar1;
  ulong uVar2;
  long *plVar3;
  
  if ((param_5[1] != '\0') && (*param_5 == param_4)) {
    return param_1;
  }
  plVar3 = (long *)*param_1;
  if ((char)param_1[1] == '\0') {
    plVar3 = (long *)FUN_005debd0(plVar3,param_1[2]);
    pcVar1 = (char *)plVar3[3];
    uVar2 = plVar3[2] - (long)pcVar1;
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
    pcVar1 = (char *)plVar3[3];
    uVar2 = plVar3[2] - (long)pcVar1;
  }
  if (uVar2 < param_3) {
    plVar3 = (long *)FUN_0101f278(plVar3,param_2,param_3);
    pcVar1 = (char *)plVar3[3];
    uVar2 = plVar3[2] - (long)pcVar1;
  }
  else if (param_3 != 0) {
    memcpy(pcVar1,param_2,param_3);
    pcVar1 = (char *)(plVar3[3] + param_3);
    plVar3[3] = (long)pcVar1;
    uVar2 = plVar3[2] - (long)pcVar1;
  }
  if (uVar2 < 2) {
    plVar3 = (long *)FUN_0101f278(plVar3,": ",2);
  }
  else {
    pcVar1[0] = ':';
    pcVar1[1] = ' ';
    plVar3[3] = plVar3[3] + 2;
  }
  if (param_4 == '\0') {
    pcVar1 = "false";
  }
  else {
    pcVar1 = "true";
  }
  if (pcVar1 != (char *)0x0) {
    __n = strlen(pcVar1);
    if ((ulong)(plVar3[2] - plVar3[3]) < __n) {
      plVar3 = (long *)FUN_0101f278(plVar3,pcVar1,__n);
      return plVar3;
    }
    if (__n != 0) {
      memcpy((void *)plVar3[3],pcVar1,__n);
      plVar3[3] = plVar3[3] + __n;
      return plVar3;
    }
  }
  return plVar3;
}


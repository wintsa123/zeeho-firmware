// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_01012ef0
// address: 0x1012ef0
// body: available
// range: 0x1012ef0-0x101307f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01012ef0(long *param_1,void *param_2,ulong param_3,char param_4)

{
  char cVar1;
  long *plVar2;
  char *pcVar3;
  
  if (param_3 != 0) {
    if ((ulong)(param_1[2] - param_1[3]) < param_3) {
      plVar2 = (long *)FUN_0101f278();
      pcVar3 = (char *)plVar2[3];
    }
    else {
      memcpy((void *)param_1[3],param_2,param_3);
      pcVar3 = (char *)(param_1[3] + param_3);
      param_1[3] = (long)pcVar3;
      plVar2 = param_1;
    }
    if ((ulong)(plVar2[2] - (long)pcVar3) < 2) {
      FUN_0101f278(plVar2,": ",2);
    }
    else {
      pcVar3[0] = ':';
      pcVar3[1] = ' ';
      plVar2[3] = plVar2[3] + 2;
    }
  }
  if (param_4 == '\0') {
    if (DAT_013fb4f8 == 0) {
      cVar1 = (**(code **)(*param_1 + 0x30))(param_1);
    }
    else {
      cVar1 = DAT_013fb4f8 == 1;
    }
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x10))(param_1,5,1,0);
    }
  }
  if ((ulong)(param_1[2] - param_1[3]) < 9) {
    plVar2 = (long *)FUN_0101f278(param_1,"warning: ",9);
  }
  else {
    builtin_strncpy((char *)param_1[3],"warning: ",9);
    param_1[3] = param_1[3] + 9;
    plVar2 = param_1;
  }
  if (param_4 == '\0') {
    if (DAT_013fb4f8 == 0) {
      cVar1 = (**(code **)(*param_1 + 0x30))(param_1);
    }
    else {
      cVar1 = DAT_013fb4f8 == 1;
    }
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x18))(param_1);
    }
  }
  return plVar2;
}


// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e671f0
// address: 0xe671f0
// body: available
// range: 0xe671f0-0xe672e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e671f0(long *param_1,undefined8 param_2,int param_3,byte param_4)

{
  undefined8 *puVar1;
  size_t __n;
  char *pcVar2;
  long lVar3;
  
  if (param_4 == 1) {
    lVar3 = *param_1;
    pcVar2 = *(char **)(lVar3 + 0x18);
    if (*(char **)(lVar3 + 0x10) == pcVar2) {
LAB_00e672ac:
      lVar3 = FUN_0101f278(lVar3," ",1);
      pcVar2 = (&PTR_s_not_atomic_013bafa0)[param_3];
      goto code_r0x005debd0;
    }
  }
  else {
    if ((int)param_1[0x37] == 0) {
      FUN_00eda468(param_2,param_1 + 0x36);
    }
    FUN_005debd0(*param_1," syncscope(\"");
    puVar1 = (undefined8 *)(param_1[0x36] + (ulong)param_4 * 0x10);
    FUN_0100524c(*puVar1,puVar1[1],*param_1);
    FUN_005debd0(*param_1,&UNK_012b70e8);
    lVar3 = *param_1;
    pcVar2 = *(char **)(lVar3 + 0x18);
    if (*(char **)(lVar3 + 0x10) == pcVar2) goto LAB_00e672ac;
  }
  *pcVar2 = ' ';
  *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
  pcVar2 = (&PTR_s_not_atomic_013bafa0)[param_3];
code_r0x005debd0:
  if (pcVar2 != (char *)0x0) {
    __n = strlen(pcVar2);
    if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < __n) {
      lVar3 = FUN_0101f278(lVar3,pcVar2,__n);
      return lVar3;
    }
    if (__n != 0) {
      memcpy(*(void **)(lVar3 + 0x18),pcVar2,__n);
      *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + __n;
      return lVar3;
    }
  }
  return lVar3;
}


// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a7ddc8
// address: 0xa7ddc8
// body: available
// range: 0xa7ddc8-0xa7def3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a7ddc8(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  FUN_005debd0(param_2,"=============================--------------------------------\n");
  FUN_005debd0(param_2,"Inorder PostDominator Tree: ");
  if (*(char *)(param_1 + 0xb) == '\0') {
    uVar3 = FUN_005debd0(param_2,"DFSNumbers invalid: ");
    uVar3 = FUN_0101f034(uVar3,*(undefined4 *)((long)param_1 + 0x5c));
    FUN_005debd0(uVar3," slow queries.");
  }
  FUN_005debd0(param_2,"\n");
  if (param_1[9] != 0) {
    FUN_00a4c1bc(param_1[9],param_2,1);
  }
  FUN_005debd0(param_2,"Roots: ");
  puVar4 = (undefined8 *)*param_1;
  puVar1 = puVar4 + *(uint *)(param_1 + 1);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    while( true ) {
      FUN_00a24970(*puVar4,param_2,0);
      if (*(char **)(param_2 + 0x10) != *(char **)(param_2 + 0x18)) break;
      puVar4 = puVar4 + 1;
      FUN_0101f278(param_2," ",1);
      if (puVar1 == puVar4) goto code_r0x005debe4;
    }
    **(char **)(param_2 + 0x18) = ' ';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  }
code_r0x005debe4:
  __n = strlen("\n");
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < __n) {
    lVar2 = FUN_0101f278(param_2,"\n",__n);
    return lVar2;
  }
  if (__n == 0) {
    return param_2;
  }
  memcpy(*(void **)(param_2 + 0x18),"\n",__n);
  *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + __n;
  return param_2;
}


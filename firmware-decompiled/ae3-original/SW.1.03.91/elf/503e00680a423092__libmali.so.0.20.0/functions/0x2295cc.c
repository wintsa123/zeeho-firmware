// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002295cc
// address: 0x2295cc
// body: available
// range: 0x2295cc-0x22964f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002295cc(long *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  size_t __n;
  long lVar3;
  
  lVar3 = *param_1;
  if (*(char *)(lVar3 + 8) == '\x10') {
    lVar3 = **(long **)(lVar3 + 0x10);
  }
  uVar1 = *(uint *)(lVar3 + 8) >> 8;
  if (((uVar1 == 0) && (lVar3 = FUN_00e6856c(param_2), lVar3 != 0)) &&
     (lVar3 = FUN_00efe4a4(), *(int *)(lVar3 + 0xc) == 0)) {
    return 0;
  }
  uVar2 = FUN_005debd0(param_3," addrspace(");
  lVar3 = FUN_0101f034(uVar2,uVar1);
  __n = strlen(")");
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < __n) {
    lVar3 = FUN_0101f278(lVar3,&DAT_0130d950,__n);
    return lVar3;
  }
  if (__n == 0) {
    return lVar3;
  }
  memcpy(*(void **)(lVar3 + 0x18),&DAT_0130d950,__n);
  *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + __n;
  return lVar3;
}


// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e8fd20
// address: 0xe8fd20
// body: available
// range: 0xe8fd20-0xe8fdbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e8fd20(long *param_1)

{
  void *__s2;
  int iVar1;
  void *__s1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  
  __s1 = (void *)FUN_00e8f8d0();
  lVar4 = *param_1;
  uVar2 = FUN_00f04b50(*(undefined8 *)(lVar4 + 0x18));
  uVar2 = uVar2 >> 3 & 0x1fffffff;
  iVar3 = (int)*(undefined8 *)(lVar4 + 0x20);
  if (iVar3 != 1) {
    iVar6 = 1;
    uVar5 = uVar2;
    do {
      __s2 = (void *)((long)__s1 + uVar5);
      iVar6 = iVar6 + 1;
      uVar5 = (ulong)(uint)((int)uVar5 + (int)uVar2);
      iVar1 = memcmp(__s1,__s2,uVar2);
      if (iVar1 != 0) {
        return 0;
      }
    } while (iVar6 != iVar3);
  }
  return 1;
}


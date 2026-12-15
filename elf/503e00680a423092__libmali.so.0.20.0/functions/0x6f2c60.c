// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006f2c60
// address: 0x6f2c60
// body: available
// range: 0x6f2c60-0x6f2d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006f2c60(long param_1)

{
  void *__s1;
  size_t __n;
  int iVar1;
  size_t *psVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  size_t sVar6;
  size_t *__s2;
  void *local_28;
  size_t local_20;
  undefined1 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  piVar5 = *(int **)(param_1 + 0x18);
  if (*piVar5 == 2) {
    if (((uint)**(undefined8 **)(piVar5 + 6) >> 2 & 1) == 0) {
      sVar6 = 0;
      __s2 = (size_t *)0x0;
    }
    else {
      psVar2 = (size_t *)(*(undefined8 **)(piVar5 + 6))[-1];
      __s2 = psVar2 + 2;
      sVar6 = *psVar2;
    }
    local_28 = (void *)0x0;
    local_20 = 0;
    local_10 = 0;
    local_c = 4;
    local_18 = auStack_8;
    FUN_006d8548(__s2,sVar6,&local_28,&local_18);
    __n = local_20;
    __s1 = local_28;
    if (local_18 != auStack_8) {
      free(local_18);
    }
    if ((sVar6 != __n) || ((__n != 0 && (iVar1 = memcmp(__s1,__s2,__n), iVar1 != 0)))) {
      uVar3 = FUN_00f822c0(__s1,__n,(short)piVar5[4],*(undefined8 *)(DAT_013e3680 + 0x10));
      lVar4 = FUN_006d0a90(uVar3,0,*(undefined4 *)(param_1 + 0x24),
                           *(undefined8 *)(DAT_013e3680 + 0x10));
      return lVar4;
    }
  }
  return param_1;
}


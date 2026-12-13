// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006cb868
// address: 0x6cb868
// body: available
// range: 0x6cb868-0x6cb93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_006cb868(undefined8 *param_1)

{
  size_t __n;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  void *__s2;
  
  if (DAT_013e2108 == (undefined4 *)0x0) {
    puVar3 = &DAT_013e2100;
  }
  else {
    uVar6 = param_1[1];
    __s2 = (void *)*param_1;
    puVar3 = DAT_013e2108;
    puVar7 = &DAT_013e2100;
    do {
      while( true ) {
        puVar4 = puVar3;
        uVar5 = *(ulong *)(puVar4 + 10);
        __n = uVar5;
        if (uVar6 < uVar5) {
          __n = uVar6;
        }
        if (__n == 0) break;
        iVar2 = memcmp(*(void **)(puVar4 + 8),__s2,__n);
        if (iVar2 == 0) break;
        if (iVar2 < 0) goto LAB_006cb914;
LAB_006cb8bc:
        puVar3 = *(undefined4 **)(puVar4 + 4);
        puVar7 = puVar4;
        if (*(undefined4 **)(puVar4 + 4) == (undefined4 *)0x0) goto LAB_006cb8c8;
      }
      if (uVar6 <= uVar5) goto LAB_006cb8bc;
LAB_006cb914:
      puVar3 = *(undefined4 **)(puVar4 + 6);
    } while (*(undefined4 **)(puVar4 + 6) != (undefined4 *)0x0);
LAB_006cb8c8:
    if (puVar7 == &DAT_013e2100) {
      return &DAT_013e2100;
    }
    cVar1 = FUN_006cb814(*param_1,param_1[1],*(undefined8 *)(puVar7 + 8),
                         *(undefined8 *)(puVar7 + 10));
    puVar3 = &DAT_013e2100;
    if (cVar1 == '\0') {
      puVar3 = puVar7;
    }
  }
  return puVar3;
}


// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00d53e5c
// address: 0xd53e5c
// body: available
// range: 0xd53e5c-0xd53f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d53e5c(long param_1,long param_2)

{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  long *plVar4;
  void *__s;
  long lVar5;
  long *plVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  
  *(undefined4 *)(param_2 + 0x18) = 0;
  __s = *(void **)(param_2 + 0x80);
  pvVar1 = (void *)((long)__s + (ulong)*(uint *)(param_2 + 0x88) * 8);
  if (__s != pvVar1) {
    memset(__s,0,((long)pvVar1 - ((long)__s + 8) & 0xfffffffffffffff8U) + 8);
  }
  lVar5 = *(long *)(param_2 + 0x60);
  puVar7 = (uint *)(lVar5 + 4);
  puVar2 = (uint *)(lVar5 + (ulong)*(uint *)(param_2 + 0x68) * 4);
  puVar8 = puVar7;
  if (puVar7 != puVar2) {
    do {
      while( true ) {
        plVar6 = *(long **)(*(long *)(param_1 + 0x38) + (ulong)*puVar7 * 0x18 + 8);
        if ((plVar6 != (long *)0x0) && ((char)plVar6[1] != '\0')) break;
LAB_00d53ec0:
        puVar9 = puVar8 + 1;
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        *puVar8 = uVar3;
        puVar8 = puVar9;
        if (puVar7 == puVar2) goto LAB_00d53f34;
      }
      for (plVar4 = (long *)*plVar6; (plVar4 != (long *)0x0 && (*(char *)(plVar4 + 1) != '\0'));
          plVar4 = (long *)*plVar4) {
        plVar6 = plVar4;
      }
      if (*(int *)plVar6[0xc] == *(int *)(*(long *)(param_1 + 0x38) + (ulong)*puVar7 * 0x18))
      goto LAB_00d53ec0;
      puVar7 = puVar7 + 1;
      puVar9 = puVar8;
    } while (puVar7 != puVar2);
LAB_00d53f34:
    lVar5 = *(long *)(param_2 + 0x60);
    puVar7 = puVar9;
  }
  *(int *)(param_2 + 0x68) = (int)((long)puVar7 - lVar5 >> 2);
  return;
}


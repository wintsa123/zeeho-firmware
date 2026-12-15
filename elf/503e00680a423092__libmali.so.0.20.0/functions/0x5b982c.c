// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_005b982c
// address: 0x5b982c
// body: available
// range: 0x5b982c-0x5b990b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005b982c(long *param_1,long *param_2)

{
  void *__src;
  void *pvVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  if (param_1 != param_2) {
    uVar3 = *(uint *)(param_2 + 1);
    uVar8 = (ulong)*(uint *)(param_1 + 1);
    uVar10 = (ulong)uVar3;
    if (uVar8 < uVar10) {
      if (*(uint *)((long)param_1 + 0xc) < uVar10) {
        *(undefined4 *)(param_1 + 1) = 0;
        FUN_00ffe354(param_1,param_1 + 2);
        uVar10 = (ulong)*(uint *)(param_2 + 1);
        lVar7 = 0;
      }
      else {
        lVar7 = 0;
        if (uVar8 != 0) {
          lVar7 = uVar8 * 0x10;
          puVar4 = (undefined8 *)*param_1;
          puVar5 = puVar4;
          puVar9 = (undefined8 *)*param_2;
          do {
            uVar2 = puVar9[1];
            puVar6 = puVar5 + 2;
            *puVar5 = *puVar9;
            puVar5[1] = uVar2;
            puVar5 = puVar6;
            puVar9 = puVar9 + 2;
          } while (puVar6 != puVar4 + uVar8 * 2);
          uVar10 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      __src = (void *)(*param_2 + lVar7);
      pvVar1 = (void *)(*param_2 + uVar10 * 0x10);
      if (__src != pvVar1) {
        memcpy((void *)(*param_1 + lVar7),__src,(long)pvVar1 - (long)__src);
        *(uint *)(param_1 + 1) = uVar3;
        return param_1;
      }
    }
    else if (uVar10 != 0) {
      puVar4 = (undefined8 *)*param_2;
      puVar5 = puVar4;
      puVar9 = (undefined8 *)*param_1;
      do {
        puVar6 = puVar5 + 2;
        uVar2 = puVar5[1];
        *puVar9 = *puVar5;
        puVar9[1] = uVar2;
        puVar5 = puVar6;
        puVar9 = puVar9 + 2;
      } while (puVar6 != puVar4 + uVar10 * 2);
    }
    *(uint *)(param_1 + 1) = uVar3;
  }
  return param_1;
}


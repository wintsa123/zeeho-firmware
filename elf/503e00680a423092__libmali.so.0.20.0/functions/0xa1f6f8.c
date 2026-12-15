// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a1f6f8
// address: 0xa1f6f8
// body: available
// range: 0xa1f6f8-0xa1f7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1f6f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  size_t __n;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if ((param_1 != param_2) && (puVar5 = param_1 + 3, param_2 != puVar5)) {
    puVar6 = param_1 + 6;
    do {
      while( true ) {
        __n = (long)puVar5 - (long)param_1;
        if ((long)param_1[1] <= (long)puVar5[1]) break;
LAB_00a1f7a0:
        uVar1 = *puVar5;
        uVar2 = puVar5[1];
        uVar4 = puVar5[2];
        if (0 < ((long)__n >> 3) * -0x5555555555555555) {
          memmove((void *)((long)puVar5 + (0x18 - __n)),(void *)((long)puVar5 - __n),__n);
        }
        param_1[2] = uVar4;
        bVar3 = param_2 == puVar6;
        *param_1 = uVar1;
        param_1[1] = uVar2;
        puVar5 = puVar5 + 3;
        puVar6 = puVar6 + 3;
        if (bVar3) {
          return;
        }
      }
      if ((long)puVar5[1] <= (long)param_1[1]) {
        if ((*(int *)(puVar5 + 2) < *(int *)(param_1 + 2)) ||
           ((*(int *)(puVar5 + 2) <= *(int *)(param_1 + 2) &&
            (*(uint *)((long)puVar5 + 0x14) < *(uint *)((long)param_1 + 0x14))))) goto LAB_00a1f7a0;
      }
      FUN_00a1f4a4(puVar5);
      puVar5 = puVar5 + 3;
      bVar3 = param_2 != puVar6;
      puVar6 = puVar6 + 3;
    } while (bVar3);
  }
  return;
}


// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00eb874c
// address: 0xeb874c
// body: available
// range: 0xeb874c-0xeb8877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb874c(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  void *__dest;
  ulong uVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  long local_8;
  
  local_8 = FUN_00eb6090();
  *(undefined1 *)(param_1 + 0x40) = 0;
  lVar7 = *(long *)(local_8 + 8);
  if (lVar7 != 0) {
    __dest = (void *)FUN_00eb8618(*(undefined8 *)(lVar7 + 0x18),*(undefined8 *)(lVar7 + 0x20),
                                  &local_8,0);
    pvVar8 = (void *)((long)__dest + 8);
    pvVar6 = *(void **)(lVar7 + 0x20);
    if ((pvVar8 != pvVar6) && ((long)pvVar6 - (long)pvVar8 >> 3 != 0)) {
      memmove(__dest,pvVar8,(long)pvVar6 - (long)pvVar8);
      pvVar6 = *(void **)(lVar7 + 0x20);
    }
    *(long *)(lVar7 + 0x20) = (long)pvVar6 + -8;
  }
  lVar7 = *(long *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = *(int *)(param_1 + 0x28) - 1;
    uVar4 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2);
    lVar3 = uVar4 * 0x10;
    if (*(ulong *)(lVar7 + lVar3) == param_2) {
LAB_00eb87e0:
      pvVar8 = (void *)((undefined8 *)(lVar7 + lVar3))[1];
      if (pvVar8 != (void *)0x0) {
        if (*(void **)((long)pvVar8 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar8 + 0x18));
        }
        operator_delete(pvVar8);
      }
      *(undefined8 *)(lVar7 + lVar3) = 0xfffffffffffffff0;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar1 = (int)uVar4 + iVar5;
        iVar5 = iVar5 + 1;
        uVar4 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar4 * 0x10;
        if (*(ulong *)(lVar7 + lVar3) == param_2) goto LAB_00eb87e0;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
  return;
}


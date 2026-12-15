// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00a0cc84
// address: 0xa0cc84
// body: available
// range: 0xa0cc84-0xa0cdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a0cc84(long *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  ulong *puVar4;
  code *pcVar5;
  long *plVar6;
  ulong uVar7;
  
  plVar6 = *(long **)(**(long **)(*(long *)(param_2 + 0x38) + 0x28) + 0x10);
  pcVar5 = *(code **)(*plVar6 + 0x70);
  if (pcVar5 == (code *)&LAB_005bb30c) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 0;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xa0cccc);
    (*pcVar5)();
  }
  lVar2 = (*pcVar5)(plVar6);
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = lVar2;
  uVar1 = *(uint *)(lVar2 + 0x10);
  if ((uVar1 < *(uint *)(param_1 + 6) >> 2) || (*(uint *)(param_1 + 6) < uVar1)) {
    free((void *)param_1[5]);
    pvVar3 = calloc((ulong)uVar1,1);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[5] = (long)pvVar3;
    *(uint *)(param_1 + 6) = uVar1;
  }
  FUN_00a0ca40(param_1,param_2);
  puVar4 = (ulong *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8);
  if (puVar4 != (ulong *)0x0) {
    uVar7 = *puVar4;
    if ((((uint)uVar7 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0)) {
      while (puVar4 = (ulong *)(uVar7 & 0xfffffffffffffff8),
            (*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
        uVar7 = *puVar4;
      }
    }
    while( true ) {
      if ((ulong *)(param_2 + 0x18U) == puVar4) {
        return;
      }
      FUN_00a0b690(param_1);
      FUN_00a0ba48(param_1,puVar4);
      puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
      if (puVar4 == (ulong *)0x0) break;
      uVar7 = *puVar4;
      if ((((uint)uVar7 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0)) {
        while (puVar4 = (ulong *)(uVar7 & 0xfffffffffffffff8),
              (*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
          uVar7 = *puVar4;
        }
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0xa0cdc8);
  (*pcVar5)();
}


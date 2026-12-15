// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_00a4d984
// address: 0xa4d984
// body: available
// range: 0xa4d984-0xa4dae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a4d984(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  void *pvVar4;
  undefined8 *puVar5;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (*(void **)(param_1 + 0x380) == *(void **)(param_1 + 0x388)) {
LAB_00a4d9ec:
    *(undefined4 *)(param_1 + 0x394) = 0;
    *(undefined4 *)(param_1 + 0x398) = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x390);
    if ((uVar1 <= (uint)((*(int *)(param_1 + 0x394) - *(int *)(param_1 + 0x398)) * 4)) ||
       (uVar1 < 0x21)) {
      memset(*(void **)(param_1 + 0x388),-1,(ulong)uVar1 << 3);
      goto LAB_00a4d9ec;
    }
    FUN_00ffdc60(param_1 + 0x380);
  }
  plVar2 = operator_new(0x48);
  *(undefined4 *)(plVar2 + 1) = 0;
  *(undefined4 *)(plVar2 + 5) = 0;
  *plVar2 = (long)(plVar2 + 2);
  *(undefined4 *)((long)plVar2 + 0xc) = 1;
  plVar2[3] = 0;
  *(undefined4 *)(plVar2 + 4) = 0;
  *(undefined4 *)((long)plVar2 + 0x24) = 0;
  plVar2[7] = 0;
  *(undefined1 *)(plVar2 + 8) = 0;
  *(undefined4 *)((long)plVar2 + 0x44) = 0;
  puVar5 = *(undefined8 **)(param_1 + 0x4a0);
  *(long **)(param_1 + 0x4a0) = plVar2;
  if (puVar5 == (undefined8 *)0x0) goto LAB_00a4dac4;
  if (*(uint *)(puVar5 + 5) == 0) {
LAB_00a4da98:
    plVar3 = (long *)puVar5[3];
  }
  else {
    plVar2 = (long *)puVar5[3];
    plVar3 = plVar2 + (ulong)*(uint *)(puVar5 + 5) * 2;
    if (plVar2 != plVar3) {
      do {
        if (((*plVar2 != -8) && (*plVar2 != -0x10)) &&
           (pvVar4 = (void *)plVar2[1], pvVar4 != (void *)0x0)) {
          if (*(void **)((long)pvVar4 + 0x18) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar4 + 0x18));
          }
          operator_delete(pvVar4);
        }
        plVar2 = plVar2 + 2;
      } while (plVar3 != plVar2);
      goto LAB_00a4da98;
    }
  }
  operator_delete(plVar3);
  if ((undefined8 *)*puVar5 != puVar5 + 2) {
    free((undefined8 *)*puVar5);
  }
  operator_delete(puVar5);
  plVar2 = *(long **)(param_1 + 0x4a0);
LAB_00a4dac4:
  plVar2[7] = param_2;
  FUN_0095a8b8(plVar2,0);
  return 0;
}


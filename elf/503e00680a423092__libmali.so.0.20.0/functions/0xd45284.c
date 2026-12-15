// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d45284
// address: 0xd45284
// body: available
// range: 0xd45284-0xd45357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d45284(long *param_1,long param_2)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  uVar2 = (ulong)*(uint *)(param_1 + 1);
  lVar3 = *param_1;
  lVar6 = (lVar3 + uVar2 * 0x20) - (param_2 + 0x20);
  if (0x1f < lVar6) {
    puVar4 = (undefined8 *)(param_2 + 0x10);
    do {
      puVar4[-2] = puVar4[2];
      *(undefined4 *)(puVar4 + -1) = *(undefined4 *)(puVar4 + 3);
      *(undefined4 *)((long)puVar4 + -4) = *(undefined4 *)((long)puVar4 + 0x1c);
      if ((0x40 < *(uint *)(puVar4 + 1)) && ((void *)*puVar4 != (void *)0x0)) {
        operator_delete__((void *)*puVar4);
      }
      puVar5 = puVar4 + 4;
      *puVar4 = *puVar5;
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar4 + 5);
      *(undefined4 *)(puVar4 + 5) = 0;
      puVar4 = puVar5;
    } while (puVar5 != (undefined8 *)(param_2 + lVar6 + 0x10));
    uVar2 = (ulong)*(uint *)(param_1 + 1);
    lVar3 = *param_1;
  }
  *(int *)(param_1 + 1) = (int)(uVar2 - 1);
  lVar3 = lVar3 + ((uVar2 - 1) * 0x20 & 0x1fffffffe0);
  if ((0x40 < *(uint *)(lVar3 + 0x18)) && (pvVar1 = *(void **)(lVar3 + 0x10), pvVar1 != (void *)0x0)
     ) {
    operator_delete__(pvVar1);
  }
  return param_2;
}


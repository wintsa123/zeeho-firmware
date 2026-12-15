// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_00a143a0
// address: 0xa143a0
// body: available
// range: 0xa143a0-0xa144df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a143a0(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  
  puVar5 = *(undefined8 **)(param_1 + 0xb8);
  puVar2 = puVar5 + (ulong)*(uint *)(param_1 + 0xc0) * 2;
  for (; puVar5 != puVar2; puVar5 = puVar5 + 2) {
    free((void *)*puVar5);
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  if (*(uint *)(param_1 + 0x90) != 0) {
    plVar4 = *(long **)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 200) = 0;
    plVar1 = plVar4 + *(uint *)(param_1 + 0x90);
    lVar3 = *plVar4;
    *(long *)(param_1 + 0x78) = lVar3;
    *(long *)(param_1 + 0x80) = lVar3 + 0x1000;
    while (plVar4 = plVar4 + 1, plVar4 != plVar1) {
      free((void *)*plVar4);
    }
    *(undefined4 *)(param_1 + 0x90) = 1;
  }
  puVar2 = *(void **)(param_1 + 0xf0);
  while (puVar2 != (void *)0x0) {
    pvVar7 = (void *)*puVar2;
    FUN_009fb5fc(puVar2 + 2);
    pvVar6 = (void *)puVar2[0xe];
    if (pvVar6 != (void *)0x0) {
      FUN_009fb3a8(pvVar6,*(undefined8 *)((long)pvVar6 + 0x10));
      operator_delete(pvVar6);
    }
    if ((void *)puVar2[10] != puVar2 + 0xc) {
      free((void *)puVar2[10]);
    }
    if ((void *)puVar2[2] != puVar2 + 4) {
      free((void *)puVar2[2]);
    }
    operator_delete(puVar2);
    puVar2 = pvVar7;
  }
  memset(*(void **)(param_1 + 0xe0),0,*(long *)(param_1 + 0xe8) << 3);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  FUN_00a13e10(param_1 + 0x118,*(undefined8 *)(param_1 + 0x128));
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(long *)(param_1 + 0x130) = param_1 + 0x120;
  *(long *)(param_1 + 0x138) = param_1 + 0x120;
  return;
}


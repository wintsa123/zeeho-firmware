// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00aca850
// address: 0xaca850
// body: available
// range: 0xaca850-0xaca92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00aca850(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  void *pvVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  
  cVar4 = *(char *)(param_1 + 0x60);
  if (cVar4 == '\0') {
    return '\0';
  }
  *(undefined1 *)(param_1 + 0x60) = 0;
  pvVar5 = *(void **)(param_1 + 0x40);
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  uVar2 = *(undefined8 *)(param_1 + 0x70);
  lVar8 = *(long *)(param_1 + 0x48);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  *(void **)(param_1 + 0x68) = pvVar5;
  *(long *)(param_1 + 0x70) = lVar8;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  if (lVar8 != 0) {
    memset(pvVar5,0,lVar8 << 3);
  }
  uVar6 = (**(code **)(**(long **)(param_1 + 0x18) + 0xd0))(*(long **)(param_1 + 0x18));
  uVar6 = (uVar6 & 0xffffffff) * 4;
  pvVar5 = operator_new__(uVar6);
  pvVar7 = *(void **)(param_1 + 0x58);
  *(void **)(param_1 + 0x58) = pvVar5;
  if (pvVar7 != (void *)0x0) {
    operator_delete__(pvVar7);
    pvVar5 = *(void **)(param_1 + 0x58);
  }
  pvVar7 = (void *)((long)pvVar5 + uVar6);
  if (pvVar7 != pvVar5) {
    memset(pvVar5,0,((long)pvVar7 - ((long)pvVar5 + 4) & 0xfffffffffffffffcU) + 4);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return cVar4;
}


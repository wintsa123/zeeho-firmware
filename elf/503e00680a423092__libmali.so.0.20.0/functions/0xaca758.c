// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00aca758
// address: 0xaca758
// body: available
// range: 0xaca758-0xaca84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aca758(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  ulong uVar5;
  void *__s;
  void *pvVar6;
  code *pcVar7;
  
  if (*(char *)(param_1 + 0x60) == '\0') {
    pcVar7 = *(code **)(**(long **)(param_1 + 0x18) + 0x1a8);
    if (pcVar7 != (code *)&LAB_005bb2e4) {
      cVar4 = (*pcVar7)(*(long **)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10),
                        (undefined8 *)(param_1 + 0x68));
      *(char *)(param_1 + 0x60) = cVar4;
      if (cVar4 != '\0') {
        uVar1 = *(undefined8 *)(param_1 + 0x68);
        uVar2 = *(undefined8 *)(param_1 + 0x70);
        uVar3 = *(undefined4 *)(param_1 + 0x50);
        *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x40);
        *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x78) = uVar3;
        *(undefined8 *)(param_1 + 0x40) = uVar1;
        *(undefined8 *)(param_1 + 0x48) = uVar2;
        uVar5 = (**(code **)(**(long **)(param_1 + 0x18) + 0xd0))(*(long **)(param_1 + 0x18));
        uVar5 = (uVar5 & 0xffffffff) * 4;
        __s = operator_new__(uVar5);
        pvVar6 = *(void **)(param_1 + 0x58);
        *(void **)(param_1 + 0x58) = __s;
        if (pvVar6 != (void *)0x0) {
          operator_delete__(pvVar6);
          __s = *(void **)(param_1 + 0x58);
        }
        pvVar6 = (void *)((long)__s + uVar5);
        if (pvVar6 != __s) {
          memset(__s,0,((long)pvVar6 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
        }
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        return;
      }
    }
  }
  return;
}


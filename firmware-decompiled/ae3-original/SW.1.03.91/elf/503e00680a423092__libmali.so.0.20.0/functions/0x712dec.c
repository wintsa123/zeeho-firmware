// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 0x3d 处的操作。
// rea decompile_all
// name: FUN_00712dec
// address: 0x712dec
// body: available
// range: 0x712dec-0x712eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x712e9c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00712dec(long param_1)

{
  void *pvVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  undefined8 *puVar4;
  long lVar5;
  
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(puVar4 + 0x3d) = 0;
  *puVar4 = &PTR_FUN_013a2320;
  puVar4[0x35] = &PTR_FUN_013ac620;
  puVar4[0x3a] = &PTR_LAB_013ac6d0;
  pvVar1 = (void *)puVar4[0x6b];
  if (pvVar1 != (void *)0x0) {
    lVar5 = puVar4[0x74];
    puVar2 = (undefined8 *)puVar4[0x70];
    if ((undefined8 *)puVar4[0x70] < (undefined8 *)(lVar5 + 8U)) {
      do {
        puVar3 = puVar2 + 1;
        operator_delete((void *)*puVar2);
        puVar2 = puVar3;
      } while (puVar3 < (undefined8 *)(lVar5 + 8U));
      pvVar1 = (void *)puVar4[0x6b];
    }
    operator_delete(pvVar1);
  }
  FUN_00ee547c(puVar4 + 0x3a);
  puVar4[0x35] = &DAT_013adb60;
  FUN_00f013f8(puVar4 + 0x35);
  FUN_00712bc8(puVar4);
  operator_delete(puVar4);
  return;
}


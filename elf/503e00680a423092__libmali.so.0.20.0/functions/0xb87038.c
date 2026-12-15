// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b87038
// address: 0xb87038
// body: available
// range: 0xb87038-0xb87137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b87038(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long lVar9;
  
  lVar9 = (long)param_2 - param_1 >> 4;
  if (0 < lVar9 * -0x5555555555555555) {
    puVar3 = param_3;
    puVar6 = param_2;
    do {
      puVar4 = puVar3 + -6;
      pvVar8 = (void *)*puVar4;
      puVar3[-4] = 0;
      *puVar4 = 0;
      pvVar5 = (void *)puVar3[-5];
      puVar3[-5] = 0;
      puVar7 = puVar6 + -6;
      *puVar4 = *puVar7;
      *puVar7 = 0;
      uVar2 = puVar3[-5];
      puVar3[-5] = puVar6[-5];
      puVar6[-5] = uVar2;
      uVar2 = puVar3[-4];
      puVar3[-4] = puVar6[-4];
      puVar6[-4] = uVar2;
      for (pvVar1 = pvVar8; pvVar1 != pvVar5; pvVar1 = (void *)((long)pvVar1 + 0x80)) {
        free(*(void **)((long)pvVar1 + 0x58));
        free(*(void **)((long)pvVar1 + 0x38));
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      puVar3[-3] = puVar6[-3];
      *(undefined4 *)(puVar3 + -2) = *(undefined4 *)(puVar6 + -2);
      *(undefined4 *)((long)puVar3 + -0xc) = *(undefined4 *)((long)puVar6 + -0xc);
      *(undefined4 *)(puVar3 + -1) = *(undefined4 *)(puVar6 + -1);
      puVar3 = puVar4;
      puVar6 = puVar7;
    } while (puVar4 != (undefined8 *)((long)param_3 - ((long)param_2 - param_1)));
    param_3 = param_3 + lVar9 * -2;
  }
  return param_3;
}


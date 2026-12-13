// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0094cd74
// address: 0x94cd74
// body: available
// range: 0x94cd74-0x94ce77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0094cd74(int *param_1,int *param_2,int *param_3,int *param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if ((param_2 != param_1) && (puVar3 = param_5, param_4 != param_3)) {
    do {
      if (*param_3 < *param_1) {
        uVar2 = *(undefined8 *)(param_3 + 2);
        *puVar3 = *(undefined8 *)param_3;
        puVar3[1] = uVar2;
        puVar3[2] = *(undefined8 *)(param_3 + 4);
        param_3 = param_3 + 6;
      }
      else {
        uVar2 = *(undefined8 *)(param_1 + 2);
        *puVar3 = *(undefined8 *)param_1;
        puVar3[1] = uVar2;
        puVar3[2] = *(undefined8 *)(param_1 + 4);
        param_1 = param_1 + 6;
      }
      param_5 = puVar3 + 3;
    } while ((param_4 != param_3) && (param_5 = puVar3 + 3, puVar3 = param_5, param_2 != param_1));
  }
  if (0 < ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
    lVar4 = 0;
    do {
      puVar3 = (undefined8 *)((long)param_1 + lVar4);
      puVar1 = (undefined8 *)((long)param_5 + lVar4);
      lVar4 = lVar4 + 0x18;
      uVar2 = puVar3[1];
      *puVar1 = *puVar3;
      puVar1[1] = uVar2;
      puVar1[2] = puVar3[2];
    } while (lVar4 != (long)param_2 - (long)param_1);
    param_5 = (undefined8 *)((long)param_5 + lVar4);
  }
  if (0 < ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555) {
    lVar4 = 0;
    do {
      puVar3 = (undefined8 *)((long)param_3 + lVar4);
      puVar1 = (undefined8 *)((long)param_5 + lVar4);
      lVar4 = lVar4 + 0x18;
      uVar2 = puVar3[1];
      *puVar1 = *puVar3;
      puVar1[1] = uVar2;
      puVar1[2] = puVar3[2];
    } while (lVar4 != (long)param_4 - (long)param_3);
    param_5 = (undefined8 *)((long)param_5 + lVar4);
  }
  return param_5;
}


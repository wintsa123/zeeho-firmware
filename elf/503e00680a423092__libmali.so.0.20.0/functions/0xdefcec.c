// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00defcec
// address: 0xdefcec
// body: available
// range: 0xdefcec-0xdefe0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00defcec(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0 < (lVar4 >> 3) * -0x5555555555555555) {
    puVar5 = param_3;
    do {
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      uVar1 = param_1[2];
      param_1[2] = 0;
      puVar6 = (undefined8 *)puVar5[2];
      puVar5[2] = uVar1;
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = &PTR_LAB_01386aa0;
        if (*(uint *)(puVar6 + 0x19) == 0) {
LAB_00defdb4:
          plVar3 = (long *)puVar6[0x17];
        }
        else {
          plVar2 = (long *)puVar6[0x17];
          plVar3 = plVar2 + (ulong)*(uint *)(puVar6 + 0x19) * 7;
          if (plVar2 != plVar3) {
            do {
              if (((*plVar2 != -8) && (*plVar2 != -0x10)) && ((long *)plVar2[1] != plVar2 + 3)) {
                free((long *)plVar2[1]);
              }
              plVar2 = plVar2 + 7;
            } while (plVar3 != plVar2);
            goto LAB_00defdb4;
          }
        }
        operator_delete(plVar3);
        if ((undefined8 *)puVar6[5] != puVar6 + 7) {
          free((undefined8 *)puVar6[5]);
        }
        operator_delete(puVar6);
      }
      param_1 = param_1 + 3;
      puVar5 = puVar5 + 3;
    } while (param_1 != param_2);
    param_3 = (undefined8 *)((long)param_3 + lVar4);
  }
  return param_3;
}


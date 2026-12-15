// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00de5f64
// address: 0xde5f64
// body: available
// range: 0xde5f64-0xde609b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de5f64(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                 undefined8 *param_5,long param_6)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  *param_1 = param_2;
  param_1[1] = param_3;
  puVar1 = param_5 + param_6;
  *(undefined1 *)(param_1 + 2) = param_4;
  param_1[3] = param_1 + 7;
  param_1[4] = param_1 + 7;
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  do {
    if (puVar1 == param_5) {
      return;
    }
    plVar5 = (long *)*param_5;
    auVar6 = FUN_00de5eec(plVar5,plVar5[1]);
    plVar2 = auVar6._0_8_;
    if (*plVar5 == plVar5[1]) {
      plVar5 = (long *)(*plVar5 + (ulong)*(uint *)((long)plVar5 + 0x14) * 8);
    }
    else {
      plVar5 = (long *)(plVar5[1] + (ulong)*(uint *)(plVar5 + 2) * 8);
    }
joined_r0x00de5fe8:
    if (plVar5 != plVar2) {
      plVar3 = (long *)FUN_005deaf0(param_1 + 3,*plVar2);
      if (param_1[3] == param_1[4]) {
        plVar4 = (long *)(param_1[3] + (ulong)*(uint *)((long)param_1 + 0x2c) * 8);
      }
      else {
        plVar4 = (long *)(param_1[4] + (ulong)*(uint *)(param_1 + 5) * 8);
      }
      for (; (plVar3 != plVar4 && (*plVar3 + 2U < 2)); plVar3 = plVar3 + 1) {
      }
      do {
        plVar2 = plVar2 + 1;
        if (auVar6._8_8_ == plVar2) break;
      } while (*plVar2 + 2U < 2);
      goto joined_r0x00de5fe8;
    }
    param_5 = param_5 + 1;
  } while( true );
}


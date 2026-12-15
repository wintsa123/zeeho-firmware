// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00a3aabc
// address: 0xa3aabc
// body: available
// range: 0xa3aabc-0xa3acab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00a3aabc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,long param_5,
            undefined8 *param_6,long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  if ((param_4 <= param_5) || (param_7 < param_5)) {
    if (param_7 < param_4) {
      if ((param_2 != param_3) && (param_2 != param_1)) {
        FUN_00a35540(param_1,param_2,param_3);
      }
      return (undefined8 *)((long)param_1 + ((long)param_3 - (long)param_2));
    }
    if (param_4 == 0) {
      return param_3;
    }
    lVar5 = (long)param_2 - (long)param_1 >> 4;
    if (lVar5 < 1) {
      lVar5 = 0;
      lVar4 = (long)param_3 - (long)param_2 >> 4;
      if (lVar4 < 1) {
        return param_3;
      }
    }
    else {
      puVar2 = param_1;
      puVar3 = param_6;
      do {
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar2 + 1);
        puVar1 = puVar2 + 2;
        *puVar3 = *puVar2;
        puVar2 = puVar1;
        puVar3 = puVar3 + 2;
      } while (puVar1 != param_2);
      param_6 = (undefined8 *)((long)param_6 + ((long)param_2 - (long)param_1));
      lVar4 = (long)param_3 - (long)param_2 >> 4;
      if (lVar4 < 1) goto LAB_00a3abfc;
    }
    puVar2 = param_2;
    do {
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar2 + 1);
      puVar3 = puVar2 + 2;
      *param_1 = *puVar2;
      puVar2 = puVar3;
      param_1 = param_1 + 2;
    } while (puVar3 != param_2 + lVar4 * 2);
LAB_00a3abfc:
    if (0 < lVar5) {
      puVar2 = param_3;
      do {
        puVar3 = puVar2 + -2;
        *(undefined4 *)(puVar2 + -1) = *(undefined4 *)(param_6 + -1);
        *puVar3 = param_6[-2];
        puVar2 = puVar3;
        param_6 = param_6 + -2;
      } while (puVar3 != param_3 + lVar5 * -2);
      param_3 = param_3 + lVar5 * -2;
    }
    return param_3;
  }
  if (param_5 == 0) {
    return param_1;
  }
  lVar5 = (long)param_3 - (long)param_2 >> 4;
  if (lVar5 < 1) {
    lVar5 = 0;
    lVar4 = (long)param_2 - (long)param_1 >> 4;
    if (lVar4 < 1) {
      return param_1;
    }
  }
  else {
    puVar2 = param_2;
    puVar3 = param_6;
    do {
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar2 + 1);
      puVar1 = puVar2 + 2;
      *puVar3 = *puVar2;
      puVar2 = puVar1;
      puVar3 = puVar3 + 2;
    } while (puVar1 != param_3);
    lVar4 = (long)param_2 - (long)param_1 >> 4;
    if (lVar4 < 1) goto LAB_00a3ab48;
  }
  puVar2 = param_3;
  do {
    puVar3 = puVar2 + -2;
    *(undefined4 *)(puVar2 + -1) = *(undefined4 *)(param_2 + -1);
    *puVar3 = param_2[-2];
    param_2 = param_2 + -2;
    puVar2 = puVar3;
  } while (puVar3 != param_3 + lVar4 * -2);
LAB_00a3ab48:
  if (0 < lVar5) {
    puVar2 = param_1;
    puVar3 = param_6;
    do {
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar3 + 1);
      puVar1 = puVar3 + 2;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + 2;
      puVar3 = puVar1;
    } while (puVar1 != param_6 + lVar5 * 2);
    param_1 = param_1 + lVar5 * 2;
  }
  return param_1;
}


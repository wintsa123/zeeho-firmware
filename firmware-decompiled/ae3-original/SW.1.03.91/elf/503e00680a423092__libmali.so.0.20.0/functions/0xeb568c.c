// 功能：功能未能确认；函数体调用了 FUN_00eb5458。
// rea decompile_all
// name: FUN_00eb568c
// address: 0xeb568c
// body: available
// range: 0xeb568c-0xeb5783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb568c(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar4 = param_1[0x24];
  if ((lVar4 == 0) || (uVar8 = (ulong)*(uint *)(param_1 + 1), uVar8 == param_1[0x22])) {
    lVar10 = param_1[0x25];
    if (lVar10 == 0) {
LAB_00eb56c4:
      if (*(int *)((long)param_1 + 0x14c) != (int)param_1[0x2a]) {
        FUN_00eb5458(param_1);
        lVar4 = param_1[0x24];
        lVar10 = param_1[0x25];
      }
      uVar8 = (ulong)*(uint *)(param_1 + 1);
      if (lVar4 != 0) goto joined_r0x00eb5760;
    }
    else {
      uVar8 = (ulong)*(uint *)(param_1 + 1);
      uVar11 = param_1[0x23];
      if (uVar8 == uVar11) goto LAB_00eb56c4;
      if (lVar4 != 0) goto LAB_00eb56f4;
    }
    param_1[0x22] = uVar8;
  }
  else {
    lVar10 = param_1[0x25];
  }
joined_r0x00eb5760:
  if (lVar10 == 0) {
    param_1[0x23] = uVar8;
    uVar11 = uVar8;
  }
  else {
    uVar11 = param_1[0x23];
  }
LAB_00eb56f4:
  uVar12 = param_1[0x22];
  puVar5 = (undefined8 *)*param_1;
  uVar1 = uVar11;
  if (uVar12 < uVar11) {
    uVar1 = uVar12;
  }
  lVar4 = (long)puVar5 + (uVar8 * 0x10 - (long)(puVar5 + uVar1 * 2));
  if (lVar4 < 0x10) {
    uVar3 = 0;
  }
  else {
    puVar6 = puVar5;
    puVar9 = puVar5 + uVar1 * 2;
    do {
      uVar2 = puVar9[1];
      puVar7 = puVar6 + 2;
      *puVar6 = *puVar9;
      puVar6[1] = uVar2;
      puVar6 = puVar7;
      puVar9 = puVar9 + 2;
    } while (puVar7 != (undefined8 *)((long)puVar5 + lVar4));
    uVar12 = param_1[0x22];
    uVar11 = param_1[0x23];
    uVar3 = (undefined4)((ulong)((long)puVar7 - *param_1) >> 4);
  }
  *(undefined4 *)(param_1 + 1) = uVar3;
  param_1[0x22] = uVar12 - uVar1;
  param_1[0x23] = uVar11 - uVar1;
  return;
}


// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00793210
// address: 0x793210
// body: available
// range: 0x793210-0x79338b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00793210(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar8) {
    lVar4 = param_2;
    do {
      lVar6 = lVar4 + 1;
      puVar2 = (undefined8 *)(param_1 + lVar4 * 0x10);
      lVar4 = lVar6 * 2;
      lVar6 = lVar6 * 0x20;
      lVar7 = lVar4 + -1;
      puVar5 = (undefined8 *)(param_1 + lVar6);
      if ((uint)(*(int *)((long)puVar5 + 0xc) + *(int *)(param_1 + lVar6)) <
          (uint)(*(int *)(param_1 + lVar6 + -0x10 + 0xc) + *(int *)(param_1 + lVar6 + -0x10))) {
        lVar4 = lVar7;
        puVar5 = (undefined8 *)(param_1 + lVar7 * 0x10);
      }
      uVar3 = puVar5[1];
      *puVar2 = *puVar5;
      puVar2[1] = uVar3;
    } while (lVar4 < lVar8);
    if ((param_3 & 1) == 0) goto LAB_0079328c;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar5 = (undefined8 *)(param_1 + param_2 * 0x10);
      goto LAB_00793324;
    }
    puVar5 = (undefined8 *)(param_1 + param_2 * 0x10);
    lVar4 = param_2;
LAB_0079328c:
    if (lVar4 == (long)(param_3 - 2) / 2) {
      lVar8 = lVar4 + 1;
      lVar4 = lVar8 * 2 + -1;
      lVar8 = param_1 + lVar8 * 0x20;
      uVar3 = *(undefined8 *)(lVar8 + -8);
      *puVar5 = *(undefined8 *)(lVar8 + -0x10);
      puVar5[1] = uVar3;
      puVar5 = (undefined8 *)(param_1 + lVar4 * 0x10);
    }
  }
  if (param_2 < lVar4) {
    lVar6 = (lVar4 + -1) / 2;
    lVar8 = lVar6 * 0x10;
    uVar1 = *(int *)(param_1 + lVar8 + 0xc) + *(int *)(param_1 + lVar8);
    while (lVar7 = lVar6, uVar1 < (uint)((int)((ulong)param_5 >> 0x20) + (int)param_4)) {
      puVar5 = (undefined8 *)(param_1 + lVar8);
      puVar2 = (undefined8 *)(param_1 + lVar4 * 0x10);
      uVar3 = puVar5[1];
      *puVar2 = *puVar5;
      puVar2[1] = uVar3;
      lVar6 = (lVar7 + -1) / 2;
      lVar8 = lVar6 * 0x10;
      if (lVar7 <= param_2) break;
      lVar4 = lVar7;
      uVar1 = *(int *)(param_1 + lVar8 + 0xc) + *(int *)(param_1 + lVar8);
    }
  }
LAB_00793324:
  puVar5[1] = param_5;
  *puVar5 = param_4;
  return;
}


// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008779fc
// address: 0x8779fc
// body: available
// range: 0x8779fc-0x877b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008779fc(undefined8 *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  
  *(undefined4 *)(param_1 + 1) = 0;
  if (*(uint *)((long)param_1 + 0xc) < param_2) {
    FUN_00ffe354(param_1,param_1 + 2,param_2,4);
  }
  puVar8 = (undefined4 *)*param_1;
  *(int *)(param_1 + 1) = (int)param_2;
  puVar1 = puVar8 + (param_2 & 0xffffffff);
  uVar3 = *param_3;
  if (puVar8 == puVar1) {
    return;
  }
  puVar6 = puVar8 + 1;
  uVar9 = (ulong)((long)puVar1 - (long)puVar6) >> 2;
  uVar4 = -((ulong)puVar8 >> 2 & 3) & 3;
  uVar2 = uVar9 + 1;
  if (uVar2 < uVar4) {
    uVar4 = uVar2;
  }
  if (uVar2 < 7) {
    uVar4 = uVar2;
  }
  else {
    puVar7 = puVar8;
    if (uVar4 == 0) goto joined_r0x00877b60;
  }
  *puVar8 = uVar3;
  if (uVar4 != 1) {
    puVar8[1] = uVar3;
    puVar6 = puVar8 + 2;
    if (uVar4 != 2) {
      puVar8[2] = uVar3;
      puVar6 = puVar8 + 3;
      if (uVar4 != 3) {
        puVar8[3] = uVar3;
        puVar6 = puVar8 + 4;
        if (uVar4 != 4) {
          puVar8[4] = uVar3;
          puVar6 = puVar8 + 5;
          if (uVar4 == 6) {
            puVar8[5] = uVar3;
            puVar6 = puVar8 + 6;
          }
        }
      }
    }
  }
  if (uVar2 == uVar4) {
    return;
  }
  uVar9 = uVar9 - uVar4;
  puVar7 = puVar6;
joined_r0x00877b60:
  if (2 < uVar9) {
    uVar10 = ((uVar2 - uVar4) - 4 >> 2) + 1;
    uVar9 = 0;
    puVar5 = (undefined8 *)(puVar8 + uVar4);
    do {
      puVar5[1] = CONCAT44(uVar3,uVar3);
      *puVar5 = CONCAT44(uVar3,uVar3);
      uVar9 = uVar9 + 1;
      puVar5 = puVar5 + 2;
    } while (uVar9 < uVar10);
    puVar7 = puVar7 + uVar10 * 4;
    if (uVar2 - uVar4 == uVar10 * 4) {
      return;
    }
  }
  *puVar7 = uVar3;
  if ((puVar1 != puVar7 + 1) && (puVar7[1] = uVar3, puVar1 != puVar7 + 2)) {
    puVar7[2] = uVar3;
  }
  return;
}


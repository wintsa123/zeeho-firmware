// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ca3d0c
// address: 0xca3d0c
// body: available
// range: 0xca3d0c-0xca3e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca3d0c(ulong *param_1,ulong param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  *(undefined4 *)(param_1 + 1) = 0;
  if (*(uint *)((long)param_1 + 0xc) < param_2) {
    FUN_00ffe354(param_1,param_1 + 2,param_2,8);
  }
  puVar3 = (undefined8 *)*param_1;
  *(int *)(param_1 + 1) = (int)param_2;
  uVar6 = *param_3;
  if (puVar3 == puVar3 + (param_2 & 0xffffffff)) {
    return;
  }
  puVar5 = puVar3 + 1;
  uVar2 = (ulong)puVar3 >> 3 & 1;
  uVar7 = (ulong)((long)(puVar3 + (param_2 & 0xffffffff)) - (long)puVar5) >> 3;
  uVar1 = uVar7 + 1;
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  if (uVar1 < 7) {
    uVar2 = uVar1;
LAB_00ca3d70:
    *puVar3 = uVar6;
    if (uVar2 != 1) {
      puVar3[1] = uVar6;
      puVar5 = puVar3 + 2;
      if (uVar2 != 2) {
        puVar3[2] = uVar6;
        puVar5 = puVar3 + 3;
        if (uVar2 != 3) {
          puVar3[3] = uVar6;
          puVar5 = puVar3 + 4;
          if (uVar2 != 4) {
            puVar3[4] = uVar6;
            puVar5 = puVar3 + 5;
            if (uVar2 == 6) {
              puVar3[5] = uVar6;
              puVar5 = puVar3 + 6;
            }
          }
        }
      }
    }
    if (uVar1 == uVar2) {
      return;
    }
    if (uVar7 == uVar2) goto LAB_00ca3e10;
  }
  else {
    if (uVar2 != 0) goto LAB_00ca3d70;
    puVar5 = puVar3;
    if (uVar7 == 0) goto LAB_00ca3e10;
  }
  uVar4 = ((uVar1 - uVar2) - 2 >> 1) + 1;
  uVar7 = 0;
  puVar3 = puVar3 + uVar2;
  do {
    puVar3[1] = uVar6;
    *puVar3 = uVar6;
    uVar7 = uVar7 + 1;
    puVar3 = puVar3 + 2;
  } while (uVar7 < uVar4);
  puVar5 = puVar5 + uVar4 * 2;
  if (uVar1 - uVar2 == uVar4 * 2) {
    return;
  }
LAB_00ca3e10:
  *puVar5 = uVar6;
  return;
}


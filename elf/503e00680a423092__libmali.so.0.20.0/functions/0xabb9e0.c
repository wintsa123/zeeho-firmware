// 功能：功能未能确认；可见将 8 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00abb9e0
// address: 0xabb9e0
// body: available
// range: 0xabb9e0-0xabbccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abb9e0(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  ulong local_20 [4];
  
  *param_1 = param_2;
  param_1[1] = &PTR_FUN_01385a90;
  *(undefined4 *)(param_1 + 2) = 8;
  if (*(code **)(*param_2 + 0x200) == (code *)&LAB_006616cc) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x200))(param_2);
    param_2 = (long *)*param_1;
  }
  *(undefined4 *)((long)param_1 + 0x14) = uVar2;
  param_1[3] = &PTR_FUN_01385a90;
  *(undefined4 *)(param_1 + 4) = 9;
  uVar2 = 0;
  if (*(code **)(*param_2 + 0x200) != (code *)&LAB_006616cc) {
    uVar2 = (**(code **)(*param_2 + 0x200))(param_2);
    param_2 = (long *)*param_1;
  }
  *(undefined4 *)((long)param_1 + 0x24) = uVar2;
  param_1[5] = &PTR_FUN_01385a90;
  uVar2 = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  if (*(code **)(*param_2 + 0x200) != (code *)&LAB_006616cc) {
    uVar2 = (**(code **)(*param_2 + 0x200))(param_2,0);
    param_2 = (long *)*param_1;
  }
  *(undefined4 *)((long)param_1 + 0x34) = uVar2;
  param_1[7] = &PTR_FUN_01385a90;
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = 0;
  if (*(code **)(*param_2 + 0x200) != (code *)&LAB_006616cc) {
    uVar2 = (**(code **)(*param_2 + 0x200))(param_2);
    param_2 = (long *)*param_1;
  }
  *(undefined4 *)((long)param_1 + 0x44) = uVar2;
  param_1[9] = &PTR_FUN_01385a90;
  *(undefined4 *)(param_1 + 10) = 2;
  uVar2 = 0;
  if (*(code **)(*param_2 + 0x200) != (code *)&LAB_006616cc) {
    uVar2 = (**(code **)(*param_2 + 0x200))(param_2);
    param_2 = (long *)*param_1;
  }
  *(undefined4 *)((long)param_1 + 0x54) = uVar2;
  param_1[0xb] = &PTR_FUN_01385a90;
  *(undefined4 *)(param_1 + 0xc) = 3;
  uVar2 = 0;
  if (*(code **)(*param_2 + 0x200) != (code *)&LAB_006616cc) {
    uVar2 = (**(code **)(*param_2 + 0x200))(param_2);
  }
  *(undefined4 *)((long)param_1 + 100) = uVar2;
  param_1[0x10] = param_1 + 0xe;
  param_1[0x11] = param_1 + 0xe;
  *(undefined4 *)(param_1 + 0x19) = 0x80;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((long)param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x10;
  puVar3 = operator_new(0x1800);
  param_1[0x17] = puVar3;
  *(undefined4 *)(param_1 + 0x18) = 0;
  puVar1 = puVar3 + (ulong)*(uint *)(param_1 + 0x19) * 6;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -8;
  local_20[3] = 0;
  if (puVar3 != puVar1) {
    do {
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[2] = 0;
        puVar3[1] = local_20[0] & 6;
        puVar3[3] = local_20[2];
        if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(puVar3 + 1,local_20[0] & 0xfffffffffffffff8);
        }
        *puVar3 = &PTR_LAB_013a6e10;
        puVar3[4] = local_20[3];
      }
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar3);
    if ((local_20[2] != -0x10 && local_20[2] != -8) && (local_20[2] != 0)) {
      FUN_00f0f6e0(local_20);
    }
  }
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((long)param_1 + 0xf1) = 1;
  return;
}


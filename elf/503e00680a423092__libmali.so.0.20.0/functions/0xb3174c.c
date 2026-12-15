// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_00b3174c
// address: 0xb3174c
// body: available
// range: 0xb3174c-0xb3190b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb318b0 to 0xb3139c FUN_00b3139c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3174c(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  
  param_1[2] = &DAT_013eff40;
  *param_1 = &PTR_FUN_013a93c0;
  param_1[5] = param_3;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined1 *)((long)param_1 + 0x8a) = 1;
  param_1[1] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 3) = 5;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  *(undefined1 *)((long)param_1 + 0x71) = 0;
  *(undefined1 *)((long)param_1 + 0x72) = 0;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((long)param_1 + 0x89) = 0;
  *(undefined1 *)((long)param_1 + 0x8b) = 0;
  puVar2 = operator_new(0xa8);
  puVar2[0x14] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined4 *)((long)puVar2 + 0xc) = 0;
  puVar2[3] = puVar2 + 5;
  *(undefined4 *)((long)puVar2 + 0x24) = 4;
  param_1[0x10] = puVar2;
  if (3 < (int)param_2[0x39] - 0x30U) {
    FUN_00f01c30();
    FUN_009b5238();
    FUN_00f01c30();
    FUN_00d44f80();
    FUN_00f01c30();
    FUN_00d3d3f0();
  }
  if (*(long *)(DAT_013ef0e8 + -0x18) == 0) {
    *(byte *)(param_2 + 0x53) = *(byte *)(param_2 + 0x53) | 1;
  }
  if (DAT_013eebf8 == 0) {
    bVar1 = 0;
    if (*(code **)(*param_2 + 0x98) != (code *)&LAB_005c5264) {
      bVar1 = (**(code **)(*param_2 + 0x98))(param_2);
    }
    *(byte *)((long)param_2 + 0x2b1) = *(byte *)((long)param_2 + 0x2b1) & 0xfe | bVar1 & 1;
  }
  else {
    *(byte *)((long)param_2 + 0x2b1) = *(byte *)((long)param_2 + 0x2b1) & 0xfe | DAT_013eec88 & 1;
  }
  if ((*(byte *)((long)param_2 + 0x2b1) & 1) != 0) {
    *(undefined1 *)((long)param_1 + 0x8b) = 1;
  }
  if (DAT_013ef928 != 0) {
    *(undefined4 *)((long)param_2 + 0x2a4) = DAT_013ef9b8;
  }
  FUN_00b3139c(param_1);
  return;
}


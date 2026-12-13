// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_005c9598
// address: 0x5c9598
// body: available
// range: 0x5c9598-0x5c991b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005c9598(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 ***local_30 [2];
  char local_20;
  char local_1f;
  undefined8 ***local_18;
  undefined *local_10;
  char local_8;
  char local_7;
  
  uVar2 = *param_2;
  puVar1 = operator_new(0x3a8);
  puVar1[1] = uVar2;
  puVar1[6] = puVar1 + 8;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1 + 7) = 0;
  *(undefined4 *)((long)puVar1 + 0x3c) = 0x10;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)((long)puVar1 + 0x24) = 0;
  *(undefined4 *)(puVar1 + 5) = 0;
  *(undefined1 *)((long)puVar1 + 0x2c) = 0;
  puVar1[0x10] = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  *(undefined1 *)((long)puVar1 + 0x89) = 0;
  *puVar1 = &PTR_LAB_013856c0;
  *(undefined1 *)((long)puVar1 + 0x8a) = 0;
  *(undefined1 *)((long)puVar1 + 0x8b) = 0;
  *(undefined1 *)((long)puVar1 + 0x8c) = 0;
  local_1f = '\x01';
  local_30[0] = (undefined8 ***)&LAB_011d2108;
  local_20 = '\x03';
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  puVar1[0x14] = 0;
  local_10 = &DAT_011d2110;
  local_18 = (undefined8 ***)&LAB_011d2108;
  local_8 = 3;
  local_7 = 3;
  *(undefined4 *)(puVar1 + 0x15) = 1;
  FUN_01010fb4(puVar1 + 0x16,&local_18);
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  if (local_20 == '\0') {
    local_8 = '\0';
    local_7 = '\x01';
  }
  else if (local_20 == '\x01') {
    local_8 = '\x03';
    local_7 = local_20;
    local_18 = (undefined8 ***)&DAT_011d2118;
  }
  else {
    if (local_1f == '\x01') {
      local_18 = local_30[0];
      local_8 = local_20;
    }
    else {
      local_8 = '\x02';
      local_18 = local_30;
    }
    local_10 = &DAT_011d2118;
    local_7 = '\x03';
  }
  *(undefined4 *)(puVar1 + 0x1a) = 4;
  FUN_01010fb4(puVar1 + 0x1b,&local_18);
  puVar1[0x1c] = 0;
  puVar1[0x1d] = 0;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x24] = puVar1 + 0x26;
  *(undefined4 *)((long)puVar1 + 300) = 0x10;
  puVar1[0x30] = puVar1 + 0x32;
  *(undefined4 *)((long)puVar1 + 0x18c) = 0x10;
  *(undefined4 *)(puVar1 + 0x25) = 0;
  *(undefined4 *)(puVar1 + 0x31) = 0;
  FUN_00a868cc(puVar1 + 0x12);
  local_1f = '\x01';
  local_20 = '\x03';
  local_30[0] = (undefined8 ***)&LAB_011d2120;
  puVar1[0x3a] = 0;
  puVar1[0x3b] = 0;
  puVar1[0x3c] = 0;
  local_18 = (undefined8 ***)&LAB_011d2120;
  local_10 = &DAT_011d2110;
  local_8 = 3;
  local_7 = 3;
  *(undefined4 *)(puVar1 + 0x3d) = 2;
  FUN_01010fb4(puVar1 + 0x3e,&local_18);
  puVar1[0x3f] = 0;
  puVar1[0x40] = 0;
  puVar1[0x41] = 0;
  if (local_20 == '\0') {
    local_8 = '\0';
    local_7 = '\x01';
  }
  else if (local_20 == '\x01') {
    local_8 = '\x03';
    local_7 = local_20;
    local_18 = (undefined8 ***)&DAT_011d2118;
  }
  else {
    if (local_1f == '\x01') {
      local_18 = local_30[0];
      local_8 = local_20;
    }
    else {
      local_18 = local_30;
      local_8 = '\x02';
    }
    local_10 = &DAT_011d2118;
    local_7 = '\x03';
  }
  *(undefined4 *)(puVar1 + 0x42) = 8;
  FUN_01010fb4(puVar1 + 0x43,&local_18);
  puVar1[0x44] = 0;
  puVar1[0x45] = 0;
  puVar1[0x46] = 0;
  puVar1[0x47] = 0;
  puVar1[0x4c] = puVar1 + 0x4e;
  *(undefined4 *)((long)puVar1 + 0x26c) = 0x10;
  puVar1[0x58] = puVar1 + 0x5a;
  *(undefined4 *)((long)puVar1 + 0x2cc) = 0x10;
  *(undefined4 *)(puVar1 + 0x4d) = 0;
  *(undefined4 *)(puVar1 + 0x59) = 0;
  FUN_00a868cc(puVar1 + 0x3a);
  *(undefined4 *)((long)puVar1 + 0x314) = 0;
  *(undefined4 *)(puVar1 + 99) = 0;
  *(undefined2 *)((long)puVar1 + 0x32a) = 0;
  *(undefined2 *)((long)puVar1 + 0x32c) = 0;
  *puVar1 = &PTR_LAB_0139d610;
  *(undefined2 *)((long)puVar1 + 0x32e) = 0;
  *(undefined2 *)(puVar1 + 0x66) = 0;
  *(undefined2 *)((long)puVar1 + 0x332) = 0;
  *(undefined2 *)((long)puVar1 + 0x334) = 0;
  *(undefined4 *)(puVar1 + 0x67) = 0;
  *(undefined4 *)((long)puVar1 + 0x33c) = 0;
  *(undefined1 *)(puVar1 + 0x62) = 0;
  puVar1[100] = 0;
  *(undefined1 *)(puVar1 + 0x65) = 0;
  *(undefined1 *)((long)puVar1 + 0x329) = 0;
  *(undefined4 *)((long)puVar1 + 0x344) = 0;
  *(undefined4 *)(puVar1 + 0x69) = 0;
  *(undefined2 *)((long)puVar1 + 0x35a) = 0;
  *(undefined2 *)((long)puVar1 + 0x35c) = 0;
  *(undefined2 *)((long)puVar1 + 0x35e) = 0;
  *(undefined2 *)(puVar1 + 0x6c) = 0;
  *(undefined2 *)((long)puVar1 + 0x362) = 0;
  *(undefined2 *)((long)puVar1 + 0x364) = 0;
  *(undefined4 *)(puVar1 + 0x6d) = 0;
  *(undefined4 *)((long)puVar1 + 0x36c) = 0;
  *(undefined1 *)(puVar1 + 0x68) = 0;
  puVar1[0x6a] = 0;
  *(undefined1 *)(puVar1 + 0x6b) = 0;
  *(undefined1 *)((long)puVar1 + 0x359) = 0;
  *(undefined4 *)(puVar1 + 0x70) = 0;
  puVar1[0x6e] = 0;
  *(undefined4 *)(puVar1 + 0x6f) = 0;
  *(undefined4 *)((long)puVar1 + 0x37c) = 0;
  *(undefined4 *)(puVar1 + 0x73) = 0;
  puVar1[0x71] = 0;
  *(undefined4 *)(puVar1 + 0x72) = 0;
  *(undefined4 *)((long)puVar1 + 0x394) = 0;
  *param_1 = puVar1;
  return param_1;
}


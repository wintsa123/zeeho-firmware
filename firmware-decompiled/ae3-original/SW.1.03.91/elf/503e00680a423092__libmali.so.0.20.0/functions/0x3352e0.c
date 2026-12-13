// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2f 处的操作。
// rea decompile_all
// name: FUN_003352e0
// address: 0x3352e0
// body: available
// range: 0x3352e0-0x3356d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003352e0(undefined8 *param_1,undefined4 *param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  
  memset(param_1,0,0x318);
  *(undefined4 *)(param_1 + 0x59) = param_2[4];
  *(undefined1 *)(param_1 + 0x62) = *(undefined1 *)(param_2 + 0xe4);
  *(undefined1 *)((long)param_1 + 0x311) = *(undefined1 *)((long)param_2 + 0x391);
  *(undefined4 *)(param_1 + 0x5a) = param_2[1];
  *(undefined4 *)((long)param_1 + 0x2cc) = *param_2;
  *(undefined4 *)((long)param_1 + 0x2d4) = param_2[2];
  *(undefined4 *)((long)param_1 + 0x2dc) = param_2[5];
  *(undefined4 *)(param_1 + 0x5c) = param_2[6];
  *(undefined4 *)((long)param_1 + 0x2e4) = param_2[7];
  *(undefined4 *)(param_1 + 0x5b) = param_2[200];
  *(undefined4 *)((long)param_1 + 0x2fc) = param_2[0xda];
  *(undefined4 *)(param_1 + 0x5f) = param_2[0xdb];
  *(undefined1 *)((long)param_1 + 0x315) = 0;
  *(undefined4 *)(param_1 + 0x60) = param_2[0xe1];
  param_1[0x61] = *(undefined8 *)(param_2 + 0xe2);
  *(byte *)((long)param_1 + 0x312) = *(byte *)((long)param_2 + 0x392) ^ 1;
  if (param_2[200] != 0) {
    uVar3 = FUN_00334ac0();
    FUN_0033c5c0(uVar3,param_1 + 0x4a);
  }
  if ((((uint)param_2[0xc9] < (uint)param_2[5]) &&
      ((uint)param_2[0xca] < (uint)param_2[6] && param_2[5] != 0)) && (param_2[6] != 0)) {
    uVar3 = *(undefined8 *)(param_2 + 0xcb);
    param_1[0x5d] = *(undefined8 *)(param_2 + 0xc9);
    param_1[0x5e] = uVar3;
    uVar2 = param_2[5] - 1;
    if (*(uint *)(param_1 + 0x5e) < param_2[5] - 1) {
      uVar2 = *(uint *)(param_1 + 0x5e);
    }
    *(uint *)(param_1 + 0x5e) = uVar2;
    uVar2 = param_2[6] - 1;
    if (*(uint *)((long)param_1 + 0x2f4) < param_2[6] - 1) {
      uVar2 = *(uint *)((long)param_1 + 0x2f4);
    }
    *(uint *)((long)param_1 + 0x2f4) = uVar2;
  }
  else {
    param_1[0x5e] = 0;
    param_1[0x5d] = 0;
  }
  lVar4 = (ulong)param_3 * 0x30;
  if (param_3 < (uint)param_2[100]) {
    lVar1 = *(long *)(param_2 + 0x66) + lVar4;
    param_1[0x24] = *(undefined8 *)(lVar1 + 8);
    param_1[0x25] = *(undefined8 *)(lVar1 + 0x10);
    *(undefined4 *)((long)param_1 + 0x174) = *(undefined4 *)(lVar1 + 0x28);
    *(undefined1 *)(param_1 + 0x2f) = *(undefined1 *)(lVar1 + 0x2f);
  }
  else {
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    *(undefined4 *)((long)param_1 + 0x174) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 0;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x56);
  param_1[0x26] = *(undefined8 *)(param_2 + 0x54);
  param_1[0x27] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x5a);
  param_1[0x28] = *(undefined8 *)(param_2 + 0x58);
  param_1[0x29] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x5e);
  param_1[0x2a] = *(undefined8 *)(param_2 + 0x5c);
  param_1[0x2b] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x62);
  param_1[0x2c] = *(undefined8 *)(param_2 + 0x60);
  param_1[0x2d] = uVar3;
  if (param_3 < (uint)param_2[0x4c]) {
    lVar1 = *(long *)(param_2 + 0x4e) + lVar4;
    param_1[0x18] = *(undefined8 *)(lVar1 + 8);
    param_1[0x19] = *(undefined8 *)(lVar1 + 0x10);
    *(undefined4 *)((long)param_1 + 0x114) = *(undefined4 *)(lVar1 + 0x28);
    *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(lVar1 + 0x2f);
  }
  else {
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    *(undefined4 *)((long)param_1 + 0x114) = 0;
    *(undefined1 *)(param_1 + 0x23) = 0;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x3e);
  param_1[0x1a] = *(undefined8 *)(param_2 + 0x3c);
  param_1[0x1b] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x42);
  param_1[0x1c] = *(undefined8 *)(param_2 + 0x40);
  param_1[0x1d] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x46);
  param_1[0x1e] = *(undefined8 *)(param_2 + 0x44);
  param_1[0x1f] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x4a);
  param_1[0x20] = *(undefined8 *)(param_2 + 0x48);
  param_1[0x21] = uVar3;
  if (param_3 < (uint)param_2[0x34]) {
    lVar1 = *(long *)(param_2 + 0x36) + lVar4;
    param_1[0xc] = *(undefined8 *)(lVar1 + 8);
    param_1[0xd] = *(undefined8 *)(lVar1 + 0x10);
    *(undefined4 *)((long)param_1 + 0xb4) = *(undefined4 *)(lVar1 + 0x28);
    *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(lVar1 + 0x2f);
  }
  else {
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *(undefined4 *)((long)param_1 + 0xb4) = 0;
    *(undefined1 *)(param_1 + 0x17) = 0;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x26);
  param_1[0xe] = *(undefined8 *)(param_2 + 0x24);
  param_1[0xf] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x2a);
  param_1[0x10] = *(undefined8 *)(param_2 + 0x28);
  param_1[0x11] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x2e);
  param_1[0x12] = *(undefined8 *)(param_2 + 0x2c);
  param_1[0x13] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x32);
  param_1[0x14] = *(undefined8 *)(param_2 + 0x30);
  param_1[0x15] = uVar3;
  if (param_3 < (uint)param_2[0x1c]) {
    lVar1 = *(long *)(param_2 + 0x1e) + lVar4;
    *param_1 = *(undefined8 *)(lVar1 + 8);
    param_1[1] = *(undefined8 *)(lVar1 + 0x10);
    *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)(lVar1 + 0x28);
    *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(lVar1 + 0x2f);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)((long)param_1 + 0x54) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  uVar3 = *(undefined8 *)(param_2 + 0xe);
  param_1[2] = *(undefined8 *)(param_2 + 0xc);
  param_1[3] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x12);
  param_1[4] = *(undefined8 *)(param_2 + 0x10);
  param_1[5] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x16);
  param_1[6] = *(undefined8 *)(param_2 + 0x14);
  param_1[7] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x1a);
  param_1[8] = *(undefined8 *)(param_2 + 0x18);
  param_1[9] = uVar3;
  FUN_0033cb00(param_1,param_2);
  if (param_3 < (uint)param_2[0x7c]) {
    lVar1 = *(long *)(param_2 + 0x7e) + lVar4;
    param_1[0x30] = *(undefined8 *)(lVar1 + 8);
    param_1[0x31] = *(undefined8 *)(lVar1 + 0x10);
    *(undefined4 *)((long)param_1 + 0x1d4) = *(undefined4 *)(lVar1 + 0x28);
    *(undefined1 *)(param_1 + 0x3b) = *(undefined1 *)(lVar1 + 0x2f);
  }
  else {
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    *(undefined4 *)((long)param_1 + 0x1d4) = 0;
    *(undefined1 *)(param_1 + 0x3b) = 0;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x6e);
  param_1[0x32] = *(undefined8 *)(param_2 + 0x6c);
  param_1[0x33] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x72);
  param_1[0x34] = *(undefined8 *)(param_2 + 0x70);
  param_1[0x35] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x76);
  param_1[0x36] = *(undefined8 *)(param_2 + 0x74);
  param_1[0x37] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x7a);
  param_1[0x38] = *(undefined8 *)(param_2 + 0x78);
  param_1[0x39] = uVar3;
  if (param_3 < (uint)param_2[0x94]) {
    lVar4 = *(long *)(param_2 + 0x96) + lVar4;
    param_1[0x3c] = *(undefined8 *)(lVar4 + 8);
    param_1[0x3d] = *(undefined8 *)(lVar4 + 0x10);
    *(undefined4 *)((long)param_1 + 0x234) = *(undefined4 *)(lVar4 + 0x28);
    *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)(lVar4 + 0x2f);
  }
  else {
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    *(undefined4 *)((long)param_1 + 0x234) = 0;
    *(undefined1 *)(param_1 + 0x47) = 0;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x86);
  param_1[0x3e] = *(undefined8 *)(param_2 + 0x84);
  param_1[0x3f] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x8a);
  param_1[0x40] = *(undefined8 *)(param_2 + 0x88);
  param_1[0x41] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x8e);
  param_1[0x42] = *(undefined8 *)(param_2 + 0x8c);
  param_1[0x43] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x92);
  param_1[0x44] = *(undefined8 *)(param_2 + 0x90);
  param_1[0x45] = uVar3;
  return;
}


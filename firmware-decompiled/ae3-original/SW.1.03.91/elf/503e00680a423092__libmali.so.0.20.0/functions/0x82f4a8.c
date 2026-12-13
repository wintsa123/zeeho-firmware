// 功能：功能未能确认；可见将 3 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0082f4a8
// address: 0x82f4a8
// body: available
// range: 0x82f4a8-0x82f7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x82f7b0 to 0xe34b28 FUN_00e34b28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082f4a8(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[2] = &DAT_013e6a18;
  *(undefined4 *)(param_1 + 3) = 3;
  *param_1 = &DAT_013a6e40;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 8;
  puVar1 = malloc(8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[5] = puVar1;
  *puVar1 = 0;
  param_1[8] = 0;
  param_1[6] = 1;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 8;
  puVar1 = malloc(8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[8] = puVar1;
  *puVar1 = 0;
  param_1[0xb] = 0;
  param_1[9] = 1;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 8;
  puVar1 = malloc(8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[0xb] = puVar1;
  param_1[0xc] = 1;
  *param_1 = &DAT_013a4640;
  param_1[0xe] = param_2;
  *puVar1 = 0;
  pvVar2 = operator_new(0x368);
  memset(pvVar2,0,0x368);
  *(undefined4 *)((long)pvVar2 + 0x338) = 0;
  *(long *)((long)pvVar2 + 0x98) = (long)pvVar2 + 0xa8;
  *(long *)((long)pvVar2 + 0x1c0) = (long)pvVar2 + 0x1d0;
  *(undefined4 *)((long)pvVar2 + 0x1cc) = 0x32;
  *(undefined4 *)((long)pvVar2 + 0xa4) = 1;
  *(long *)((long)pvVar2 + 0x140) = (long)pvVar2 + 0x150;
  *(undefined4 *)((long)pvVar2 + 0x14c) = 8;
  *(long *)((long)pvVar2 + 0x2c0) = (long)pvVar2 + 0x2e0;
  *(long *)((long)pvVar2 + 0x2c8) = (long)pvVar2 + 0x2e0;
  *(undefined4 *)((long)pvVar2 + 0x2d0) = 4;
  *(long *)((long)pvVar2 + 0x328) = (long)pvVar2 + 0x338;
  *(byte *)((long)pvVar2 + 0x33b) = *(byte *)((long)pvVar2 + 0x33b) | 0x80;
  *(undefined4 *)((long)pvVar2 + 0x348) = 1;
  *(undefined4 *)((long)pvVar2 + 0x358) = 1;
  *(undefined8 *)((long)pvVar2 + 0x340) = 0;
  *(undefined8 *)((long)pvVar2 + 0x350) = 0;
  param_1[0x10] = pvVar2;
  pvVar2 = operator_new(0x368);
  FUN_007c7008(pvVar2,param_2,param_3);
  param_1[0x13] = pvVar2;
  puVar1 = operator_new(0x2d8);
  puVar3 = (undefined8 *)param_1[0x13];
  uVar4 = param_1[0x10];
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)((long)puVar1 + 0x14) = 0;
  *(undefined4 *)(puVar1 + 6) = 0;
  puVar1[4] = 0;
  *(undefined4 *)(puVar1 + 5) = 0;
  *(undefined4 *)((long)puVar1 + 0x2c) = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  puVar1[7] = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)((long)puVar1 + 0x44) = 0;
  puVar1[10] = puVar1 + 0xc;
  *(undefined4 *)((long)puVar1 + 0x5c) = 8;
  *(undefined4 *)(puVar1 + 0xb) = 0;
  *(undefined4 *)(puVar1 + 0x1e) = 0;
  puVar1[0x1c] = 0;
  *(undefined4 *)(puVar1 + 0x1d) = 0;
  *(undefined4 *)((long)puVar1 + 0xec) = 0;
  puVar1[0x1f] = 1;
  *(undefined4 *)(puVar1 + 0x20) = 0;
  puVar1[0x21] = puVar1 + 0x23;
  *(undefined4 *)((long)puVar1 + 0x114) = 10;
  puVar1[0x2d] = puVar1 + 0x2f;
  *(undefined4 *)((long)puVar1 + 0x174) = 8;
  *(undefined4 *)(puVar1 + 0x3f) = 1;
  *(undefined4 *)(puVar1 + 0x22) = 0;
  *(undefined4 *)(puVar1 + 0x2e) = 0;
  puVar1[0x40] = *puVar3;
  puVar1[0x41] = puVar3;
  puVar1[0x54] = uVar4;
  puVar1[0x42] = 0;
  puVar1[0x43] = 0;
  puVar1[0x45] = 0;
  puVar1[0x46] = 0;
  puVar1[0x47] = 0;
  puVar1[0x48] = 0;
  puVar1[0x49] = 0;
  puVar1[0x4a] = 0;
  puVar1[0x4b] = 0;
  puVar1[0x4c] = 0;
  puVar1[0x4d] = 0;
  puVar1[0x4e] = 0;
  puVar1[0x4f] = 0;
  puVar1[0x50] = 0;
  *(undefined4 *)(puVar1 + 0x53) = 0;
  puVar1[0x51] = 0;
  *(undefined4 *)(puVar1 + 0x52) = 0;
  *(undefined4 *)((long)puVar1 + 0x294) = 0;
  *(undefined4 *)(puVar1 + 0x58) = 0;
  puVar1[0x56] = 0;
  *(undefined4 *)(puVar1 + 0x57) = 0;
  *(undefined4 *)((long)puVar1 + 700) = 0;
  *(undefined1 *)(puVar1 + 0x59) = 0;
  param_1[0x1b] = param_1 + 0x1f;
  param_1[0x1c] = param_1 + 0x1f;
  param_1[0x14] = puVar1;
  *(undefined4 *)(param_1 + 0x17) = param_3;
  *(undefined4 *)(param_1 + 0x1d) = 4;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)((long)param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  FUN_00f01c30();
  FUN_009dc0d4();
  FUN_00f01c30();
  FUN_00d5a21c();
  FUN_00f01c30();
  FUN_00d3d3f0();
  FUN_00f01c30();
  FUN_00e34b28();
  return;
}


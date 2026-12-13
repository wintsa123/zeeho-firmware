// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_007c7008
// address: 0x7c7008
// body: available
// range: 0x7c7008-0x7c72cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c7008(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  void *__s;
  long local_8;
  
  local_8 = 0;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = param_3;
  param_1[8] = 0;
  param_1[9] = 0;
  if (DAT_013e6298 == (long *)0x0) {
    FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
  }
  lVar2 = *DAT_013e6298;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xe) = 1;
  *(undefined4 *)((long)param_1 + 0x74) = 0xffffffff;
  *(undefined2 *)((long)param_1 + 0x92) = 1;
  param_1[0xf] = 0;
  param_1[0x10] = lVar2 + 0x10;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 0;
  param_1[0x13] = local_8;
  if (local_8 != 0) {
    FUN_00ef4ba0(&local_8,local_8,param_1 + 0x13);
  }
  param_1[0x15] = param_1 + 0xb;
  puVar1 = param_1 + 0x17;
  *(byte *)((long)param_1 + 0xa1) = *(byte *)((long)param_1 + 0xa1) & 0xf0;
  param_1[0x17] = puVar1;
  param_1[0x18] = puVar1;
  *(undefined4 *)((long)param_1 + 0xec) = 4;
  param_1[0x1c] = param_1 + 0x1e;
  param_1[0x22] = param_1 + 0x24;
  param_1[0x25] = 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined2 *)((long)param_1 + 0x72) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0;
  param_1[0x24] = 0;
  FUN_00fecc90(param_1 + 0x27,6);
  *(undefined4 *)((long)param_1 + 0x16c) = 4;
  param_1[0x27] = &DAT_013a4380;
  param_1[0x37] = param_1 + 0x39;
  param_1[0x2c] = param_1 + 0x2e;
  param_1[0x32] = param_1 + 0x34;
  param_1[0x35] = 1;
  *(undefined4 *)((long)param_1 + 0x1c4) = 8;
  param_1[0x43] = param_1 + 0x45;
  *(undefined4 *)((long)param_1 + 0x224) = 4;
  param_1[0x49] = param_1 + 0x4b;
  param_1[0x4c] = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined4 *)((long)param_1 + 0x19c) = 0;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)((long)param_1 + 0x254) = 0;
  param_1[0x4b] = 0;
  *(undefined2 *)(param_1 + 0x4f) = 0;
  *(undefined1 *)((long)param_1 + 0x27a) = 0;
  param_1[0x50] = 0;
  FUN_00fecc90(param_1 + 0x51,6);
  param_1[0xd] = puVar1;
  param_1[0x67] = param_1 + 0x65;
  param_1[0x68] = param_1 + 0x65;
  param_1[0x5d] = param_1 + 0x5b;
  param_1[0x5e] = param_1 + 0x5b;
  param_1[0x51] = &DAT_013a43e0;
  *(undefined4 *)((long)param_1 + 0x314) = 0x10;
  param_1[0xc] = param_1[0x17];
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  *(undefined4 *)((long)param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  param_1[0x6a] = 0;
  *(undefined4 *)(param_1 + 0x6b) = 0;
  *(undefined4 *)((long)param_1 + 0x35c) = 0;
  *(undefined8 **)(param_1[0x17] + 8) = param_1 + 0xc;
  param_1[0x17] = param_1 + 0xc;
  __s = operator_new(0x2d0);
  memset(__s,0,0x2d0);
  *(undefined4 *)((long)__s + 0x1c) = 4;
  *(long *)((long)__s + 0x10) = (long)__s + 0x20;
  *(long *)((long)__s + 0x40) = (long)__s + 0x50;
  *(undefined4 *)((long)__s + 0x74) = 0x20;
  *(long *)((long)__s + 0x68) = (long)__s + 0x78;
  *(undefined4 *)((long)__s + 0x184) = 0x20;
  *(undefined8 *)((long)__s + 0x58) = 1;
  *(long *)((long)__s + 0x178) = (long)__s + 0x188;
  *(undefined4 *)((long)__s + 0x294) = 4;
  *(long *)((long)__s + 0x288) = (long)__s + 0x298;
  param_1[0x4e] = __s;
  return;
}


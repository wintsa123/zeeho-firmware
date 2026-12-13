// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_007c8fe8
// address: 0x7c8fe8
// body: available
// range: 0x7c8fe8-0x7c90ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c8fe8(undefined8 *param_1,undefined2 param_2,undefined4 param_3,long *param_4,
                 undefined8 param_5,undefined2 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9)

{
  byte bVar1;
  byte bVar2;
  long local_8;
  
  local_8 = *param_4;
  if (local_8 != 0) {
    FUN_00ef4498(&local_8,local_8,2);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = param_2;
  *(undefined4 *)((long)param_1 + 0x1c) = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = param_5;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((long)param_1 + 0x3a) = param_6;
  *(undefined4 *)((long)param_1 + 0x3c) = param_3;
  param_1[8] = local_8;
  if (local_8 != 0) {
    FUN_00ef4ba0(&local_8,local_8,param_1 + 8);
  }
  *(undefined2 *)((long)param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xc] = param_9;
  *(byte *)((long)param_1 + 0x49) = *(byte *)((long)param_1 + 0x49) & 0xf0;
  param_1[10] = param_7;
  param_1[0xb] = param_8;
  bVar1 = *(byte *)((long)param_1 + 0x1a);
  bVar2 = bVar1 & 7 | (byte)((*(ushort *)(param_9 + 0x20) >> 2 & 1) << 3);
  *(byte *)((long)param_1 + 0x1a) = bVar1 & 0xf0 | bVar2;
  bVar2 = bVar2 | (byte)((*(ushort *)(param_9 + 0x20) >> 3 & 1) << 4);
  *(byte *)((long)param_1 + 0x1a) = bVar1 & 0xe0 | bVar2;
  bVar2 = bVar2 | (byte)((*(ushort *)(param_9 + 0x20) >> 4 & 1) << 5);
  *(byte *)((long)param_1 + 0x1a) = bVar1 & 0xc0 | bVar2;
  *(byte *)((long)param_1 + 0x1a) =
       bVar1 & 0x80 | bVar2 | (byte)((*(ushort *)(param_9 + 0x20) >> 5 & 1) << 6);
  return;
}


// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x19 处的操作。
// rea decompile_all
// name: FUN_0042f900
// address: 0x42f900
// body: available
// range: 0x42f900-0x42fa4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042f900(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9)

{
  int iVar1;
  
  param_1[3] = param_5;
  param_1[4] = param_6;
  param_1[5] = param_8;
  param_1[6] = param_7;
  param_1[2] = param_4;
  param_1[7] = param_9;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  FUN_00513e00(param_1 + 8,param_3);
  FUN_0053ba80(param_1 + 0x10,param_3,FUN_003d5880,0);
  iVar1 = FUN_00416040(param_1 + 0x32,*param_1,param_1[1],param_1[4],param_7,param_1[3],param_1[2],
                       *(undefined8 *)param_1[7]);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_00520f80(param_1 + 0x2e,param_2,param_1[4],param_7,param_4), iVar1 == 0)) {
    return 0;
  }
  *(undefined8 *)((long)param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0xd4) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0xffff;
  *(undefined4 *)(param_1 + 0x27) = 0xffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffff;
  *(undefined4 *)(param_1 + 0x29) = 0xffff;
  *(undefined4 *)(param_1 + 0x2a) = 0xffff;
  *(undefined4 *)(param_1 + 0x2b) = 0xffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffff;
  *(undefined4 *)(param_1 + 0x2d) = 0xffff;
  *(undefined4 *)(param_1 + 0x41) = 0;
  *(undefined4 *)((long)param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x42) = 0;
  FUN_00513e00(param_1 + 0x43,param_3);
  FUN_00513e00(param_1 + 0x53,param_3);
  FUN_00513e00(param_1 + 0x4b,param_3);
  *(undefined4 *)(param_1 + 0x5b) = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined1 *)((long)param_1 + 0x2e9) = 0;
  return 1;
}


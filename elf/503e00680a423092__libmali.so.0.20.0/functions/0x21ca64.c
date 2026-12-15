// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0021ca64
// address: 0x21ca64
// body: available
// range: 0x21ca64-0x21cb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021ca64(undefined8 *param_1,undefined8 param_2)

{
  undefined8 local_770;
  undefined4 local_768;
  undefined4 local_764;
  undefined4 local_760;
  undefined4 local_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined1 *local_740;
  undefined4 local_738;
  undefined4 local_734;
  undefined1 auStack_730 [576];
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined1 local_4e0;
  undefined1 local_4df;
  undefined8 local_4d8;
  undefined1 *local_4d0;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined1 auStack_4c0 [1152];
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  local_738 = 0;
  local_740 = auStack_730;
  local_770 = *param_1;
  local_768 = *(undefined4 *)(param_1 + 1);
  local_764 = *(undefined4 *)((long)param_1 + 0xc);
  local_760 = *(undefined4 *)(param_1 + 2);
  local_750 = param_1[4];
  uStack_748 = param_1[5];
  local_758 = *(undefined4 *)(param_1 + 3);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_734 = 8;
  if (*(int *)(param_1 + 7) != 0) {
    FUN_00bdf88c(&local_740,param_1 + 6);
  }
  uStack_4e8 = param_1[0x51];
  local_4f0 = param_1[0x50];
  local_4d0 = auStack_4c0;
  local_4e0 = *(undefined1 *)(param_1 + 0x52);
  local_4df = *(undefined1 *)((long)param_1 + 0x291);
  local_4d8 = param_1[0x53];
  local_4c8 = 0;
  local_4c4 = 0xc;
  if (*(int *)(param_1 + 0x55) != 0) {
    FUN_00be4fb0(&local_4d0,param_1 + 0x54);
  }
  FUN_00ffe140(auStack_40,auStack_20,4,param_1 + 0xe6);
  FUN_0021c974(param_1,param_2);
  FUN_0021c974(param_2,&local_770);
  FUN_0021b36c(&local_770);
  return;
}


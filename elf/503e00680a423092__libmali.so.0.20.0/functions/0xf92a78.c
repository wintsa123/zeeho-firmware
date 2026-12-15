// 功能：功能未能确认；可见将 param_6 写入 param_1 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_00f92a78
// address: 0xf92a78
// body: available
// range: 0xf92a78-0xf92d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f92a78(undefined8 *param_1,undefined1 *param_2,ulong param_3,undefined1 *param_4,
                 ulong param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined8 param_9)

{
  undefined1 uVar1;
  
  FUN_00f904b8(param_1,2,param_8,param_9);
  *(undefined4 *)(param_1 + 0x17) = param_6;
  *(undefined4 *)((long)param_1 + 0xbc) = param_7;
  *param_1 = &PTR_FUN_013959b0;
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = *param_2;
  }
  *(undefined1 *)(param_1 + 0x13) = uVar1;
  if (param_5 == 0) {
    *(undefined1 *)(param_1 + 0x15) = 0;
    if (param_3 < 2) {
      *(undefined1 *)((long)param_1 + 0x99) = 0;
      uVar1 = 0;
      *(undefined1 *)((long)param_1 + 0xa9) = 0;
      goto LAB_00f92b18;
    }
LAB_00f92d58:
    uVar1 = param_2[1];
  }
  else {
    *(undefined1 *)(param_1 + 0x15) = *param_4;
    uVar1 = 0;
    if (1 < param_3) goto LAB_00f92d58;
  }
  *(undefined1 *)((long)param_1 + 0x99) = uVar1;
  uVar1 = 0;
  if (1 < param_5) {
    uVar1 = param_4[1];
  }
  *(undefined1 *)((long)param_1 + 0xa9) = uVar1;
  uVar1 = 0;
  if (2 < param_3) {
    uVar1 = param_2[2];
  }
LAB_00f92b18:
  *(undefined1 *)((long)param_1 + 0x9a) = uVar1;
  uVar1 = 0;
  if (2 < param_5) {
    uVar1 = param_4[2];
  }
  *(undefined1 *)((long)param_1 + 0xaa) = uVar1;
  uVar1 = 0;
  if (3 < param_3) {
    uVar1 = param_2[3];
  }
  *(undefined1 *)((long)param_1 + 0x9b) = uVar1;
  uVar1 = 0;
  if (3 < param_5) {
    uVar1 = param_4[3];
  }
  *(undefined1 *)((long)param_1 + 0xab) = uVar1;
  uVar1 = 0;
  if (4 < param_3) {
    uVar1 = param_2[4];
  }
  *(undefined1 *)((long)param_1 + 0x9c) = uVar1;
  uVar1 = 0;
  if (4 < param_5) {
    uVar1 = param_4[4];
  }
  *(undefined1 *)((long)param_1 + 0xac) = uVar1;
  uVar1 = 0;
  if (5 < param_3) {
    uVar1 = param_2[5];
  }
  *(undefined1 *)((long)param_1 + 0x9d) = uVar1;
  uVar1 = 0;
  if (5 < param_5) {
    uVar1 = param_4[5];
  }
  *(undefined1 *)((long)param_1 + 0xad) = uVar1;
  uVar1 = 0;
  if (6 < param_3) {
    uVar1 = param_2[6];
  }
  *(undefined1 *)((long)param_1 + 0x9e) = uVar1;
  uVar1 = 0;
  if (6 < param_5) {
    uVar1 = param_4[6];
  }
  *(undefined1 *)((long)param_1 + 0xae) = uVar1;
  uVar1 = 0;
  if (7 < param_3) {
    uVar1 = param_2[7];
  }
  *(undefined1 *)((long)param_1 + 0x9f) = uVar1;
  uVar1 = 0;
  if (7 < param_5) {
    uVar1 = param_4[7];
  }
  *(undefined1 *)((long)param_1 + 0xaf) = uVar1;
  uVar1 = 0;
  if (8 < param_3) {
    uVar1 = param_2[8];
  }
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  uVar1 = 0;
  if (8 < param_5) {
    uVar1 = param_4[8];
  }
  *(undefined1 *)(param_1 + 0x16) = uVar1;
  uVar1 = 0;
  if (9 < param_3) {
    uVar1 = param_2[9];
  }
  *(undefined1 *)((long)param_1 + 0xa1) = uVar1;
  uVar1 = 0;
  if (9 < param_5) {
    uVar1 = param_4[9];
  }
  *(undefined1 *)((long)param_1 + 0xb1) = uVar1;
  uVar1 = 0;
  if (10 < param_3) {
    uVar1 = param_2[10];
  }
  *(undefined1 *)((long)param_1 + 0xa2) = uVar1;
  uVar1 = 0;
  if (10 < param_5) {
    uVar1 = param_4[10];
  }
  *(undefined1 *)((long)param_1 + 0xb2) = uVar1;
  uVar1 = 0;
  if (0xb < param_3) {
    uVar1 = param_2[0xb];
  }
  *(undefined1 *)((long)param_1 + 0xa3) = uVar1;
  uVar1 = 0;
  if (0xb < param_5) {
    uVar1 = param_4[0xb];
  }
  *(undefined1 *)((long)param_1 + 0xb3) = uVar1;
  uVar1 = 0;
  if (0xc < param_3) {
    uVar1 = param_2[0xc];
  }
  *(undefined1 *)((long)param_1 + 0xa4) = uVar1;
  uVar1 = 0;
  if (0xc < param_5) {
    uVar1 = param_4[0xc];
  }
  *(undefined1 *)((long)param_1 + 0xb4) = uVar1;
  uVar1 = 0;
  if (0xd < param_3) {
    uVar1 = param_2[0xd];
  }
  *(undefined1 *)((long)param_1 + 0xa5) = uVar1;
  uVar1 = 0;
  if (0xd < param_5) {
    uVar1 = param_4[0xd];
  }
  *(undefined1 *)((long)param_1 + 0xb5) = uVar1;
  uVar1 = 0;
  if (0xe < param_3) {
    uVar1 = param_2[0xe];
  }
  *(undefined1 *)((long)param_1 + 0xa6) = uVar1;
  uVar1 = 0;
  if (0xe < param_5) {
    uVar1 = param_4[0xe];
  }
  *(undefined1 *)((long)param_1 + 0xb6) = uVar1;
  uVar1 = 0;
  if (0xf < param_3) {
    uVar1 = param_2[0xf];
  }
  *(undefined1 *)((long)param_1 + 0xa7) = uVar1;
  uVar1 = 0;
  if (0xf < param_5) {
    uVar1 = param_4[0xf];
  }
  *(undefined1 *)((long)param_1 + 0xb7) = uVar1;
  return;
}


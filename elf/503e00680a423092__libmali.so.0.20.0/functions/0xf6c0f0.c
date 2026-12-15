// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00f6c0f0
// address: 0xf6c0f0
// body: available
// range: 0xf6c0f0-0xf6c50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6c0f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined1 param_6)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  allocator aaStack_10 [8];
  undefined1 *local_8;
  
  param_1[4] = param_4;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[0x11] = 1;
  param_1[0xe] = param_1 + 0x10;
  param_1[0x15] = param_1 + 0x17;
  param_1[0x1b] = param_1 + 0x1d;
  *param_1 = param_5;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = param_1 + 10;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 4;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 4;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = param_1 + 0x24;
  param_1[0x2f] = param_1 + 0x31;
  param_1[0x28] = param_1 + 0x2a;
  param_1[0x3c] = param_1 + 0x3e;
  param_1[0x35] = param_1 + 0x37;
  param_1[0x42] = param_1 + 0x44;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 4;
  *(undefined4 *)(param_1 + 0x29) = 0;
  *(undefined4 *)((long)param_1 + 0x14c) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)((long)param_1 + 0x184) = 4;
  *(undefined4 *)(param_1 + 0x36) = 0;
  *(undefined4 *)((long)param_1 + 0x1b4) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)((long)param_1 + 0x1ec) = 4;
  *(undefined4 *)(param_1 + 0x43) = 0;
  *(undefined4 *)((long)param_1 + 0x21c) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = param_1 + 0x4b;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)((long)param_1 + 0x254) = 4;
  param_1[0x4f] = param_1 + 0x51;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)((long)param_1 + 0x2b4) = 0x10;
  param_1[0x57] = param_1 + 6;
  *(undefined4 *)((long)param_1 + 0x2ec) = 0x10;
  param_1[0x5e] = param_1 + 6;
  *(undefined4 *)((long)param_1 + 0x30c) = 0x10;
  param_1[0x69] = param_1 + 0x6b;
  *(undefined4 *)((long)param_1 + 0x284) = 0;
  *(undefined4 *)((long)param_1 + 0x354) = 0x80;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x55) = 0;
  *(undefined4 *)((long)param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x56) = 0;
  *(undefined4 *)(param_1 + 0x5a) = 0;
  param_1[0x58] = 0;
  *(undefined4 *)(param_1 + 0x59) = 0;
  *(undefined4 *)((long)param_1 + 0x2cc) = 0;
  param_1[0x5b] = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)((long)param_1 + 0x2e4) = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  param_1[0x5f] = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)((long)param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)((long)param_1 + 0x324) = 0;
  param_1[0x67] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  param_1[0x7e] = param_1 + 0x7c;
  param_1[0x7f] = param_1 + 0x7c;
  param_1[0x7d] = 0;
  param_1[0x80] = 0;
  param_1[0x85] = param_1 + 0x83;
  param_1[0x86] = param_1 + 0x83;
  *(undefined1 *)((long)param_1 + 0x44a) = 1;
  param_1[0x81] = &DAT_0140e830;
  *(undefined4 *)(param_1 + 0x83) = 0;
  param_1[0x84] = 0;
  param_1[0x87] = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)((long)param_1 + 0x444) = 0;
  *(undefined2 *)(param_1 + 0x89) = 0;
  *(undefined1 *)((long)param_1 + 1099) = 0;
  *(undefined4 *)((long)param_1 + 0x44c) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  *(undefined1 *)((long)param_1 + 0x451) = 0;
  *(undefined4 *)((long)param_1 + 0x454) = 0;
  *(undefined4 *)(param_1 + 0x8d) = 0;
  param_1[0x8b] = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)((long)param_1 + 0x464) = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  *(undefined4 *)((long)param_1 + 0x4dc) = 0x10;
  *(undefined4 *)((long)param_1 + 0x58c) = 0x10;
  *(undefined1 *)((long)param_1 + 0x4c2) = 1;
  *(undefined1 *)((long)param_1 + 0x4c3) = 1;
  param_1[0xac] = param_1 + 0xaa;
  param_1[0xad] = param_1 + 0xaa;
  *(undefined2 *)(param_1 + 0x98) = 4;
  param_1[0xb6] = param_1 + 0xb4;
  *(undefined4 *)((long)param_1 + 0x4c4) = 0;
  param_1[0x99] = 0;
  *(undefined4 *)(param_1 + 0x9a) = 0;
  *(undefined4 *)((long)param_1 + 0x4d4) = 0;
  *(undefined4 *)(param_1 + 0x9b) = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  param_1[0x9f] = 0;
  param_1[0xa2] = 0;
  param_1[0xa0] = param_1 + 0x9e;
  param_1[0xa1] = param_1 + 0x9e;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  param_1[0xa5] = 0;
  param_1[0xa8] = 0;
  param_1[0xa6] = param_1 + 0xa4;
  param_1[0xa7] = param_1 + 0xa4;
  *(undefined4 *)(param_1 + 0xaa) = 0;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)((long)param_1 + 0x584) = 0;
  *(undefined4 *)(param_1 + 0xb1) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  param_1[0xb5] = 0;
  param_1[0xb8] = 0;
  param_1[0xb7] = param_1 + 0xb4;
  uVar1 = DAT_013fa3d8;
  param_1[0xbb] = param_1 + 0xbd;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)((long)param_1 + 0x5e4) = 4;
  param_1[0xc1] = param_1 + 0xc3;
  *(undefined4 *)(param_1 + 0xc2) = 0;
  *(undefined4 *)((long)param_1 + 0x614) = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  *(undefined1 *)(param_1 + 0xc6) = param_6;
  *(undefined1 *)((long)param_1 + 0x631) = 0;
  param_1[199] = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)((long)param_1 + 0x644) = 0;
  *(undefined4 *)(param_1 + 0xc9) = 0;
  *(undefined4 *)((long)param_1 + 0x64c) = 0x40;
  param_1[0x66] = uVar1;
  if (param_5 == (undefined8 *)0x0) {
    return;
  }
  if ((int)(param_5[1] - (long)*param_5 >> 3) * -0x55555555 == 0) {
    return;
  }
  pcVar2 = *(code **)(**(long **)*param_5 + 0x10);
  if (pcVar2 == (code *)&LAB_00f43248) {
    auVar3._8_8_ = 0xe;
    auVar3._0_8_ = "Unknown buffer";
  }
  else {
    auVar3 = (*pcVar2)();
    if (auVar3._0_8_ == 0) {
      local_8 = &DAT_0140e830;
      goto LAB_00f6c4b8;
    }
  }
  std::string::string((string *)&local_8,auVar3._0_8_,auVar3._8_8_,aaStack_10);
LAB_00f6c4b8:
  std::string::swap((string *)(param_1 + 0x81),(string *)&local_8);
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f6b95c(local_8 + -0x18,aaStack_10);
  }
  return;
}


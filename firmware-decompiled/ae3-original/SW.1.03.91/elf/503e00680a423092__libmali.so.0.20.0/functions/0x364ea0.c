// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00364ea0
// address: 0x364ea0
// body: available
// range: 0x364ea0-0x3650b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364ea0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  
  *param_1 = &DAT_00364e80;
  piVar7 = (int *)(param_1 + 1);
  *piVar7 = 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar6) {
      *piVar7 = *piVar7 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  param_1[0x120] = 0;
  param_1[0x11f] = 0xd00;
  param_1[0x121] = 0x140;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  *(undefined4 *)(param_1 + 0xce) = 1;
  *(undefined4 *)(param_1 + 0xd2) = 8;
  puVar1 = param_1 + 0x109;
  param_1[0xcc] = param_1 + 0x11f;
  *(undefined4 *)((long)param_1 + 0x694) = 8;
  *(undefined4 *)(param_1 + 0xc6) = 0xe;
  puVar2 = param_1 + 0x11c;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[4] = param_1 + 0xbf;
  param_1[0xe3] = param_1 + 0x120;
  param_1[8] = param_1 + 0xd6;
  param_1[0xec] = 0;
  *(undefined4 *)(param_1 + 0xe9) = 8;
  *(undefined4 *)((long)param_1 + 0x74c) = 8;
  *(undefined4 *)(param_1 + 0xe5) = 2;
  *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) | 0x22;
  puVar3 = param_1 + 0xf0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  *puVar1 = 0;
  param_1[0x10a] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)((long)param_1 + 0x86c) = 0x40;
  param_1[0x11b] = 0;
  *(undefined4 *)(param_1 + 0x10c) = 1;
  *(undefined4 *)((long)param_1 + 0x864) = 2;
  *puVar2 = 0;
  param_1[0x11d] = 0;
  param_1[0x107] = puVar2;
  param_1[0xd6] = param_1 + 0x106;
  puVar4 = param_1 + 0x103;
  param_1[0xd8] = puVar2;
  param_1[0x11e] = 0;
  param_1[0x106] = puVar1;
  param_1[0xd7] = puVar1;
  param_1[0xd9] = 1;
  param_1[0xda] = 1;
  param_1[0xdb] = 1;
  *puVar3 = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  *(undefined4 *)((long)param_1 + 0x7a4) = 0x40;
  *(undefined4 *)(param_1 + 0xf3) = 1;
  *(undefined4 *)((long)param_1 + 0x79c) = 2;
  *puVar4 = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0xed] = puVar3;
  param_1[0xee] = puVar4;
  *(byte *)((long)param_1 + 0x589) = *(byte *)((long)param_1 + 0x589) & 0xfc | 2;
  param_1[0xbf] = param_1 + 0xed;
  param_1[0xc0] = puVar3;
  param_1[0xc1] = puVar4;
  param_1[0xc2] = 1;
  param_1[0xc3] = 1;
  param_1[0xc4] = 1;
  *(undefined4 *)(param_1 + 0x83) = 0xe;
  *(undefined4 *)(param_1 + 0x84) = 0xd;
  *(undefined4 *)((long)param_1 + 0x41c) = 2;
  *(undefined2 *)(param_1 + 0xb0) = 8;
  *(undefined2 *)((long)param_1 + 0x582) = 8;
  *(undefined2 *)((long)param_1 + 0x584) = 0xe;
  *(undefined1 *)(param_1 + 0xb1) = 1;
  *(undefined2 *)((long)param_1 + 0x586) = 0x11;
  *(undefined2 *)(param_1 + 0xb8) = 8;
  *(undefined2 *)((long)param_1 + 0x5c2) = 8;
  *(undefined2 *)((long)param_1 + 0x5c4) = 0xe;
  *(undefined1 *)(param_1 + 0xb9) = 2;
  *(undefined2 *)((long)param_1 + 0x5c6) = 0x11;
  *(byte *)((long)param_1 + 0x5c9) = *(byte *)((long)param_1 + 0x5c9) & 0xfc | 2;
  return;
}


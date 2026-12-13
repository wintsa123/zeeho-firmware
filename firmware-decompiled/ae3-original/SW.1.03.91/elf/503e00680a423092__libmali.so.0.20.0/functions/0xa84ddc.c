// 功能：功能未能确认；可见将 1 写入 puVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00a84ddc
// address: 0xa84ddc
// body: available
// range: 0xa84ddc-0xa8510f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a84ddc(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar1 = operator_new(0x40);
  *(undefined1 *)(puVar1 + 4) = 1;
  *puVar1 = &PTR_LAB_01385770;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar2 = operator_new(0x1000);
  FUN_00ae3ccc(puVar2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),0);
  *puVar2 = &PTR_FUN_013a7800;
  puVar2[0x10a] = *(undefined8 *)(param_1 + 0x28);
  puVar2[0x10b] = *(undefined8 *)(param_1 + 0x30);
  puVar2[0x10c] = puVar1;
  FUN_00ae1d48(puVar2 + 0x10d,puVar2 + 6,puVar2 + 0x2e);
  puVar2[0x118] = 0;
  puVar2[0x119] = 0;
  puVar2[0x11a] = 0;
  puVar2[0x11b] = 0;
  *puVar2 = &PTR_FUN_013a78b0;
  puVar2[0x11c] = 0;
  puVar2[0x11d] = 0;
  puVar2[0x11e] = 0;
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  puVar2[0x125] = puVar2 + 0x127;
  puVar2[0x11f] = uVar3;
  *(undefined4 *)((long)puVar2 + 0x934) = 8;
  *(undefined4 *)(puVar2 + 0x141) = 0xffffffff;
  puVar2[0x148] = puVar2 + 0x14a;
  *(undefined4 *)((long)puVar2 + 0xa4c) = 8;
  puVar2[0x120] = 0;
  puVar2[0x121] = 0;
  puVar2[0x122] = 0;
  *(undefined4 *)(puVar2 + 0x123) = 0;
  puVar2[0x124] = 0;
  *(undefined4 *)(puVar2 + 0x126) = 0;
  puVar2[0x13f] = 0;
  *(undefined4 *)(puVar2 + 0x140) = 0;
  *(undefined4 *)((long)puVar2 + 0xa0c) = 0;
  puVar2[0x142] = 0;
  *(undefined4 *)(puVar2 + 0x143) = 0;
  *(undefined4 *)((long)puVar2 + 0xa1c) = 0;
  *(undefined1 *)(puVar2 + 0x144) = 0;
  *(undefined1 *)((long)puVar2 + 0xa21) = 0;
  puVar2[0x145] = 0;
  puVar2[0x146] = 0;
  puVar2[0x147] = 0;
  *(undefined4 *)(puVar2 + 0x149) = 0;
  puVar2[0x152] = puVar2 + 0x154;
  *(undefined4 *)((long)puVar2 + 0xa9c) = 8;
  puVar2[0x164] = puVar2 + 0x145;
  *(undefined1 *)(puVar2 + 0x165) = 1;
  puVar2[0x16a] = puVar2 + 0x16c;
  *(undefined4 *)((long)puVar2 + 0xb5c) = 8;
  puVar2[0x177] = puVar2 + 0x179;
  *(undefined4 *)((long)puVar2 + 0xbc4) = 8;
  *(undefined4 *)(puVar2 + 0x153) = 0;
  puVar2[0x15c] = 0;
  puVar2[0x15d] = 0;
  puVar2[0x15e] = 0;
  puVar2[0x15f] = 0;
  puVar2[0x160] = 0;
  puVar2[0x162] = 0;
  puVar2[0x163] = 0;
  *(undefined1 *)((long)puVar2 + 0xb29) = 0;
  *(undefined1 *)((long)puVar2 + 0xb2a) = 0;
  puVar2[0x166] = 0;
  puVar2[0x167] = 0;
  puVar2[0x168] = 0;
  puVar2[0x169] = 0;
  *(undefined4 *)(puVar2 + 0x16b) = 0;
  puVar2[0x174] = 0;
  *(undefined4 *)(puVar2 + 0x175) = 0;
  *(undefined4 *)(puVar2 + 0x178) = 0;
  puVar2[0x17d] = 0;
  *(undefined4 *)(puVar2 + 0x17e) = 0;
  puVar2[0x17f] = 0;
  puVar2[0x180] = 0;
  puVar2[0x181] = 0;
  puVar2[0x182] = 0;
  puVar2[0x183] = 0;
  puVar2[0x184] = 0;
  puVar2[0x185] = 0;
  puVar2[0x188] = puVar2 + 0x18a;
  *(undefined4 *)((long)puVar2 + 0xc4c) = 8;
  puVar2[0x192] = puVar2 + 0x194;
  *(undefined4 *)((long)puVar2 + 0xc9c) = 8;
  puVar2[0x1a4] = puVar2 + 0x185;
  *(undefined1 *)(puVar2 + 0x1a5) = 1;
  puVar2[0x1aa] = puVar2 + 0x1ac;
  *(undefined4 *)((long)puVar2 + 0xd5c) = 8;
  puVar2[0x1b7] = puVar2 + 0x1b9;
  *(undefined4 *)((long)puVar2 + 0xdc4) = 8;
  puVar2[0x186] = 0;
  puVar2[0x187] = 0;
  *(undefined4 *)(puVar2 + 0x189) = 0;
  *(undefined4 *)(puVar2 + 0x193) = 0;
  puVar2[0x19c] = 0;
  puVar2[0x19d] = 0;
  puVar2[0x19e] = 0;
  puVar2[0x19f] = 0;
  puVar2[0x1a0] = 0;
  puVar2[0x1a2] = 0;
  puVar2[0x1a3] = 0;
  *(undefined1 *)((long)puVar2 + 0xd29) = 0;
  *(undefined1 *)((long)puVar2 + 0xd2a) = 0;
  puVar2[0x1a6] = 0;
  puVar2[0x1a7] = 0;
  puVar2[0x1a8] = 0;
  puVar2[0x1a9] = 0;
  *(undefined4 *)(puVar2 + 0x1ab) = 0;
  puVar2[0x1b4] = 0;
  *(undefined4 *)(puVar2 + 0x1b5) = 0;
  *(undefined4 *)(puVar2 + 0x1b8) = 0;
  puVar2[0x1bd] = 0;
  *(undefined4 *)(puVar2 + 0x1be) = 0;
  puVar2[0x1bf] = 0;
  puVar2[0x1c5] = puVar2 + 0x1c7;
  *(undefined4 *)((long)puVar2 + 0xe34) = 8;
  puVar2[0x1cf] = puVar2 + 0x1d1;
  *(undefined4 *)((long)puVar2 + 0xe84) = 8;
  puVar2[0x1e1] = puVar2 + 0x1c2;
  *(undefined1 *)(puVar2 + 0x1e2) = 1;
  puVar2[0x1e7] = puVar2 + 0x1e9;
  *(undefined4 *)((long)puVar2 + 0xf44) = 8;
  puVar2[500] = puVar2 + 0x1f6;
  puVar2[0x1c0] = 0;
  puVar2[0x1c1] = 0;
  puVar2[0x1c2] = 0;
  puVar2[0x1c3] = 0;
  puVar2[0x1c4] = 0;
  *(undefined4 *)(puVar2 + 0x1c6) = 0;
  *(undefined4 *)(puVar2 + 0x1d0) = 0;
  puVar2[0x1d9] = 0;
  puVar2[0x1da] = 0;
  puVar2[0x1db] = 0;
  puVar2[0x1dc] = 0;
  puVar2[0x1dd] = 0;
  puVar2[0x1df] = 0;
  puVar2[0x1e0] = 0;
  *(undefined1 *)((long)puVar2 + 0xf11) = 0;
  *(undefined1 *)((long)puVar2 + 0xf12) = 0;
  puVar2[0x1e3] = 0;
  puVar2[0x1e4] = 0;
  puVar2[0x1e5] = 0;
  puVar2[0x1e6] = 0;
  *(undefined4 *)(puVar2 + 0x1e8) = 0;
  puVar2[0x1f1] = 0;
  *(undefined4 *)(puVar2 + 0x1f2) = 0;
  *(undefined4 *)(puVar2 + 0x1f5) = 0;
  *(undefined4 *)((long)puVar2 + 0xfac) = 8;
  puVar2[0x1fa] = 0;
  *(undefined4 *)(puVar2 + 0x1fb) = 0;
  puVar2[0x1fc] = 0;
  puVar2[0x1fd] = 0;
  puVar2[0x1fe] = 0;
  *(undefined1 *)(puVar2 + 0x1ff) = 0;
  return puVar2;
}


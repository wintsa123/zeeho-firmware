// 功能：功能未能确认；可见将 0xffffffff 写入 puVar1 偏移 0x141 处的操作。
// rea decompile_all
// name: FUN_00a8c168
// address: 0xa8c168
// body: available
// range: 0xa8c168-0xa8c50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a8c168(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long local_18 [2];
  long *local_8;
  
  local_18[0] = param_1;
  FUN_0067bb1c(&local_8,local_18);
  plVar2 = local_8;
  local_8 = (long *)0x0;
  puVar1 = operator_new(0x1000);
  lVar4 = local_18[0];
  FUN_00ae3ccc(puVar1,*(undefined8 *)(local_18[0] + 8),*(undefined8 *)(local_18[0] + 0x10),0);
  *puVar1 = &PTR_FUN_013a7800;
  puVar1[0x10a] = *(undefined8 *)(lVar4 + 0x28);
  puVar1[0x10b] = *(undefined8 *)(lVar4 + 0x30);
  puVar1[0x10c] = plVar2;
  FUN_00ae1d48(puVar1 + 0x10d,puVar1 + 6,puVar1 + 0x2e);
  puVar1[0x118] = 0;
  puVar1[0x119] = 0;
  puVar1[0x11a] = 0;
  puVar1[0x11b] = 0;
  *puVar1 = &PTR_FUN_013a78b0;
  puVar1[0x11c] = 0;
  puVar1[0x11d] = 0;
  puVar1[0x11e] = 0;
  puVar1[0x11f] = *(undefined8 *)(lVar4 + 0x38);
  puVar1[0x125] = puVar1 + 0x127;
  *(undefined4 *)(puVar1 + 0x141) = 0xffffffff;
  *(undefined4 *)((long)puVar1 + 0x934) = 8;
  puVar1[0x148] = puVar1 + 0x14a;
  *(undefined4 *)((long)puVar1 + 0xa4c) = 8;
  puVar1[0x120] = 0;
  puVar1[0x121] = 0;
  puVar1[0x122] = 0;
  *(undefined4 *)(puVar1 + 0x123) = 0;
  puVar1[0x124] = 0;
  *(undefined4 *)(puVar1 + 0x126) = 0;
  puVar1[0x13f] = 0;
  *(undefined4 *)(puVar1 + 0x140) = 0;
  *(undefined4 *)((long)puVar1 + 0xa0c) = 0;
  puVar1[0x142] = 0;
  *(undefined4 *)(puVar1 + 0x143) = 0;
  *(undefined4 *)((long)puVar1 + 0xa1c) = 0;
  *(undefined1 *)(puVar1 + 0x144) = 0;
  *(undefined1 *)((long)puVar1 + 0xa21) = 0;
  puVar1[0x145] = 0;
  puVar1[0x146] = 0;
  puVar1[0x147] = 0;
  *(undefined4 *)(puVar1 + 0x149) = 0;
  puVar1[0x152] = puVar1 + 0x154;
  *(undefined4 *)((long)puVar1 + 0xa9c) = 8;
  puVar1[0x164] = puVar1 + 0x145;
  *(undefined1 *)(puVar1 + 0x165) = 1;
  puVar1[0x16a] = puVar1 + 0x16c;
  *(undefined4 *)((long)puVar1 + 0xb5c) = 8;
  puVar1[0x177] = puVar1 + 0x179;
  *(undefined4 *)((long)puVar1 + 0xbc4) = 8;
  *(undefined4 *)(puVar1 + 0x153) = 0;
  puVar1[0x15c] = 0;
  puVar1[0x15d] = 0;
  puVar1[0x15e] = 0;
  puVar1[0x15f] = 0;
  puVar1[0x160] = 0;
  puVar1[0x162] = 0;
  puVar1[0x163] = 0;
  *(undefined1 *)((long)puVar1 + 0xb29) = 0;
  *(undefined1 *)((long)puVar1 + 0xb2a) = 0;
  puVar1[0x166] = 0;
  puVar1[0x167] = 0;
  puVar1[0x168] = 0;
  puVar1[0x169] = 0;
  *(undefined4 *)(puVar1 + 0x16b) = 0;
  puVar1[0x174] = 0;
  *(undefined4 *)(puVar1 + 0x175) = 0;
  *(undefined4 *)(puVar1 + 0x178) = 0;
  puVar1[0x17d] = 0;
  *(undefined4 *)(puVar1 + 0x17e) = 0;
  puVar1[0x17f] = 0;
  puVar1[0x180] = 0;
  puVar1[0x181] = 0;
  puVar1[0x182] = 0;
  puVar1[0x183] = 0;
  puVar1[0x184] = 0;
  puVar1[0x185] = 0;
  puVar1[0x188] = puVar1 + 0x18a;
  *(undefined4 *)((long)puVar1 + 0xc4c) = 8;
  puVar1[0x192] = puVar1 + 0x194;
  *(undefined4 *)((long)puVar1 + 0xc9c) = 8;
  puVar1[0x1a4] = puVar1 + 0x185;
  *(undefined1 *)(puVar1 + 0x1a5) = 1;
  *(undefined4 *)((long)puVar1 + 0xd5c) = 8;
  puVar1[0x1b7] = puVar1 + 0x1b9;
  *(undefined4 *)((long)puVar1 + 0xdc4) = 8;
  puVar1[0x186] = 0;
  puVar1[0x187] = 0;
  *(undefined4 *)(puVar1 + 0x189) = 0;
  *(undefined4 *)(puVar1 + 0x193) = 0;
  puVar1[0x19c] = 0;
  puVar1[0x19d] = 0;
  puVar1[0x19e] = 0;
  puVar1[0x19f] = 0;
  puVar1[0x1a0] = 0;
  puVar1[0x1a2] = 0;
  puVar1[0x1a3] = 0;
  *(undefined1 *)((long)puVar1 + 0xd29) = 0;
  *(undefined1 *)((long)puVar1 + 0xd2a) = 0;
  puVar1[0x1a6] = 0;
  puVar1[0x1a7] = 0;
  puVar1[0x1a8] = 0;
  puVar1[0x1a9] = 0;
  puVar1[0x1aa] = puVar1 + 0x1ac;
  *(undefined4 *)(puVar1 + 0x1ab) = 0;
  puVar1[0x1b4] = 0;
  *(undefined4 *)(puVar1 + 0x1b5) = 0;
  *(undefined4 *)(puVar1 + 0x1b8) = 0;
  puVar1[0x1bd] = 0;
  *(undefined4 *)(puVar1 + 0x1be) = 0;
  puVar1[0x1bf] = 0;
  puVar1[0x1c5] = puVar1 + 0x1c7;
  *(undefined4 *)((long)puVar1 + 0xe34) = 8;
  *(undefined4 *)((long)puVar1 + 0xe84) = 8;
  *(undefined1 *)(puVar1 + 0x1e2) = 1;
  *(undefined4 *)((long)puVar1 + 0xf44) = 8;
  puVar1[0x1c0] = 0;
  puVar1[0x1c1] = 0;
  puVar1[0x1c2] = 0;
  puVar1[0x1c3] = 0;
  puVar1[0x1c4] = 0;
  *(undefined4 *)(puVar1 + 0x1c6) = 0;
  puVar1[0x1cf] = puVar1 + 0x1d1;
  *(undefined4 *)(puVar1 + 0x1d0) = 0;
  puVar1[0x1d9] = 0;
  puVar1[0x1da] = 0;
  puVar1[0x1db] = 0;
  puVar1[0x1dc] = 0;
  puVar1[0x1dd] = 0;
  puVar1[0x1df] = 0;
  puVar1[0x1e0] = 0;
  puVar1[0x1e1] = puVar1 + 0x1c2;
  *(undefined1 *)((long)puVar1 + 0xf11) = 0;
  *(undefined1 *)((long)puVar1 + 0xf12) = 0;
  puVar1[0x1e3] = 0;
  puVar1[0x1e4] = 0;
  puVar1[0x1e5] = 0;
  puVar1[0x1e6] = 0;
  puVar1[0x1e7] = puVar1 + 0x1e9;
  *(undefined4 *)(puVar1 + 0x1e8) = 0;
  puVar1[0x1f1] = 0;
  *(undefined4 *)(puVar1 + 0x1f2) = 0;
  *(undefined4 *)(puVar1 + 0x1f5) = 0;
  puVar1[500] = puVar1 + 0x1f6;
  *(undefined4 *)((long)puVar1 + 0xfac) = 8;
  puVar1[0x1fa] = 0;
  *(undefined4 *)(puVar1 + 0x1fb) = 0;
  puVar1[0x1fc] = 0;
  puVar1[0x1fd] = 0;
  puVar1[0x1fe] = 0;
  *(undefined1 *)(puVar1 + 0x1ff) = 0;
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 0x10))();
  }
  plVar2 = operator_new(0x18);
  plVar2[1] = 0;
  plVar2[2] = 0;
  *plVar2 = (long)&PTR_LAB_01385810;
  puVar3 = (undefined8 *)puVar1[0x119];
  local_8 = plVar2;
  if (puVar3 == (undefined8 *)puVar1[0x11a]) {
    FUN_005c9db8(puVar1 + 0x118,&local_8);
  }
  else {
    lVar4 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      local_8 = (long *)0x0;
      *puVar3 = plVar2;
      lVar4 = puVar1[0x119];
    }
    puVar1[0x119] = lVar4 + 8;
  }
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 0x10))();
  }
  return puVar1;
}


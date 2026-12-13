// 功能：功能未能确认；可见将 0xffffffff 写入 puVar3 偏移 0x141 处的操作。
// rea decompile_all
// name: FUN_005c9f00
// address: 0x5c9f00
// body: available
// range: 0x5c9f00-0x5ca357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005c9f00(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long *local_8;
  
  FUN_005c9598(&local_8);
  plVar2 = local_8;
  puVar3 = operator_new(0x1000);
  puVar1 = puVar3 + 0x118;
  FUN_00ae3ccc(puVar3,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),0);
  *puVar3 = &PTR_FUN_013a7800;
  puVar3[0x10a] = *(undefined8 *)(param_2 + 0x28);
  puVar3[0x10b] = *(undefined8 *)(param_2 + 0x30);
  puVar3[0x10c] = plVar2;
  FUN_00ae1d48(puVar3 + 0x10d,puVar3 + 6,puVar3 + 0x2e);
  puVar3[0x118] = 0;
  puVar3[0x119] = 0;
  puVar3[0x11a] = 0;
  puVar3[0x11b] = 0;
  puVar3[0x11c] = 0;
  puVar3[0x11d] = 0;
  puVar3[0x11e] = 0;
  *puVar3 = &PTR_FUN_013a78b0;
  puVar3[0x11f] = *(undefined8 *)(param_2 + 0x38);
  puVar3[0x125] = puVar3 + 0x127;
  *(undefined4 *)((long)puVar3 + 0x934) = 8;
  *(undefined4 *)(puVar3 + 0x141) = 0xffffffff;
  puVar3[0x148] = puVar3 + 0x14a;
  puVar3[0x120] = 0;
  puVar3[0x121] = 0;
  puVar3[0x122] = 0;
  *(undefined4 *)(puVar3 + 0x123) = 0;
  puVar3[0x124] = 0;
  *(undefined4 *)(puVar3 + 0x126) = 0;
  puVar3[0x13f] = 0;
  *(undefined4 *)(puVar3 + 0x140) = 0;
  *(undefined4 *)((long)puVar3 + 0xa0c) = 0;
  puVar3[0x142] = 0;
  *(undefined4 *)(puVar3 + 0x143) = 0;
  *(undefined4 *)((long)puVar3 + 0xa1c) = 0;
  *(undefined1 *)(puVar3 + 0x144) = 0;
  *(undefined1 *)((long)puVar3 + 0xa21) = 0;
  puVar3[0x145] = 0;
  puVar3[0x146] = 0;
  puVar3[0x147] = 0;
  *(undefined4 *)(puVar3 + 0x149) = 0;
  *(undefined4 *)((long)puVar3 + 0xa4c) = 8;
  puVar3[0x152] = puVar3 + 0x154;
  *(undefined4 *)((long)puVar3 + 0xa9c) = 8;
  puVar3[0x164] = puVar3 + 0x145;
  *(undefined1 *)(puVar3 + 0x165) = 1;
  puVar3[0x16a] = puVar3 + 0x16c;
  *(undefined4 *)((long)puVar3 + 0xb5c) = 8;
  puVar3[0x177] = puVar3 + 0x179;
  *(undefined4 *)((long)puVar3 + 0xbc4) = 8;
  *(undefined4 *)(puVar3 + 0x153) = 0;
  puVar3[0x15c] = 0;
  puVar3[0x15d] = 0;
  puVar3[0x15e] = 0;
  puVar3[0x15f] = 0;
  puVar3[0x160] = 0;
  puVar3[0x162] = 0;
  puVar3[0x163] = 0;
  *(undefined1 *)((long)puVar3 + 0xb29) = 0;
  *(undefined1 *)((long)puVar3 + 0xb2a) = 0;
  puVar3[0x166] = 0;
  puVar3[0x167] = 0;
  puVar3[0x168] = 0;
  puVar3[0x169] = 0;
  *(undefined4 *)(puVar3 + 0x16b) = 0;
  puVar3[0x174] = 0;
  *(undefined4 *)(puVar3 + 0x175) = 0;
  *(undefined4 *)(puVar3 + 0x178) = 0;
  puVar3[0x17d] = 0;
  *(undefined4 *)(puVar3 + 0x17e) = 0;
  puVar3[0x17f] = 0;
  puVar3[0x180] = 0;
  puVar3[0x181] = 0;
  puVar3[0x182] = 0;
  puVar3[0x183] = 0;
  puVar3[0x184] = 0;
  puVar3[0x188] = puVar3 + 0x18a;
  *(undefined4 *)((long)puVar3 + 0xc4c) = 8;
  puVar3[0x192] = puVar3 + 0x194;
  *(undefined4 *)((long)puVar3 + 0xc9c) = 8;
  puVar3[0x1a4] = puVar3 + 0x185;
  *(undefined1 *)(puVar3 + 0x1a5) = 1;
  puVar3[0x1aa] = puVar3 + 0x1ac;
  *(undefined4 *)((long)puVar3 + 0xd5c) = 8;
  puVar3[0x1b7] = puVar3 + 0x1b9;
  *(undefined4 *)((long)puVar3 + 0xdc4) = 8;
  puVar3[0x185] = 0;
  puVar3[0x186] = 0;
  puVar3[0x187] = 0;
  *(undefined4 *)(puVar3 + 0x189) = 0;
  *(undefined4 *)(puVar3 + 0x193) = 0;
  puVar3[0x19c] = 0;
  puVar3[0x19d] = 0;
  puVar3[0x19e] = 0;
  puVar3[0x19f] = 0;
  puVar3[0x1a0] = 0;
  puVar3[0x1a2] = 0;
  puVar3[0x1a3] = 0;
  *(undefined1 *)((long)puVar3 + 0xd29) = 0;
  *(undefined1 *)((long)puVar3 + 0xd2a) = 0;
  puVar3[0x1a6] = 0;
  puVar3[0x1a7] = 0;
  puVar3[0x1a8] = 0;
  puVar3[0x1a9] = 0;
  *(undefined4 *)(puVar3 + 0x1ab) = 0;
  puVar3[0x1b4] = 0;
  *(undefined4 *)(puVar3 + 0x1b5) = 0;
  *(undefined4 *)(puVar3 + 0x1b8) = 0;
  puVar3[0x1bd] = 0;
  *(undefined4 *)(puVar3 + 0x1be) = 0;
  puVar3[0x1c5] = puVar3 + 0x1c7;
  *(undefined4 *)((long)puVar3 + 0xe34) = 8;
  puVar3[0x1cf] = puVar3 + 0x1d1;
  *(undefined4 *)((long)puVar3 + 0xe84) = 8;
  puVar3[0x1e1] = puVar3 + 0x1c2;
  *(undefined1 *)(puVar3 + 0x1e2) = 1;
  *(undefined4 *)((long)puVar3 + 0xf44) = 8;
  puVar3[0x1e7] = puVar3 + 0x1e9;
  puVar3[500] = puVar3 + 0x1f6;
  puVar3[0x1bf] = 0;
  puVar3[0x1c0] = 0;
  puVar3[0x1c1] = 0;
  puVar3[0x1c2] = 0;
  puVar3[0x1c3] = 0;
  puVar3[0x1c4] = 0;
  *(undefined4 *)(puVar3 + 0x1c6) = 0;
  *(undefined4 *)(puVar3 + 0x1d0) = 0;
  puVar3[0x1d9] = 0;
  puVar3[0x1da] = 0;
  puVar3[0x1db] = 0;
  puVar3[0x1dc] = 0;
  puVar3[0x1dd] = 0;
  puVar3[0x1df] = 0;
  puVar3[0x1e0] = 0;
  *(undefined1 *)((long)puVar3 + 0xf11) = 0;
  *(undefined1 *)((long)puVar3 + 0xf12) = 0;
  puVar3[0x1e3] = 0;
  puVar3[0x1e4] = 0;
  puVar3[0x1e5] = 0;
  puVar3[0x1e6] = 0;
  *(undefined4 *)(puVar3 + 0x1e8) = 0;
  puVar3[0x1f1] = 0;
  *(undefined4 *)(puVar3 + 0x1f2) = 0;
  *(undefined4 *)(puVar3 + 0x1f5) = 0;
  *(undefined4 *)((long)puVar3 + 0xfac) = 8;
  puVar3[0x1fa] = 0;
  *(undefined4 *)(puVar3 + 0x1fb) = 0;
  puVar3[0x1fc] = 0;
  puVar3[0x1fd] = 0;
  puVar3[0x1fe] = 0;
  *(undefined1 *)(puVar3 + 0x1ff) = 0;
  FUN_00a866c8(&local_8,puVar3[2],puVar3[3]);
  plVar2 = local_8;
  if (local_8 != (long *)0x0) {
    puVar4 = (undefined8 *)puVar3[0x119];
    if (puVar4 == (undefined8 *)puVar3[0x11a]) {
      FUN_005c9db8(puVar1,&local_8);
    }
    else {
      lVar5 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        local_8 = (long *)0x0;
        *puVar4 = plVar2;
        lVar5 = puVar3[0x119];
      }
      puVar3[0x119] = lVar5 + 8;
    }
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 0x10))();
    }
  }
  FUN_00a865e4(&local_8,puVar3[2],puVar3[3]);
  plVar2 = local_8;
  if (local_8 != (long *)0x0) {
    puVar4 = (undefined8 *)puVar3[0x119];
    if (puVar4 == (undefined8 *)puVar3[0x11a]) {
      FUN_005c9db8(puVar1,&local_8);
    }
    else {
      lVar5 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        local_8 = (long *)0x0;
        *puVar4 = plVar2;
        lVar5 = puVar3[0x119];
      }
      puVar3[0x119] = lVar5 + 8;
    }
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 0x10))();
    }
  }
  FUN_00a86658(&local_8,puVar3[2],puVar3[3]);
  plVar2 = local_8;
  if (local_8 != (long *)0x0) {
    puVar4 = (undefined8 *)puVar3[0x119];
    if (puVar4 == (undefined8 *)puVar3[0x11a]) {
      FUN_005c9db8(puVar1,&local_8);
    }
    else {
      lVar5 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        local_8 = (long *)0x0;
        *puVar4 = plVar2;
        lVar5 = puVar3[0x119];
      }
      puVar3[0x119] = lVar5 + 8;
    }
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 0x10))();
    }
  }
  return puVar3;
}


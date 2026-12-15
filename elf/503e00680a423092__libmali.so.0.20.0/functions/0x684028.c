// 功能：功能未能确认；可见将 0xffffffff 写入 puVar5 偏移 0x141 处的操作。
// rea decompile_all
// name: FUN_00684028
// address: 0x684028
// body: available
// range: 0x684028-0x684577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00684028(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  void *__s;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long local_18 [2];
  long *local_8;
  
  local_18[0] = param_1;
  FUN_0067bb1c(&local_8,local_18);
  plVar4 = local_8;
  local_8 = (long *)0x0;
  puVar5 = operator_new(0x1170);
  lVar6 = local_18[0];
  puVar3 = puVar5 + 0x200;
  puVar1 = puVar5 + 0x118;
  FUN_00ae3ccc(puVar5,*(undefined8 *)(local_18[0] + 8),*(undefined8 *)(local_18[0] + 0x10),0);
  *puVar5 = &PTR_FUN_013a7800;
  puVar5[0x10a] = *(undefined8 *)(lVar6 + 0x28);
  puVar5[0x10b] = *(undefined8 *)(lVar6 + 0x30);
  puVar5[0x10c] = plVar4;
  puVar2 = puVar5 + 0x218;
  FUN_00ae1d48(puVar5 + 0x10d,puVar5 + 6,puVar5 + 0x2e);
  puVar5[0x118] = 0;
  puVar5[0x119] = 0;
  puVar5[0x11a] = 0;
  puVar5[0x11b] = 0;
  puVar5[0x11c] = 0;
  puVar5[0x11d] = 0;
  puVar5[0x11e] = 0;
  *puVar5 = &PTR_FUN_013a78b0;
  puVar5[0x11f] = *(undefined8 *)(lVar6 + 0x38);
  puVar5[0x125] = puVar5 + 0x127;
  *(undefined4 *)(puVar5 + 0x141) = 0xffffffff;
  *(undefined4 *)((long)puVar5 + 0x934) = 8;
  puVar5[0x148] = puVar5 + 0x14a;
  puVar5[0x120] = 0;
  puVar5[0x121] = 0;
  puVar5[0x122] = 0;
  *(undefined4 *)(puVar5 + 0x123) = 0;
  puVar5[0x124] = 0;
  *(undefined4 *)(puVar5 + 0x126) = 0;
  puVar5[0x13f] = 0;
  *(undefined4 *)(puVar5 + 0x140) = 0;
  *(undefined4 *)((long)puVar5 + 0xa0c) = 0;
  puVar5[0x142] = 0;
  *(undefined4 *)(puVar5 + 0x143) = 0;
  *(undefined4 *)((long)puVar5 + 0xa1c) = 0;
  *(undefined1 *)(puVar5 + 0x144) = 0;
  *(undefined1 *)((long)puVar5 + 0xa21) = 0;
  puVar5[0x145] = 0;
  puVar5[0x146] = 0;
  puVar5[0x147] = 0;
  *(undefined4 *)(puVar5 + 0x149) = 0;
  *(undefined4 *)((long)puVar5 + 0xa4c) = 8;
  *(undefined1 *)(puVar5 + 0x165) = 1;
  puVar5[0x152] = puVar5 + 0x154;
  *(undefined4 *)((long)puVar5 + 0xa9c) = 8;
  puVar5[0x164] = puVar5 + 0x145;
  puVar5[0x16a] = puVar5 + 0x16c;
  *(undefined4 *)((long)puVar5 + 0xb5c) = 8;
  puVar5[0x177] = puVar5 + 0x179;
  *(undefined4 *)((long)puVar5 + 0xbc4) = 8;
  *(undefined4 *)(puVar5 + 0x153) = 0;
  puVar5[0x15c] = 0;
  puVar5[0x15d] = 0;
  puVar5[0x15e] = 0;
  puVar5[0x15f] = 0;
  puVar5[0x160] = 0;
  puVar5[0x162] = 0;
  puVar5[0x163] = 0;
  *(undefined1 *)((long)puVar5 + 0xb29) = 0;
  *(undefined1 *)((long)puVar5 + 0xb2a) = 0;
  puVar5[0x166] = 0;
  puVar5[0x167] = 0;
  puVar5[0x168] = 0;
  puVar5[0x169] = 0;
  *(undefined4 *)(puVar5 + 0x16b) = 0;
  puVar5[0x174] = 0;
  *(undefined4 *)(puVar5 + 0x175) = 0;
  *(undefined4 *)(puVar5 + 0x178) = 0;
  puVar5[0x17d] = 0;
  *(undefined4 *)(puVar5 + 0x17e) = 0;
  puVar5[0x17f] = 0;
  puVar5[0x180] = 0;
  puVar5[0x181] = 0;
  puVar5[0x182] = 0;
  puVar5[0x183] = 0;
  puVar5[0x184] = 0;
  *(undefined1 *)(puVar5 + 0x1a5) = 1;
  puVar5[0x188] = puVar5 + 0x18a;
  *(undefined4 *)((long)puVar5 + 0xc4c) = 8;
  puVar5[0x192] = puVar5 + 0x194;
  *(undefined4 *)((long)puVar5 + 0xc9c) = 8;
  puVar5[0x1a4] = puVar5 + 0x185;
  puVar5[0x1aa] = puVar5 + 0x1ac;
  *(undefined4 *)((long)puVar5 + 0xd5c) = 8;
  puVar5[0x1b7] = puVar5 + 0x1b9;
  *(undefined4 *)((long)puVar5 + 0xdc4) = 8;
  puVar5[0x185] = 0;
  puVar5[0x186] = 0;
  puVar5[0x187] = 0;
  *(undefined4 *)(puVar5 + 0x189) = 0;
  *(undefined4 *)(puVar5 + 0x193) = 0;
  puVar5[0x19c] = 0;
  puVar5[0x19d] = 0;
  puVar5[0x19e] = 0;
  puVar5[0x19f] = 0;
  puVar5[0x1a0] = 0;
  puVar5[0x1a2] = 0;
  puVar5[0x1a3] = 0;
  *(undefined1 *)((long)puVar5 + 0xd29) = 0;
  *(undefined1 *)((long)puVar5 + 0xd2a) = 0;
  puVar5[0x1a6] = 0;
  puVar5[0x1a7] = 0;
  puVar5[0x1a8] = 0;
  puVar5[0x1a9] = 0;
  *(undefined4 *)(puVar5 + 0x1ab) = 0;
  puVar5[0x1b4] = 0;
  *(undefined4 *)(puVar5 + 0x1b5) = 0;
  *(undefined4 *)(puVar5 + 0x1b8) = 0;
  puVar5[0x1bd] = 0;
  *(undefined4 *)(puVar5 + 0x1be) = 0;
  puVar5[0x1cf] = puVar5 + 0x1d1;
  *(undefined1 *)(puVar5 + 0x1e2) = 1;
  puVar5[0x1c5] = puVar5 + 0x1c7;
  *(undefined4 *)((long)puVar5 + 0xe34) = 8;
  *(undefined4 *)((long)puVar5 + 0xe84) = 8;
  puVar5[0x1e1] = puVar5 + 0x1c2;
  puVar5[0x1e7] = puVar5 + 0x1e9;
  *(undefined4 *)((long)puVar5 + 0xf44) = 8;
  puVar5[0x1bf] = 0;
  puVar5[0x1c0] = 0;
  puVar5[0x1c1] = 0;
  puVar5[0x1c2] = 0;
  puVar5[0x1c3] = 0;
  puVar5[0x1c4] = 0;
  *(undefined4 *)(puVar5 + 0x1c6) = 0;
  *(undefined4 *)(puVar5 + 0x1d0) = 0;
  puVar5[0x1d9] = 0;
  puVar5[0x1da] = 0;
  puVar5[0x1db] = 0;
  puVar5[0x1dc] = 0;
  puVar5[0x1dd] = 0;
  puVar5[0x1df] = 0;
  puVar5[0x1e0] = 0;
  *(undefined1 *)((long)puVar5 + 0xf11) = 0;
  *(undefined1 *)((long)puVar5 + 0xf12) = 0;
  puVar5[0x1e3] = 0;
  puVar5[0x1e4] = 0;
  puVar5[0x1e5] = 0;
  puVar5[0x1e6] = 0;
  *(undefined4 *)(puVar5 + 0x1e8) = 0;
  puVar5[0x1f1] = 0;
  *(undefined4 *)(puVar5 + 0x1f2) = 0;
  puVar5[500] = puVar5 + 0x1f6;
  *(undefined4 *)(puVar5 + 0x1f5) = 0;
  *(undefined4 *)((long)puVar5 + 0xfac) = 8;
  puVar5[0x1fa] = 0;
  *(undefined4 *)(puVar5 + 0x1fb) = 0;
  *puVar5 = &PTR_FUN_013a0550;
  puVar5[0x1fc] = 0;
  puVar5[0x1fd] = 0;
  puVar5[0x1fe] = 0;
  *(undefined1 *)(puVar5 + 0x1ff) = 0;
  lVar7 = *(long *)(lVar6 + 8);
  puVar5[0x201] = lVar7;
  puVar5[0x202] = 0;
  puVar5[0x206] = puVar5 + 0x204;
  puVar5[0x207] = puVar5 + 0x204;
  *(undefined4 *)(puVar5 + 0x204) = 0;
  puVar5[0x205] = 0;
  puVar5[0x208] = 0;
  puVar5[0x200] = &PTR_FUN_01363f40;
  puVar5[0x20a] = lVar7;
  puVar5[0x20f] = puVar5 + 0x20d;
  puVar5[0x210] = puVar5 + 0x20d;
  puVar5[0x20b] = 0;
  *(undefined4 *)(puVar5 + 0x20d) = 0;
  puVar5[0x20e] = 0;
  puVar5[0x211] = 0;
  puVar5[0x209] = &PTR_LAB_01363df0;
  puVar5[0x212] = puVar3;
  FUN_0067985c(puVar5 + 0x213,*(undefined8 *)(lVar7 + 0x28));
  FUN_0067a38c(puVar2,*(undefined8 *)(lVar6 + 8),puVar3);
  lVar6 = *(long *)(puVar5[4] + 0x68);
  lVar7 = *(long *)(puVar5[4] + 0x60);
  puVar5[0x22a] = 0;
  puVar5[0x22b] = 0;
  uVar8 = (ulong)(lVar6 - lVar7) >> 3 & 0xffffffff;
  puVar5[0x22c] = 0;
  if (uVar8 == 0) {
    uVar9 = 0;
    __s = (void *)0x0;
  }
  else {
    uVar9 = uVar8 << 2;
    __s = operator_new(uVar9);
  }
  puVar5[0x22a] = __s;
  lVar6 = (long)__s + uVar9;
  puVar5[0x22b] = __s;
  puVar5[0x22c] = lVar6;
  if (uVar8 != 0) {
    memset(__s,0,uVar8 << 2);
    lVar6 = puVar5[0x22c];
  }
  puVar5[0x22b] = lVar6;
  *(undefined4 *)(puVar5 + 0x22d) = 0;
  FUN_00683d78(puVar3);
  lVar6 = puVar5[0x21a];
  if (*(long *)(lVar6 + 0x10) == 0) {
    lVar7 = *(long *)(*(long *)(lVar6 + 8) + 0x148);
    if (lVar7 != *(long *)(lVar6 + 8) + 0x140) {
      do {
        (**(code **)(puVar5[0x218] + 0x18))(puVar2,lVar7);
        lVar7 = *(long *)(lVar7 + 8);
      } while (lVar7 != *(long *)(lVar6 + 8) + 0x140);
    }
  }
  else {
    (**(code **)(puVar5[0x218] + 0x18))(puVar2);
  }
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 0x10))();
  }
  FUN_00a866c8(&local_8,puVar5[2],puVar5[3]);
  if ((local_8 != (long *)0x0) && (FUN_0067ccb0(puVar1,&local_8), local_8 != (long *)0x0)) {
    (**(code **)(*local_8 + 0x10))();
  }
  FUN_00a865e4(&local_8,puVar5[2],puVar5[3]);
  if ((local_8 != (long *)0x0) && (FUN_0067ccb0(puVar1,&local_8), local_8 != (long *)0x0)) {
    (**(code **)(*local_8 + 0x10))();
  }
  FUN_00a86658(&local_8,puVar5[2],puVar5[3]);
  if ((local_8 != (long *)0x0) && (FUN_0067ccb0(puVar1,&local_8), local_8 != (long *)0x0)) {
    (**(code **)(*local_8 + 0x10))();
  }
  return puVar5;
}


// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270990、FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff8008601330
// address: 0xffffff8008601330
// body: available
// range: 0xffffff8008601330-0xffffff800860147f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short FUN_ffffff8008601330(long param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  byte bVar2;
  short sVar3;
  ulong uVar4;
  ulong uVar5;
  ushort uVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  if ((*(ulong *)(param_1 + 0xf08) >> 0x20 & 1) == 0) {
    uVar4 = 2;
    uVar7 = 1;
    uVar6 = 2;
    uVar5 = 0;
    sVar3 = 0;
  }
  else {
    uVar4 = 7;
    uVar5 = 5;
    param_2[1] = 0xd;
    uVar7 = 6;
    *param_2 = 4;
    uVar6 = 7;
    sVar3 = 5;
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0x260);
    param_2[4] = *(undefined1 *)(param_1 + 0x262);
  }
  if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0x17 & 1) != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x25e);
    param_2[uVar5] = 3;
    uVar6 = sVar3 + 6;
    param_2[uVar7] = 0x19;
    *(undefined2 *)(param_2 + uVar4) = uVar1;
    uVar5 = (ulong)(ushort)(sVar3 + 4);
    uVar7 = (ulong)(ushort)(sVar3 + 5);
    uVar4 = (ulong)uVar6;
  }
  bVar2 = FUN_ffffff8008270990(param_1 + 0x6b);
  uVar6 = uVar6 + bVar2;
  param_2[uVar5] = bVar2 + 1;
  param_2[uVar7] = 9;
  FUN_ffffff8008270300(param_2 + uVar4,param_1 + 0x6b,bVar2);
  bVar2 = FUN_ffffff8008270990(param_1 + 0x163);
  param_2[uVar6] = bVar2 + 1;
  param_2[(ushort)(uVar6 + 1)] = 8;
  FUN_ffffff8008270300(param_2 + (ushort)(uVar6 + 2),param_1 + 0x163,bVar2);
  return uVar6 + 2 + (ushort)bVar2;
}


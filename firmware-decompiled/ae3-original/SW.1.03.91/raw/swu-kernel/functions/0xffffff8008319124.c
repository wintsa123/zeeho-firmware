// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008319124
// address: 0xffffff8008319124
// body: available
// range: 0xffffff8008319124-0xffffff80083191eb inclusive
// range: 0xffffff80083191f0-0xffffff8008319213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008319124(long param_1,byte param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  
  FUN_ffffff8008014090();
  if (((uint)*(undefined8 *)(param_1 + 0x18) >> 0x10 & 1) != 0) {
    return 0;
  }
  puVar2 = *(uint **)(param_1 + 0x28);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    puVar4 = *(undefined8 **)(param_1 + 0xa0);
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_ffffff8008683c10(*(long *)(param_1 + 0x20));
    puVar4 = *(undefined8 **)(param_1 + 0xa0);
    puVar2 = *(uint **)(param_1 + 0x28);
  }
  if (puVar4 == (undefined8 *)0x0) {
    uVar1 = *puVar2;
    DataSynchronizationBarrier(3,1,0);
  }
  else {
    uVar1 = (*(code *)*puVar4)();
  }
  uVar5 = 0;
  if (*(byte *)(param_1 + 0x31) != 0) {
    uVar5 = 0xffffffff >> (ulong)(0x20 - *(byte *)(param_1 + 0x31) & 0x1f);
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
    DataSynchronizationBarrier(3,2,0);
    **(uint **)(param_1 + 0x28) =
         uVar1 & (uVar5 << (ulong)(*(byte *)(param_1 + 0x30) & 0x1f) ^ 0xffffffff) |
         (uint)param_2 << (ulong)(*(byte *)(param_1 + 0x30) & 0x1f);
  }
  else {
    (**(code **)(*(long *)(param_1 + 0xa0) + 8))();
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    FUN_ffffff8008684008(*(long *)(param_1 + 0x20),uVar3);
  }
  return 0;
}


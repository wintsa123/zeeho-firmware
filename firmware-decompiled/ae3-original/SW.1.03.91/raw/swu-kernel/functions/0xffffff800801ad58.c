// 功能：功能未能确认；检查 *puVar3 与掩码 0x400000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800801ad58
// address: 0xffffff800801ad58
// body: available
// range: 0xffffff800801ad58-0xffffff800801ae1b inclusive
// range: 0xffffff800801ae20-0xffffff800801ae53 inclusive
// range: 0xffffff800801ae58-0xffffff800801ae8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800801ad58(long param_1)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  lVar2 = sp_el0;
  lVar4 = 0;
  if ((*(uint *)(lVar2 + 0x2c) >> 0x16 & 1) != 0) {
    lVar4 = FUN_ffffff800801ace8();
  }
  puVar3 = (ulong *)sp_el0;
  if (((((uint)puVar3[0x78] >> 0x15 & 1) != 0) || (*(long *)(puVar3[0xc2] + 0x288) == -1)) ||
     (_DAT_ffffff8008aa0164 != 0)) {
    puVar3 = (ulong *)sp_el0;
    lVar2 = 0x40000000;
    if ((*puVar3 & 0x400000) == 0) {
      lVar2 = 0x2000000000;
    }
    *(code **)(param_1 + 0x18) = FUN_ffffff8008138668;
    *(long *)(param_1 + 0x20) = lVar4 + lVar2;
    return;
  }
  uVar6 = *(ulong *)(puVar3[0xc2] + 0x288);
  uVar7 = 0x87ff001;
  uVar5 = 0x47fff001;
  uVar1 = 0x87ff001;
  if ((*puVar3 & 0x400000) == 0) {
    uVar1 = 0x47fff001;
  }
  if (uVar1 <= uVar6) {
    uVar7 = 0xd5548000;
    uVar5 = 0x6aaaaaaaa9;
    uVar1 = 0xd5548000;
    if ((*puVar3 & 0x400000) == 0) {
      uVar1 = 0x6aaaaaaaa9;
    }
    if (uVar6 <= uVar1) goto LAB_ffffff800801addc;
  }
  uVar6 = uVar7;
  if ((*puVar3 & 0x400000) == 0) {
    uVar6 = uVar5;
  }
LAB_ffffff800801addc:
  puVar3 = (ulong *)sp_el0;
  lVar2 = 0xffff0000;
  if ((*puVar3 & 0x400000) == 0) {
    lVar2 = 0x8000000000;
  }
  *(code **)(param_1 + 0x18) = FUN_ffffff80081387c8;
  *(ulong *)(param_1 + 0x20) = ((lVar2 - uVar6) - lVar4) + 0xfff & 0xfffffffffffff000;
  return;
}


// 功能：功能未能确认；检查 param_1[4] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081d4910
// address: 0xffffff80081d4910
// body: available
// range: 0xffffff80081d4910-0xffffff80081d4abb inclusive
// range: 0xffffff80081d4ac0-0xffffff80081d4af3 inclusive
// range: 0xffffff80081d4af8-0xffffff80081d4b23 inclusive
// range: 0xffffff80081d4b28-0xffffff80081d4b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081d4910(ulong *param_1)

{
  ulong *puVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  if (param_1 == (ulong *)0x0) {
    return 0x100000;
  }
  uVar3 = *param_1;
  puVar1 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar1 = (ulong *)(param_1[4] - 1);
  }
  if ((((uint)*puVar1 >> 9 & 1) == 0) && (cVar2 = FUN_ffffff800811ee38(param_1), cVar2 != '\0')) {
    uVar4 = 0x800;
  }
  else {
    uVar4 = 0;
  }
  puVar1 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar1 = (ulong *)(param_1[4] - 1);
  }
  uVar5 = uVar4 | 0x1000;
  if ((puVar1[1] & 1) == 0) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 0x8000;
  if ((*param_1 & 0x10000) == 0) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 | 0x10000;
  if ((param_1[4] & 1) == 0) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 0x1000000;
  if (DAT_ffffff80089be8f8 != (long)(param_1 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6
     ) {
    uVar4 = uVar5;
  }
  if ((int)param_1[3] == -0x80) {
    uVar5 = uVar4 | 0x400;
  }
  else {
    puVar1 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar1 = (ulong *)(param_1[4] - 1);
    }
    uVar5 = uVar4;
    if (*(int *)((long)puVar1 + 0x1c) == 0) {
      cVar2 = FUN_ffffff800810ade0(param_1);
      uVar5 = uVar4 | 0x400;
      if (cVar2 == '\0') {
        uVar5 = uVar4;
      }
    }
  }
  uVar4 = uVar5 | 0x800000;
  if ((int)param_1[3] != -0x100) {
    uVar4 = uVar5;
  }
  uVar4 = uVar3 & 1 | (uVar3 >> 9 & 1) << 7 | uVar4;
  uVar5 = uVar4;
  if ((param_1[4] & 1) != 0) {
    if ((param_1[4] & 1) != 0) {
      param_1 = (ulong *)(param_1[4] - 1);
    }
    if ((param_1[4] & 1) != 0) {
      param_1 = (ulong *)(param_1[4] - 1);
    }
    uVar5 = uVar4 | 0x80;
    if ((*param_1 & 0x200) == 0) {
      uVar5 = uVar4;
    }
  }
  return uVar3 & 8 | (uVar3 >> 0xf & 1) << 8 | uVar3 & 0x10 | (uVar3 >> 8 & 1) << 1 | uVar3 & 0x24 |
         uVar3 & 0x40 | (uVar3 >> 0x13 & 1) << 9 |
         (uVar3 >> 0x11 & 1) << 0xd | (uVar3 >> 0x14 & 1) << 0xe |
         (uVar3 >> 0x15 & 1) << 0x12 | (uVar3 >> 0x16 & 1) << 0x21 |
         (uVar3 >> 0xc & 1) << 0x20 | (uVar3 >> 0x12 & 1) << 0x22 |
         (uVar3 >> 0xd & 1) << 0x23 | (uVar3 >> 0xe & 1) << 0x24 |
         (uVar3 >> 10 & 1) << 0x25 | (uVar3 >> 0xb & 1) << 0x26 | uVar5;
}


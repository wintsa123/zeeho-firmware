// 功能：功能未能确认；检查条件 param_2[0x20] != 0。
// rea decompile_all
// name: FUN_ffffff8008306d18
// address: 0xffffff8008306d18
// body: available
// range: 0xffffff8008306d18-0xffffff8008306e63 inclusive
// range: 0xffffff8008306e68-0xffffff8008306e93 inclusive
// range: 0xffffff8008306e98-0xffffff8008306f4b inclusive
// range: 0xffffff8008306f50-0xffffff8008306f63 inclusive
// range: 0xffffff8008306f68-0xffffff8008306f93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008306d18(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80082f1c68();
  puVar4 = *(uint **)((ulong)param_1 * 8 + -0x7ff7533410);
  iVar2 = iVar2 / 1000000;
  if (iVar2 == 0) {
    iVar2 = 0xfa;
  }
  puVar4[0x12] = puVar4[0x12] & 0xf0000000 |
                 puVar4[0x12] & 0xffff | (param_2[0x21] + -1) * 0x10000 & 0xfff0000U;
  puVar4[0x12] = puVar4[0x12] & 0xfffff000 | param_2[0x22] - 1U & 0xfff;
  puVar4[0x58] = puVar4[0x58] & 0xfffff000 | param_2[0x21] - 1U & 0xfff;
  puVar4[0x59] = puVar4[0x59] & 0xffff0000 | param_2[0x22] - 1U & 0xffff;
  puVar4[0x5a] = puVar4[0x5a] & 0xffff7fff;
  puVar4[0x5a] = puVar4[0x5a] & 0xffff9fff;
  uVar3 = 0;
  if (param_2[0x20] != 0) {
    uVar3 = (uint)(((param_2[0x2c] + -9) - param_2[0x22]) * param_2[0x2d] * iVar2) /
            (uint)param_2[0x20];
  }
  puVar4[0x5a] = puVar4[0x5a] & 0xffff | (uVar3 >> 3) << 0x10;
  puVar4[0x18] = puVar4[0x18] | 4;
  puVar4[0x18] = puVar4[0x18] | 1;
  puVar4[0x18] = puVar4[0x18] | 0x10000;
  puVar4[0x10] = puVar4[0x10] | 0x80000000;
  *puVar4 = *puVar4 | 0x80000000;
  if ((*param_2 == 1) || ((*param_2 == 4 && (param_2[0x12] == 1)))) {
    puVar4[0x58] = puVar4[0x58] & 0xf0000000 |
                   puVar4[0x58] & 0xffff |
                   ((param_2[0x2d] + -1) - param_2[0x21]) * 0x10000 & 0xfff0000U;
    puVar4[0x5a] = puVar4[0x5a] & 0xffffe000 | param_2[0x21] - 1U & 0x1fff;
    if (param_2[0x44] != 1) {
      return 0;
    }
    if (*param_2 == 1) {
      iVar2 = param_2[10];
      goto LAB_ffffff8008306e6c;
    }
  }
  else if (param_2[0x44] != 1) {
    return 0;
  }
  iVar2 = param_2[0x17];
LAB_ffffff8008306e6c:
  if (iVar2 == 2) {
    puVar4[0x5b] = puVar4[0x5b] | 0x30000000;
    return 0;
  }
  if (iVar2 == 1) {
    puVar4[0x5b] = puVar4[0x5b] & 0xc0000000 | puVar4[0x5b] & 0xfffffff | 0x20000000;
    return 0;
  }
  uVar3 = 1;
  while( true ) {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = ((uint)(param_2[0x2d] * param_2[0x2c]) >> 2) / uVar3;
    }
    if (uVar1 < 0xffff) break;
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x100) {
      puVar4[0x5b] = puVar4[0x5b] & 0xcfffffff;
      return 0xffffffff;
    }
  }
  puVar4[0x5b] = puVar4[0x5b] & 0xffffff00 | uVar3 - 1 & 0xff;
  puVar4[0x5b] = puVar4[0x5b] & 0xff000000 | puVar4[0x5b] & 0xff | (uVar1 - 1) * 0x100 & 0xffff00;
  puVar4[0x5b] = puVar4[0x5b] & 0xc0000000 | puVar4[0x5b] & 0xfffffff | 0x10000000;
  return 0;
}


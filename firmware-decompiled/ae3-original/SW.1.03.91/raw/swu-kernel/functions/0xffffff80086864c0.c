// 功能：功能未能确认；可见对 TLBI_VMALLE1、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff80086864c0
// address: 0xffffff80086864c0
// body: available
// range: 0xffffff80086864c0-0xffffff8008686597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086864c0(void)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  
  TLBI_VMALLE1();
  DataSynchronizationBarrier(1,3,0);
  cpacr_el1 = 0x300000;
  mdscr_el1 = 0x1000;
  InstructionSynchronizationBarrier();
  uVar1 = daif;
  daif = uVar1 & 0xfffffffffffffdff;
  lVar2 = id_aa64dfr0_el1;
  if (0 < (lVar2 << 0x34) >> 0x3c) {
    pmuserenr_el0 = 0;
  }
  mair_el1 = DAT_ffffff80086865a0;
  uVar3 = sctlr_el1;
  uVar1 = id_aa64mmfr0_el1;
  uVar5 = DAT_ffffff80086865a8 & 0xfffffff800000000 |
          DAT_ffffff80086865a8 & 0xffffffc0 | DAT_ffffff80089c81f8 & 0x3f | (uVar1 & 7) << 0x20;
  uVar1 = id_aa64mmfr1_el1;
  if ((uVar1 & 0xf) != 0) {
    if ((1 < (uVar1 & 0xf)) &&
       (uVar1 = midr_el1, bVar4 = (uVar1 & 0xff0ffff0) != 0x410fd050,
       bVar4 || (bVar4 || 0x100000 < (uVar1 & 0xf0000f)))) {
      uVar5 = uVar5 | 0x10000000000;
    }
    uVar5 = uVar5 | 0x8000000000;
  }
  tcr_el1 = uVar5;
  return uVar3 & ((ulong)DAT_ffffff8008686598 ^ 0xffffffffffffffff) | (ulong)DAT_ffffff800868659c;
}


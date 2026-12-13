// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff800804d680。
// rea decompile_all
// name: FUN_ffffff800805e258
// address: 0xffffff800805e258
// body: available
// range: 0xffffff800805e258-0xffffff800805e353 inclusive
// range: 0xffffff800805e358-0xffffff800805e38f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800805e258(long param_1)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar5 = tpidr_el1;
  puVar1 = &DAT_ffffff8008983700 + lVar5;
  FUN_ffffff8008683b40(puVar1);
  FUN_ffffff800804d680(puVar1);
  lVar5 = sp_el0;
  lVar5 = *(long *)(lVar5 + 0xf8);
  lVar6 = *(long *)(lVar5 + 0x38);
  if (lVar6 != 0) {
    FUN_ffffff8008056b00(lVar5);
    *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(lVar6 + 0x50);
  }
  lVar4 = *(long *)(lVar5 + 0x20);
  if ((DAT_ffffff800869935c >> 1 & 1) != 0) {
    lVar3 = FUN_ffffff80080576e0(*(undefined4 *)(lVar5 + 0x10),param_1 + 0x80);
    if (*(long *)(param_1 + 0x80) == 0x100000) {
      lVar4 = lVar4 + lVar3;
    }
    else {
      lVar3 = FUN_ffffff8008056a00(lVar3,0x100000,param_1 + 0x80);
      lVar4 = lVar4 + lVar3;
    }
  }
  if (lVar4 - *(long *)(param_1 + 0xd0) < 1) {
    lVar4 = *(long *)(param_1 + 0xd0);
  }
  bVar2 = DAT_ffffff80089bd940 == 0;
  *(long *)(param_1 + 0xd0) = lVar4;
  if ((!(bVar2 || lVar6 == 0)) && (lVar3 = *(long *)(lVar6 + 0x50), lVar3 - lVar4 < 0)) {
    *(long *)(lVar6 + 0x50) = lVar4;
    *(long *)(param_1 + 0xd0) = lVar3;
    FUN_ffffff800804da30(puVar1);
    lVar4 = *(long *)(param_1 + 0xd0);
  }
  *(long *)(param_1 + 0xd0) = lVar4 - *(long *)(lVar5 + 0x20);
  FUN_ffffff8008683fb8(puVar1);
  return;
}


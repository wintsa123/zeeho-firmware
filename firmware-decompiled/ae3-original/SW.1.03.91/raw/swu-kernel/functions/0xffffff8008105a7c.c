// 功能：功能未能确认；函数体调用了 FUN_ffffff800811f5f0、FUN_ffffff800811f630。
// rea decompile_all
// name: FUN_ffffff8008105a7c
// address: 0xffffff8008105a7c
// body: available
// range: 0xffffff8008105a7c-0xffffff8008105a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008105a7c(void)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long alStack_28 [5];
  
  FUN_ffffff8008014090();
  lVar4 = 0;
  do {
    lVar5 = *(long *)((long)&DAT_ffffff80089b8480 + lVar4);
    if (lVar5 < 0) {
      lVar5 = 0;
    }
    *(long *)((long)alStack_28 + lVar4) = lVar5;
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x28);
  lVar5 = FUN_ffffff800811f5f0();
  uVar7 = 0;
  lVar4 = DAT_ffffff80089b8400;
  uVar2 = DAT_ffffff80089b8440;
  while (lVar5 != 0) {
    uVar7 = uVar7 + *(long *)(lVar5 + 8);
    DAT_ffffff80089b8400 = lVar4;
    DAT_ffffff80089b8440 = uVar2;
    lVar5 = FUN_ffffff800811f630(lVar5);
    lVar4 = DAT_ffffff80089b8400;
    uVar2 = DAT_ffffff80089b8440;
  }
  DAT_ffffff80089b8400 = lVar4;
  DAT_ffffff80089b8440 = uVar2;
  uVar1 = uVar2;
  if ((long)uVar2 < 0) {
    uVar1 = 0;
  }
  if (lVar4 < 0) {
    lVar4 = 0;
  }
  if ((long)uVar2 < 0) {
    uVar2 = 0;
  }
  uVar6 = (ulong)(alStack_28[3] + alStack_28[2]) >> 1;
  uVar3 = uVar2 >> 1;
  if (uVar7 < uVar2 >> 1) {
    uVar3 = uVar7;
  }
  if (uVar7 < uVar6) {
    uVar6 = uVar7;
  }
  lVar4 = (uVar1 + lVar4 + ((alStack_28[3] + alStack_28[2]) - DAT_ffffff80089be800)) -
          (uVar3 + uVar6);
  if (lVar4 < 0) {
    lVar4 = 0;
  }
  return lVar4;
}


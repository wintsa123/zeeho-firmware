// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_ffffff800845a108
// address: 0xffffff800845a108
// body: available
// range: 0xffffff800845a108-0xffffff800845a1f3 inclusive
// range: 0xffffff800845a1f8-0xffffff800845a207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800845a108(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x2d0);
    FUN_ffffff8008681820(&DAT_ffffff8008a64220);
    _DAT_ffffff8008ad28d8 = _DAT_ffffff8008ad28d8 + -1;
    if (_DAT_ffffff8008ad28d8 == 0) {
      FUN_ffffff800845dc48(&PTR_LAB_ffffff8008a64248,1);
    }
    FUN_ffffff8008681820(&DAT_ffffff8008a64138);
    lVar1 = *(long *)(puVar4 + 0xc);
    plVar2 = *(long **)(puVar4 + 0xe);
    *(long **)(lVar1 + 8) = plVar2;
    *plVar2 = lVar1;
    *(undefined1 **)(puVar4 + 0xc) = &DAT_dead000000000100;
    *(undefined1 **)(puVar4 + 0xe) = &DAT_dead000000000200;
    FUN_ffffff8008681908(&DAT_ffffff8008a64138);
    FUN_ffffff8008681908(&DAT_ffffff8008a64220);
    FUN_ffffff8008455110(*(undefined8 *)(puVar4 + 2));
    uVar3 = *puVar4;
    FUN_ffffff8008681820(&DAT_ffffff8008a64220);
    FUN_ffffff8008272408(0xffffff8008ad28b0,uVar3);
    FUN_ffffff8008681908(&DAT_ffffff8008a64220);
    FUN_ffffff8008151e68(*(undefined8 *)(puVar4 + 0x16));
    FUN_ffffff8008151e68(*(undefined8 *)(puVar4 + 0x14));
    FUN_ffffff8008151e68(*(undefined8 *)(puVar4 + 0x12));
    FUN_ffffff8008151e68(*(undefined8 *)(puVar4 + 8));
    FUN_ffffff8008151e68(puVar4);
  }
  return;
}


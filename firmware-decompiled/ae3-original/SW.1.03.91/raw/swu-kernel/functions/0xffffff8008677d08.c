// 功能：功能未能确认；函数体调用了 FUN_ffffff800827cb48。
// rea decompile_all
// name: FUN_ffffff8008677d08
// address: 0xffffff8008677d08
// body: available
// range: 0xffffff8008677d08-0xffffff8008677df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_ffffff8008677d08(undefined1 *param_1,uint param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  undefined1 *puVar8;
  
  FUN_ffffff8008014090();
  if (param_3 == '\x03') {
    puVar4 = &DAT_ffffff80087052f8;
    uVar6 = 3;
  }
  else {
    puVar4 = (undefined8 *)0xffffff8008705310;
    uVar6 = 6;
  }
  *param_1 = 0;
  lVar5 = 0;
  lVar7 = 0x40;
  bVar1 = false;
  puVar8 = param_1;
  do {
    puVar3 = &DAT_ffffff8008781e30;
    if ((1 << (ulong)((uint)lVar5 & 0x1f) & param_2) != 0) {
      if (!bVar1) {
        puVar3 = &DAT_ffffff800879ae00;
      }
      iVar2 = FUN_ffffff800827cb48
                        (puVar8,lVar7,s_pin__d___s____s__s_s_ffffff80087a7998 + 0x10,puVar3,
                         puVar4[lVar5]);
      bVar1 = true;
      if (0 < iVar2) {
        lVar7 = lVar7 - iVar2;
        puVar8 = puVar8 + iVar2;
      }
    }
    lVar5 = lVar5 + 1;
  } while ((uint)lVar5 < uVar6);
  return param_1;
}


// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008ac5d08 的操作。
// rea decompile_all
// name: FUN_ffffff80082d8d08
// address: 0xffffff80082d8d08
// body: available
// range: 0xffffff80082d8d08-0xffffff80082d8d8b inclusive
// range: 0xffffff80082d8d90-0xffffff80082d8dd3 inclusive
// range: 0xffffff80082d8dd8-0xffffff80082d8e8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d8d08(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_ffffff8008014090();
  if (param_2 == (undefined4 *)0x0 || 5 < param_1) {
    uVar2 = 0xffffffff;
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_register_irq_ffffff80086cd378,0x204);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ae280,param_2,param_1);
  }
  else {
    iVar1 = FUN_ffffff80082ca668();
    if (iVar1 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_register_irq_ffffff80086cd378,0x209);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae2a8,param_1,*param_2,param_2[1]);
    }
    if (*(long *)(&DAT_ffffff8008ac5d00 + ((ulong)param_1 + 2) * 8) == 0) {
      *(undefined4 **)(&DAT_ffffff8008ac5d00 + ((ulong)param_1 + 2) * 8) = param_2;
      _DAT_ffffff8008ac5d00 = _DAT_ffffff8008ac5d00 + 1;
      if (_DAT_ffffff8008ac5d00 < 1) {
        return 0;
      }
      uVar2 = 0;
      if (_DAT_ffffff8008ac5d08 == 0) {
        FUN_ffffff80082c8528(_DAT_ffffff8008ac5d04,0,FUN_ffffff80082d8108,0,0,0);
        FUN_ffffff80082c8600(_DAT_ffffff8008ac5d04);
        _DAT_ffffff8008ac5d08 = 1;
        return 0;
      }
    }
    else {
      uVar2 = 0;
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_register_irq_ffffff80086cd378,0x217);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae2d0,param_1);
    }
  }
  return uVar2;
}


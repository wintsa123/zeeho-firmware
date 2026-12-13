// 功能：功能未能确认；函数体调用了 FUN_ffffff80082240c8。
// rea decompile_all
// name: FUN_ffffff800862df88
// address: 0xffffff800862df88
// body: available
// range: 0xffffff800862df88-0xffffff800862e033 inclusive
// range: 0xffffff800862e038-0xffffff800862e0df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800862df88(long param_1)

{
  char cVar1;
  
  FUN_ffffff8008014090();
  FUN_ffffff80082240c8
            (s_inquiry_cache_ffffff80087ed7c8,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870edb0);
  FUN_ffffff80082240c8
            (s_link_keys_ffffff80087ed7d8,0x100,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870eea0);
  FUN_ffffff80082240c8
            (s_dev_class_ffffff80087ed7e8,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870ef90);
  FUN_ffffff80082240c8
            (s_voice_setting_ffffff80087ed7f8,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870f080);
  if ((*(byte *)(param_1 + 0x26c) >> 3 & 1) == 0) {
    cVar1 = *(char *)(param_1 + 0x266);
  }
  else {
    FUN_ffffff80082240c8
              (s_ssp_debug_mode_ffffff80087ed808,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
               &DAT_ffffff800870f170);
    FUN_ffffff80082240c8
              (s_auto_accept_delay_ffffff80087ed818,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
               &DAT_ffffff800870f260);
    cVar1 = *(char *)(param_1 + 0x266);
  }
  if (cVar1 < '\0') {
    FUN_ffffff80082240c8
              (s_idle_timeout_ffffff80087ed830,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
               &DAT_ffffff800870f350);
    FUN_ffffff80082240c8
              (s_sniff_min_interval_ffffff80087ed840,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
               &DAT_ffffff800870f440);
    FUN_ffffff80082240c8
              (s_sniff_max_interval_ffffff80087ed858,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
               &DAT_ffffff800870f530);
    return;
  }
  return;
}


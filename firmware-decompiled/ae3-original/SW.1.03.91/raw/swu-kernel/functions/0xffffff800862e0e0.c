// 功能：功能未能确认；函数体调用了 FUN_ffffff80082240c8、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff800862e0e0
// address: 0xffffff800862e0e0
// body: available
// range: 0xffffff800862e0e0-0xffffff800862e357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800862e0e0(long param_1)

{
  int iVar1;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  FUN_ffffff80082240c8
            (s_identity_ffffff80087ed870,0x100,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870f620);
  FUN_ffffff80082240c8
            (s_rpa_timeout_ffffff80087ed880,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870f710);
  FUN_ffffff80082240c8
            (s_random_address_ffffff80087ed890,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870f800);
  FUN_ffffff80082240c8
            (s_static_address_ffffff80087ed8a0,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870f8f0);
  local_8 = 0;
  local_7 = 0;
  local_6 = 0;
  local_5 = 0;
  local_4 = 0;
  local_3 = 0;
  iVar1 = FUN_ffffff8008270110(param_1 + 0x4c,&local_8,6);
  if (iVar1 != 0) {
    FUN_ffffff80082240c8
              (s_force_static_address_ffffff80087ed8b0,0x1a4,*(undefined8 *)(param_1 + 0xc48),
               param_1,&DAT_ffffff800870f9e0);
  }
  FUN_ffffff8008226058
            (s_white_list_size_ffffff80087ed8c8,0x124,*(undefined8 *)(param_1 + 0xc48),
             param_1 + 0x286);
  FUN_ffffff80082240c8
            (s_white_list_ffffff80087ed8d8,0x124,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870fad0);
  FUN_ffffff80082240c8
            (s_identity_resolving_keys_ffffff80087ed8e8,0x100,*(undefined8 *)(param_1 + 0xc48),
             param_1,&DAT_ffffff800870fbc0);
  FUN_ffffff80082240c8
            (s_long_term_keys_ffffff80087ed900,0x100,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870fcb0);
  FUN_ffffff80082240c8
            (s_conn_min_interval_ffffff80087ed910,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870fda0);
  FUN_ffffff80082240c8
            (s_conn_max_interval_ffffff80087ed928,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870fe90);
  FUN_ffffff80082240c8
            (s_conn_latency_ffffff80087ed940,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff800870ff80);
  FUN_ffffff80082240c8
            (s_supervision_timeout_ffffff80087ed950,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff8008710070);
  FUN_ffffff80082240c8
            (s_adv_channel_map_ffffff80087ed968,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff8008710160);
  FUN_ffffff80082240c8
            (s_adv_min_interval_ffffff80087ed978,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff8008710250);
  FUN_ffffff80082240c8
            (s_adv_max_interval_ffffff80087ed990,0x1a4,*(undefined8 *)(param_1 + 0xc48),param_1,
             &DAT_ffffff8008710340);
  FUN_ffffff80082260b8
            (s_discov_interleaved_timeout_ffffff80087ed9a8,0x1a4,*(undefined8 *)(param_1 + 0xc48),
             param_1 + 0x304);
  FUN_ffffff80082240c8
            (s_quirk_strict_duplicate_filter_ffffff80087ed9c8,0x1a4,*(undefined8 *)(param_1 + 0xc48)
             ,param_1,&DAT_ffffff8008710430);
  FUN_ffffff80082240c8
            (s_quirk_simultaneous_discovery_ffffff80087ed9e8,0x1a4,*(undefined8 *)(param_1 + 0xc48),
             param_1,&DAT_ffffff8008710520);
  return;
}


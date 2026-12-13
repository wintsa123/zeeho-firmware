// 功能：功能未能确认；函数体调用了 FUN_ffffff800827cb48、FUN_ffffff8008224240。
// rea decompile_all
// name: FUN_ffffff800838cb6c
// address: 0xffffff800838cb6c
// body: available
// range: 0xffffff800838cb6c-0xffffff800838cb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800838cb6c(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  uVar3 = *(undefined8 *)(param_2 + 0x170);
  FUN_ffffff800827cb48(auStack_20,0x19,s_opp__lu_ffffff80087ba200,*(undefined8 *)(param_1 + 0x18));
  lVar1 = FUN_ffffff8008224240(auStack_20,uVar3);
  if ((((((lVar1 == 0) ||
         (lVar2 = FUN_ffffff8008226478(s_available_ffffff80087ba208,0x124,lVar1,param_1 + 0x10),
         lVar2 == 0)) ||
        (lVar2 = FUN_ffffff8008226478(s_dynamic_ffffff80087ba218,0x124,lVar1,param_1 + 0x11),
        lVar2 == 0)) ||
       ((lVar2 = FUN_ffffff8008226478(s_turbo_ffffff80087ba220,0x124,lVar1,param_1 + 0x12),
        lVar2 == 0 ||
        (lVar2 = FUN_ffffff8008226478
                           (s_regulator_on_in_suspend_ffffff80087b2f90 + 0x10,0x124,lVar1,
                            param_1 + 0x13), lVar2 == 0)))) ||
      ((lVar2 = FUN_ffffff80082261d8(s_rate_hz_ffffff80087ba228,0x124,lVar1,param_1 + 0x18),
       lVar2 == 0 ||
       ((lVar2 = FUN_ffffff80082261d8(s_u_volt_target_ffffff80087ba230,0x124,lVar1,param_1 + 0x20),
        lVar2 == 0 ||
        (lVar2 = FUN_ffffff80082261d8(s_u_volt_min_ffffff80087ba240,0x124,lVar1,param_1 + 0x28),
        lVar2 == 0)))))) ||
     ((lVar2 = FUN_ffffff80082261d8(s_u_volt_max_ffffff80087ba250,0x124,lVar1,param_1 + 0x30),
      lVar2 == 0 ||
      ((lVar2 = FUN_ffffff80082261d8(s_u_amp_ffffff80087ba260,0x124,lVar1,param_1 + 0x38),
       lVar2 == 0 ||
       (lVar2 = FUN_ffffff80082261d8(s_clock_latency_ns_ffffff80087ba268,0x124,lVar1,param_1 + 0x40)
       , lVar2 == 0)))))) {
    return 0xfffffff4;
  }
  *(long *)(param_1 + 0x68) = lVar1;
  return 0;
}


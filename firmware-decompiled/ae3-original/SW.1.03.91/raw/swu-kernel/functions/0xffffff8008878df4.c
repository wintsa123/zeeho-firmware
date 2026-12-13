// 功能：功能未能确认；函数体调用了 FUN_ffffff80080dd0b0。
// rea decompile_all
// name: FUN_ffffff8008878df4
// address: 0xffffff8008878df4
// body: available
// range: 0xffffff8008878df4-0xffffff8008879007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008878df4(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ffffff80080dd0b0
                    (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,s_tz_id_ffffff80087d8888,
                     8,4,1,0);
  if ((((iVar1 == 0) &&
       (iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                           &DAT_ffffff80087d8890,0xc,4,1,0), iVar1 == 0)) &&
      (iVar1 = FUN_ffffff80080dd0b0
                         (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                          s_cpu_on_num_ffffff80087d88a0,0x10,4,1,0), iVar1 == 0)) &&
     (iVar1 = FUN_ffffff80080dd0b0
                        (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                         s_cpufreq_ffffff80087d88b0,0x14,4,1,0), iVar1 == 0)) {
    FUN_ffffff80080dd0b0
              (param_1,s___data_loc_u32___ffffff80087d8130,s_req_power_ffffff80087d88b8,0x18,4,0,0);
    iVar1 = FUN_ffffff80080dd0b0
                      (param_1,&DAT_ffffff80087896f8,s_total_req_power_ffffff80087d88c8,0x1c,4,0,0);
    if (iVar1 == 0) {
      FUN_ffffff80080dd0b0
                (param_1,s___data_loc_u32___ffffff80087d8130,s_granted_power_ffffff80087d88d8,0x20,4
                 ,0,0);
      iVar1 = FUN_ffffff80080dd0b0
                        (param_1,&DAT_ffffff80087896f8,s_total_granted_power_ffffff80087d88e8,0x24,4
                         ,0,0);
      if (((iVar1 == 0) &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,s_size_t_ffffff8008792410,s_num_actors_ffffff80087d8900,0x28,8
                              ,0,0), iVar1 == 0)) &&
         ((iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&DAT_ffffff80087896f8,s_power_range_ffffff80087d8910,0x30,4,0,
                              0), iVar1 == 0 &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&DAT_ffffff80087896f8,s_max_allocatable_power_ffffff80087d8920
                              ,0x34,4,0,0), iVar1 == 0)))) {
        FUN_ffffff80080dd0b0(param_1,&DAT_ffffff8008791ad0,s_delta_temp_ffffff80087d8938,0x38,4,1,0)
        ;
      }
    }
  }
  return;
}


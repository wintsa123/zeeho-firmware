// 功能：功能未能确认；函数体调用了 FUN_ffffff80080dd0b0。
// rea decompile_all
// name: FUN_ffffff8008868034
// address: 0xffffff8008868034
// body: available
// range: 0xffffff8008868034-0xffffff80088682cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008868034(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ffffff80080dd0b0(param_1,s_char_32__ffffff80087986b8,&DAT_ffffff80087945e0,8,0x20,0,0)
  ;
  if (((((iVar1 == 0) &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_unsigned_long_ffffff8008786aa8,
                            s_tcp_invalid_ratelimit_ffffff80087e8c90 + 0x10,0x28,8,0,0), iVar1 == 0)
        ) && (iVar1 = FUN_ffffff80080dd0b0
                                (param_1,s_unsigned_long_ffffff8008786aa8,
                                 s_setpoint_ffffff8008798d28,0x30,8,0,0), iVar1 == 0)) &&
      ((((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_long_ffffff8008786aa8,s_dirty_ffffff8008795c28,0x38,
                             8,0,0), iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_long_ffffff8008786aa8,
                             s_bdi_setpoint_ffffff8008798d38,0x40,8,0,0), iVar1 == 0)) &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_long_ffffff8008786aa8,s_bdi_dirty_ffffff8008798d48,
                             0x48,8,0,0), iVar1 == 0 &&
         ((iVar1 = FUN_ffffff80080dd0b0
                             (param_1,s_unsigned_long_ffffff8008786aa8,
                              s_dirty_ratelimit_ffffff8008798ce8,0x50,8,0,0), iVar1 == 0 &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,s_unsigned_long_ffffff8008786aa8,
                              s_task_ratelimit_ffffff8008798cf8,0x58,8,0,0), iVar1 == 0)))))) &&
       (iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_unsigned_int_ffffff8008786f58,s_dirtied_ffffff8008798d58,0x60,4
                           ,0,0), iVar1 == 0)))) &&
     ((((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_unsigned_int_ffffff8008786f58,s_dirtied_pause_ffffff8008798d60
                            ,100,4,0,0), iVar1 == 0 &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_unsigned_long_ffffff8008786aa8,s_paused_ffffff8008798d70,0x68,
                            8,0,0), iVar1 == 0)) &&
       (iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_msg_too_long_ffffff80087d1940 + 8,
                           s_dirtied_pause_ffffff8008798d60 + 8,0x70,8,1,0), iVar1 == 0)) &&
      ((iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_unsigned_long_ffffff8008786aa8,s_period_ffffff8008798d78,0x78,8
                           ,0,0), iVar1 == 0 &&
       (iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_msg_too_long_ffffff80087d1940 + 8,s_think_ffffff8008798d80,0x80
                           ,8,1,0), iVar1 == 0)))))) {
    FUN_ffffff80080dd0b0
              (param_1,s_unsigned_int_ffffff8008786f58,s_cgroup_ino_ffffff8008798c10,0x88,4,0,0);
  }
  return;
}


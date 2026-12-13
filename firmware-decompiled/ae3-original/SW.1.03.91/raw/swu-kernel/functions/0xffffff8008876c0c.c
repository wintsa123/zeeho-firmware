// 功能：功能未能确认；函数体调用了 FUN_ffffff80080dd0b0。
// rea decompile_all
// name: FUN_ffffff8008876c0c
// address: 0xffffff8008876c0c
// body: available
// range: 0xffffff8008876c0c-0xffffff8008876f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008876c0c(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ffffff80080dd0b0
                    (param_1,s_enum_usb_device_speed_ffffff80087ccd28,
                     s_maximum_speed_ffffff80087cd908 + 8,8,4,0,0);
  if (((((((iVar1 == 0) &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,s_enum_usb_device_speed_ffffff80087ccd28,
                              s_max_speed_ffffff80087ccd40,0xc,4,0,0), iVar1 == 0)) &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_enum_usb_device_state_ffffff80087ccd50,
                             s_input_bias_pull_to_pin_specific_s_ffffff80087a8528 + 0x20,0x10,4,0,0)
         , iVar1 == 0)) &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_ffffff80087a3d68,&DAT_ffffff80087a85d0,0x14,4,0,0),
         iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_ffffff80087a3d68,s_sg_supported_ffffff80087ccd68,
                             0x18,4,0,0), iVar1 == 0)))) &&
       ((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_unsigned_ffffff80087a3d68,s_is_otg_ffffff80087ccb10,0x1c,4,0,0
                           ), iVar1 == 0 &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_ffffff80087a3d68,s_is_a_peripheral_ffffff80087ccb00,
                             0x20,4,0,0), iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_ffffff80087a3d68,s_b_hnp_enable_ffffff80087ccaf0,
                             0x24,4,0,0), iVar1 == 0)))))) &&
      (iVar1 = FUN_ffffff80080dd0b0
                         (param_1,s_unsigned_ffffff80087a3d68,s_a_hnp_support_ffffff80087ccae0,0x28,
                          4,0,0), iVar1 == 0)) &&
     (((((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_ffffff80087a3d68,
                             s_hnp_polling_support_ffffff80087ccd78,0x2c,4,0,0), iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_ffffff80087a3d68,
                             s_host_request_flag_ffffff80087ccd90,0x30,4,0,0), iVar1 == 0)) &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_unsigned_ffffff80087a3d68,
                            s_quirk_ep_out_aligned_size_ffffff80087ccda8,0x34,4,0,0), iVar1 == 0))
       && (((iVar1 = FUN_ffffff80080dd0b0
                               (param_1,s_unsigned_ffffff80087a3d68,
                                s_quirk_altset_not_supp_ffffff80087ccdc8,0x38,4,0,0), iVar1 == 0 &&
            (iVar1 = FUN_ffffff80080dd0b0
                               (param_1,s_unsigned_ffffff80087a3d68,
                                s_quirk_stall_not_supp_ffffff80087ccde0,0x3c,4,0,0), iVar1 == 0)) &&
           ((iVar1 = FUN_ffffff80080dd0b0
                               (param_1,s_unsigned_ffffff80087a3d68,
                                s_quirk_zlp_not_supp_ffffff80087ccdf8,0x40,4,0,0), iVar1 == 0 &&
            ((iVar1 = FUN_ffffff80080dd0b0
                                (param_1,s_unsigned_ffffff80087a3d68,
                                 s_is_selfpowered_ffffff80087ccab8,0x44,4,0,0), iVar1 == 0 &&
             (iVar1 = FUN_ffffff80080dd0b0
                                (param_1,s_unsigned_ffffff80087a3d68,s_deactivated_ffffff80087cce10,
                                 0x48,4,0,0), iVar1 == 0)))))))) &&
      (iVar1 = FUN_ffffff80080dd0b0
                         (param_1,s_unsigned_ffffff80087a3d68,s_connected_ffffff80087ccc18,0x4c,4,0,
                          0), iVar1 == 0)))) {
    FUN_ffffff80080dd0b0
              (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,&DAT_ffffff80087825a8,0x50,4,1,
               0);
  }
  return;
}


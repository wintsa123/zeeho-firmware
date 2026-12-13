// 功能：功能未能确认；可见将 param_1 写入 DAT_ffffff8008a4e0a8 的操作。
// rea decompile_all
// name: FUN_ffffff80083a1adc
// address: 0xffffff80083a1adc
// body: available
// range: 0xffffff80083a1adc-0xffffff80083a1cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083a1adc(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18 [6];
  
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087bc660,s_cfcp_spi_slave_probe_ffffff80086eca48,0x72,
             s_cfcp_3_0_ffffff80087bc650);
  *(undefined **)(param_1 + 0xa0) = &DAT_ffffff8008a4b680;
  DAT_ffffff8008a4e0a8 = param_1;
  DAT_ffffff8008a4e0b0 = param_1;
  iVar2 = FUN_ffffff80083a19e0(&DAT_ffffff8008a4b680);
  if (iVar2 == -1) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bc698,s_cfcp_spi_slave_probe_ffffff80086eca48,0x7b);
    iVar2 = -1;
  }
  else {
    FUN_ffffff800839d808();
    FUN_ffffff800839cfa8(&DAT_ffffff8008a4b680);
    iVar2 = FUN_ffffff80083a0b70(&DAT_ffffff8008a4b680);
    lVar1 = DAT_ffffff8008a4e150;
    if (iVar2 < 0) {
      iVar2 = -1;
      FUN_ffffff80080fcfec(&DAT_ffffff80087bc6c0,s_cfcp_spi_slave_probe_ffffff80086eca48,0x84);
    }
    else {
      uVar3 = FUN_ffffff80082aee78
                        (*(undefined8 *)(param_1 + 0x230),s_gpio_cfcp_ffffff80087bc6f0,0,local_18);
      *(undefined4 *)(lVar1 + 100) = uVar3;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087bc700,s_cfcp_spi_slave_probe_ffffff80086eca48,0x89,local_18[0]);
      if (*(uint *)(DAT_ffffff8008a4e150 + 100) < 0x200) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bc758,s_cfcp_spi_slave_probe_ffffff80086eca48,0x8d);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bc720,s_cfcp_spi_slave_probe_ffffff80086eca48,0x8b);
      }
      FUN_ffffff80082ab2d8(*(undefined4 *)(DAT_ffffff8008a4e150 + 100));
      FUN_ffffff80082aa7e8();
      lVar1 = DAT_ffffff8008a4e150;
      FUN_ffffff80082ab2d8(*(undefined4 *)(DAT_ffffff8008a4e150 + 100));
      uVar3 = FUN_ffffff80082a9520();
      *(undefined4 *)(lVar1 + 0x68) = uVar3;
      if (*(int *)(DAT_ffffff8008a4e150 + 0x68) < 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bc790,s_cfcp_spi_slave_probe_ffffff80086eca48,0x93);
      }
      else {
        FUN_ffffff8008081f20
                  (param_1,*(int *)(DAT_ffffff8008a4e150 + 0x68),FUN_ffffff80083a18c0,0,8,
                   s_cfcp_irq_ffffff80087bc7b8,&DAT_ffffff8008a4b680);
      }
      iVar2 = FUN_ffffff800836fe30
                        (param_1,&
                                 PTR_s_rm_count_pfkey_auth_supported_ffffff800883c836_2_ffffff8008a4e1f8
                        );
      if (iVar2 < 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087bc7c8,s_cfcp_spi_slave_probe_ffffff80086eca48,0xa8,iVar2);
      }
    }
  }
  return iVar2;
}


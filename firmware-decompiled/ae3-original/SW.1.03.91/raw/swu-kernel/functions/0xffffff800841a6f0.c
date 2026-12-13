// 功能：功能未能确认；可见将 0 写入 DAT_ffffff8008ad212c 的操作。
// rea decompile_all
// name: FUN_ffffff800841a6f0
// address: 0xffffff800841a6f0
// body: available
// range: 0xffffff800841a6f0-0xffffff800841a843 inclusive
// range: 0xffffff800841a848-0xffffff800841a8db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800841a6f0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  lVar1 = _DAT_ffffff8008ad2120;
  if (_DAT_ffffff8008ad2120 == 0) {
    uVar3 = 0xffffffff;
    FUN_ffffff80080fcfec(s_pdev_is_null_ffffff80087cddf0);
  }
  else {
    DAT_ffffff8008ad212c = 0;
    _DAT_ffffff8008ad211c = 1;
    _DAT_ffffff8008ad2128 = 0;
    iVar2 = FUN_ffffff800841cc08(&DAT_ffffff8008ad2080);
    if (iVar2 == 0) {
      FUN_ffffff800841a538(&DAT_ffffff8008a5e430);
      DAT_ffffff8008a5e9e0 = FUN_ffffff8008377de8(lVar1,0);
      DAT_ffffff8008a5dfe0 = lVar1;
      DAT_ffffff8008a5dfe8 = lVar1 + 0x10;
      DAT_ffffff8008a5e9b0 = &DAT_ffffff8008ad2080;
      DAT_ffffff8008a5e9d8 = 0;
      DAT_ffffff8008a5e9b8._0_6_ = _DAT_ffffff80087ce368;
      DAT_ffffff8008a5e9b8._6_1_ = s_usb_udc_ffffff80087ce36e[0];
      DAT_ffffff8008a5e9b8._7_1_ = s_usb_udc_ffffff80087ce36e[1];
      uRamffffff8008a5e9c0._0_1_ = s_usb_udc_ffffff80087ce36e[2];
      uRamffffff8008a5e9c0._1_1_ = s_usb_udc_ffffff80087ce36e[3];
      uRamffffff8008a5e9c0._2_1_ = s_usb_udc_ffffff80087ce36e[4];
      uRamffffff8008a5e9c0._3_1_ = s_usb_udc_ffffff80087ce36e[5];
      uRamffffff8008a5e9c0._4_1_ = s_usb_udc_ffffff80087ce36e[6];
      uRamffffff8008a5e9c0._5_1_ = s_usb_udc_ffffff80087ce36e[7];
      *(undefined **)(lVar1 + 0x1e8) = &DAT_ffffff8008a5ea28;
      *(undefined8 *)(lVar1 + 0x1f0) = 0xffffffffffffffff;
      iVar2 = FUN_ffffff800841d360(&DAT_ffffff8008a5dfd8);
      if (iVar2 == 0) {
        DAT_ffffff8008a5ea00 = FUN_ffffff800841a3f0;
        DAT_ffffff8008a5e9f0 = &DAT_ffffff8008a5e9f0;
        DAT_ffffff8008a5e9f8 = &DAT_ffffff8008a5e9f0;
        DAT_ffffff8008a5ea20 = FUN_ffffff80084183d0;
        DAT_ffffff8008a5e9e8 = 0xfffffffe0;
        DAT_ffffff8008a5ea08 = 0xfffffffe0;
        DAT_ffffff8008a5ea10 = &DAT_ffffff8008a5ea10;
        DAT_ffffff8008a5ea18 = &DAT_ffffff8008a5ea10;
        iVar2 = FUN_ffffff800807f180
                          (DAT_ffffff8008a5e9e0,FUN_ffffff800841b818,0,0,
                           s_sunxi_usb_udc_ffffff80086f6ab0,&DAT_ffffff8008a5dfd8);
        if (iVar2 == 0) {
          if (DAT_ffffff8008a5e718 == 0) {
            return 0;
          }
          if (DAT_ffffff8008ad2140 == '\0') {
            return 0;
          }
          FUN_ffffff800841a670(&DAT_ffffff8008a5e430);
          FUN_ffffff800841a488(1);
          return 0;
        }
        FUN_ffffff80080fcfec
                  (s_ERR__cannot_get_irq__i__err__d_ffffff80087ce348,DAT_ffffff8008a5e9e0,iVar2);
      }
      else {
        FUN_ffffff80080fcfec(s_ERR__sunxi_udc_dma_probe_failef_ffffff80087ce320);
      }
      uVar3 = 0xfffffff0;
      FUN_ffffff800841d380(&DAT_ffffff8008a5dfd8);
      FUN_ffffff800841ccb8(&DAT_ffffff8008ad2080);
    }
    else {
      uVar3 = 0xffffffff;
      FUN_ffffff80080fcfec(s_ERR__sunxi_udc_bsp_init_failed_ffffff80087ce300);
    }
  }
  return uVar3;
}


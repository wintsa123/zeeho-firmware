// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2a38 处的操作。
// rea decompile_all
// name: FUN_ffffff80083a2538
// address: 0xffffff80083a2538
// body: available
// range: 0xffffff80083a2538-0xffffff80083a2653 inclusive
// range: 0xffffff80083a2658-0xffffff80083a26ab inclusive
// range: 0xffffff80083a26b0-0xffffff80083a26fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083a2538(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  uVar1 = sp_el0;
  FUN_ffffff800804f088(uVar1,2);
  do {
    if (*(int *)(param_1 + 0x2a38) == 0) {
      FUN_ffffff800806dd28(auStack_28,0);
      while (lVar4 = FUN_ffffff800806df28(param_1 + 0x2ab8,auStack_28,1),
            *(int *)(param_1 + 0x2a38) == 0) {
        if (lVar4 != 0) {
          if ((int)lVar4 == -0x200) goto LAB_ffffff80083a2618;
          goto LAB_ffffff80083a258c;
        }
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(param_1 + 0x2ab8,auStack_28);
    }
LAB_ffffff80083a258c:
    iVar2 = _DAT_ffffff8008ad0304;
    *(undefined4 *)(param_1 + 0x2a38) = 0;
    if (iVar2 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bca48,s_spi_tx_work_handler_ffffff80086eccb0,0x161);
    }
    FUN_ffffff80083a2060(param_1,0,0xff);
    FUN_ffffff80082ab2d8(*(undefined4 *)(*(long *)(param_1 + 0x2ad0) + 100));
    cVar3 = FUN_ffffff80082ab808();
    while (cVar3 == '\0') {
      while( true ) {
        FUN_ffffff8008682b58(0x1194,0x12c0);
        FUN_ffffff80083a2060(param_1,0,0xff);
        FUN_ffffff80082ab2d8(*(undefined4 *)(*(long *)(param_1 + 0x2ad0) + 100));
        cVar3 = FUN_ffffff80082ab808();
        if (_DAT_ffffff8008ad0304 != 0) break;
        if (cVar3 != '\0') goto LAB_ffffff80083a2604;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087bca70,s_spi_tx_work_handler_ffffff80086eccb0,0x16b,cVar3)
      ;
    }
LAB_ffffff80083a2604:
    if (_DAT_ffffff8008ad0304 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bcac0,s_spi_tx_work_handler_ffffff80086eccb0,0x171);
    }
    FUN_ffffff800807e750(*(undefined4 *)(*(long *)(param_1 + 0x2ad0) + 0x68));
LAB_ffffff80083a2618:
    cVar3 = FUN_ffffff8008042b98();
    if (cVar3 != '\0') {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bcaf0,s_cfcp_read_kthread_ffffff80086eccc8,0x18b);
      return 1;
    }
  } while( true );
}


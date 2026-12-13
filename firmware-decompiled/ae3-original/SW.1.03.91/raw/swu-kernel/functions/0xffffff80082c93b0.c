// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008684008。
// rea decompile_all
// name: FUN_ffffff80082c93b0
// address: 0xffffff80082c93b0
// body: available
// range: 0xffffff80082c93b0-0xffffff80082c946b inclusive
// range: 0xffffff80082c9470-0xffffff80082c956f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082c93b0(uint param_1,char param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar5 = (ulong)param_1;
  FUN_ffffff8008014090();
  if (param_2 == '\0') {
    lVar3 = uVar5 * 0x380;
    uVar2 = FUN_ffffff8008683c10(&DAT_ffffff8008ac14ec + lVar3);
    *(int *)(lVar3 + -0x7ff753eb18) = *(int *)(lVar3 + -0x7ff753eb18) + -1;
    FUN_ffffff8008684008(&DAT_ffffff8008ac14ec + lVar3,uVar2);
  }
  else {
    uVar4 = 0;
    puVar1 = &DAT_ffffff8008ac14ec + uVar5 * 0x380;
    do {
      uVar4 = uVar4 + 1;
      uVar2 = FUN_ffffff8008683c10(puVar1);
      if (*(char *)(uVar5 * 0x380 + -0x7ff753eb20) == '\0') {
        *(int *)(uVar5 * 0x380 + -0x7ff753eb18) = *(int *)(uVar5 * 0x380 + -0x7ff753eb18) + 1;
        FUN_ffffff8008684008(puVar1,uVar2);
        goto LAB_ffffff80082c9440;
      }
      FUN_ffffff8008684008(puVar1,uVar2);
      FUN_ffffff80082d8390(10);
    } while (uVar4 < 0x32);
    if (_DAT_ffffff8008ac1f60 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_bsp_disp_shadow_protect_ffffff80086cbcf8,0x29b);
      FUN_ffffff80080fcfec(&DAT_ffffff80087acd98);
    }
    uVar2 = FUN_ffffff8008683c10(puVar1);
    *(int *)(uVar5 * 0x380 + -0x7ff753eb18) = *(int *)(uVar5 * 0x380 + -0x7ff753eb18) + 1;
    FUN_ffffff8008684008(puVar1,uVar2);
  }
LAB_ffffff80082c9440:
  if (_DAT_ffffff8008ac1f60 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_bsp_disp_shadow_protect_ffffff80086cbcf8,0x2a7);
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087acdc0,param_1,param_2,*(undefined4 *)(uVar5 * 0x380 + -0x7ff753eb18))
    ;
  }
  return 0;
}


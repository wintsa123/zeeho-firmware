// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083339e8
// address: 0xffffff80083339e8
// body: available
// range: 0xffffff80083339e8-0xffffff8008333a2b inclusive
// range: 0xffffff8008333a30-0xffffff8008333aeb inclusive
// range: 0xffffff8008333af0-0xffffff8008333afb inclusive
// range: 0xffffff8008333b00-0xffffff8008333b0b inclusive
// range: 0xffffff8008333b10-0xffffff8008333b33 inclusive
// range: 0xffffff8008333b38-0xffffff8008333b83 inclusive
// range: 0xffffff8008333b88-0xffffff8008333bc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083339e8(long param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  code *pcVar7;
  
  FUN_ffffff8008014090();
  cVar1 = FUN_ffffff80080abf30(*(undefined8 *)(param_1 + 0x10));
  if (cVar1 == '\0') {
    lVar4 = -0x13;
  }
  else {
    lVar5 = FUN_ffffff80083337f8(param_1,param_2);
    if (lVar5 == 0) {
      lVar4 = -0xc;
    }
    else {
      FUN_ffffff800833c0b8();
      pcVar7 = *(code **)(*(long *)(param_1 + 0xa0) + 8);
      if (pcVar7 == (code *)0x0) {
        iVar2 = FUN_ffffff800832fc18(param_1,lVar5);
      }
      else {
        iVar2 = (*pcVar7)();
      }
      if (-1 < iVar2) {
        if (((*(long *)(lVar5 + 0x2e0) == 0) &&
            (lVar4 = *(long *)(*(long *)(param_1 + 0x88) + (long)param_2 * 8),
            *(long *)(lVar5 + 0x2e0) = lVar4, lVar4 == 0)) &&
           (iVar2 = FUN_ffffff8008277110(&DAT_ffffff8008a41eb8,s_tty_init_dev_ffffff80086e76b8),
           iVar2 != 0)) {
          FUN_ffffff80080fcfec
                    (s__s___s_driver_does_not_set_tty_>_ffffff80087b3ce0,
                     s_tty_init_dev_ffffff80086e76b8,*(undefined8 *)(*(long *)(lVar5 + 0x10) + 0x20)
                    );
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008333b84);
          (*pcVar7)();
        }
        iVar2 = FUN_ffffff800833a058(lVar5,0x4e2);
        if (iVar2 == 0) {
          *(long *)(*(long *)(lVar5 + 0x2e0) + 0x98) = lVar5;
          iVar2 = FUN_ffffff800833a480(lVar5,*(undefined8 *)(lVar5 + 0x218));
          if (iVar2 == 0) {
            FUN_ffffff800833a0a8(lVar5);
            return lVar5;
          }
          FUN_ffffff800833a0a8(lVar5);
          iVar3 = FUN_ffffff8008277110(&DAT_ffffff8008a41ee0,s_tty_init_dev_ffffff80086e76b8);
          if (iVar3 != 0) {
            if (*(long *)(lVar5 + 0x10) == 0) {
              puVar6 = &DAT_ffffff800879ae00;
            }
            else {
              puVar6 = *(undefined1 **)(*(long *)(lVar5 + 0x10) + 0x20);
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087b3d40,puVar6,lVar5 + 400,iVar2,param_2);
          }
        }
        FUN_ffffff800833c160(lVar5);
        FUN_ffffff800832fcf8(lVar5,param_2);
        return (long)iVar2;
      }
      lVar4 = (long)iVar2;
      FUN_ffffff800833c160(lVar5);
      FUN_ffffff800832fca8(lVar5);
    }
    FUN_ffffff80080ac0f8(*(undefined8 *)(param_1 + 0x10));
  }
  return lVar4;
}


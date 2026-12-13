// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800843ebb0
// address: 0xffffff800843ebb0
// body: available
// range: 0xffffff800843ebb0-0xffffff800843ec13 inclusive
// range: 0xffffff800843ec18-0xffffff800843ec93 inclusive
// range: 0xffffff800843ec98-0xffffff800843ed1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800843ebb0(undefined4 *param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  ushort uVar6;
  
  FUN_ffffff8008014090();
  if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d29a0,s_i2c_sunxi_send_msgs_ffffff80086f9518,0x395,*param_1,
               *(undefined2 *)(param_3 + 4));
  }
  uVar6 = 0;
  cVar5 = -1;
  if (*(short *)(param_3 + 4) != 0) {
LAB_ffffff800843ec24:
    do {
      iVar3 = FUN_ffffff800843c890(*param_2);
      if (iVar3 < 0x20) {
        if (cVar5 == '\0') {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d2e40,s_i2c_sunxi_send_msgs_ffffff80086f9518,0x3a2,*param_1);
          return 0xffffffea;
        }
      }
      else {
        if (cVar5 != '\0') {
          cVar5 = cVar5 + -1;
          goto LAB_ffffff800843ec24;
        }
        cVar5 = -1;
      }
      DataSynchronizationBarrier(3,2,0);
      uVar2 = *(undefined1 *)(*(long *)(param_3 + 8) + (ulong)uVar6);
      *(undefined1 *)(*param_2 + 0x300) = uVar2;
      if ((DAT_ffffff8008a60f78 >> 4 & 1) != 0) {
        uVar1 = *param_1;
        uVar4 = FUN_ffffff800843c890();
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d2e00,s_i2c_sunxi_send_msgs_ffffff80086f9518,0x39f,uVar1,uVar6,
                   uVar2,uVar4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_3 + 4));
  }
  return 0;
}


// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff80082b78b0。
// rea decompile_all
// name: FUN_ffffff80082b79a0
// address: 0xffffff80082b79a0
// body: available
// range: 0xffffff80082b79a0-0xffffff80082b7b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082b79a0(uint *param_1,undefined8 param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long *plVar9;
  uint *puVar10;
  
  FUN_ffffff8008014090();
  plVar9 = &DAT_ffffff80089bf4d0;
  do {
    lVar3 = *plVar9;
    if ((lVar3 != 0) && ((*(uint *)(lVar3 + 8) >> 0x13 & 1) != 0)) {
      puVar10 = *(uint **)(lVar3 + 0x300);
      if ((param_1 != (uint *)0x0 && puVar10 != (uint *)0x0) && (uVar2 = *param_1, uVar2 != 0)) {
        uVar5 = *puVar10;
        uVar8 = 0;
        do {
          if (uVar5 != 0) {
            uVar7 = *(ulong *)(param_1 + (long)(int)uVar8 * 4 + 2);
            uVar2 = 0;
            do {
              uVar1 = uVar2 + 1;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa1e8,*(undefined8 *)(puVar10 + (long)(int)uVar2 * 4 + 2),
                         *(undefined8 *)(puVar10 + (long)(int)uVar2 * 4 + 4),uVar7,
                         *(undefined8 *)(param_1 + (long)(int)uVar8 * 4 + 4));
              uVar6 = *(ulong *)(puVar10 + (long)(int)uVar2 * 4 + 2);
              uVar7 = *(ulong *)(param_1 + (long)(int)uVar8 * 4 + 2);
              if ((uVar6 == uVar7) ||
                 ((uVar7 < uVar6 && (uVar6 < uVar7 + *(long *)(param_1 + (long)(int)uVar8 * 4 + 4)))
                 )) goto LAB_ffffff80082b7ae4;
              uVar5 = *puVar10;
              uVar2 = uVar1;
            } while (uVar1 < uVar5);
            uVar2 = *param_1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar2);
      }
      if ((((param_3 & puVar10 != (uint *)0x0) != 0) && (*puVar10 != 0)) &&
         (*(long *)(puVar10 + 2) == 0xa0000)) {
LAB_ffffff80082b7ae4:
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa220,param_2,*plVar9 + 0x100);
        uVar4 = FUN_ffffff80082b78b0(*plVar9);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
    }
    plVar9 = plVar9 + 1;
    if (plVar9 == (long *)&DAT_ffffff80089bf5d0) {
      return 0;
    }
  } while( true );
}


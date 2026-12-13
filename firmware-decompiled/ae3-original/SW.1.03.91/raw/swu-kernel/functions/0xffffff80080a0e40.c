// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80080a0e40
// address: 0xffffff80080a0e40
// body: available
// range: 0xffffff80080a0e40-0xffffff80080a0ecb inclusive
// range: 0xffffff80080a0ed0-0xffffff80080a0f2b inclusive
// range: 0xffffff80080a0f30-0xffffff80080a0fd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a0e40(undefined8 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008aacab0);
  ppuVar7 = (undefined **)*param_1;
  lVar3 = tpidr_el1;
  if (*(int *)(ppuVar7 + 7) == 0) {
    puVar1 = ppuVar7[0x17];
    plVar2 = (long *)ppuVar7[0x18];
    *(long **)(puVar1 + 8) = plVar2;
    *plVar2 = (long)puVar1;
    ppuVar7[0x17] = (undefined *)(ppuVar7 + 0x17);
    ppuVar7[0x18] = (undefined *)(ppuVar7 + 0x17);
    *(undefined4 *)(param_1 + 1) = 0;
    FUN_ffffff8008683fb8(0xffffff8008aacab0);
    return;
  }
  if ((ppuVar7 ==
       *(undefined ***)
        (&DAT_ffffff800897f5b0 + (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar3)]))
     && (ppuVar8 = (undefined **)0x0,
        ppuVar6 = (undefined **)
                  PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8,
        (undefined **)PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8
        != &PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8)) {
    do {
      ppuVar5 = ppuVar6 + -0x17;
      if ((ppuVar7 != ppuVar5) &&
         (((*(int *)(ppuVar6 + -0x10) == 0 &&
           (cVar4 = FUN_ffffff80080a1df0(ppuVar8,ppuVar5), cVar4 != '\0')) &&
          (cVar4 = FUN_ffffff80080abf30(ppuVar6[2]), cVar4 != '\0')))) {
        if (ppuVar8 == (undefined **)0x0) {
          ppuVar8 = ppuVar5;
        }
        else {
          FUN_ffffff80080ac0f8(ppuVar8[0x19]);
          ppuVar8 = ppuVar5;
        }
      }
      ppuVar6 = (undefined **)*ppuVar6;
    } while (ppuVar6 !=
             &PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8);
    if (ppuVar8 != (undefined **)0x0) {
      FUN_ffffff80080a1d60(ppuVar8);
      puVar1 = ppuVar7[0x17];
      plVar2 = (long *)ppuVar7[0x18];
      *(long **)(puVar1 + 8) = plVar2;
      *plVar2 = (long)puVar1;
      ppuVar7[0x17] = (undefined *)(ppuVar7 + 0x17);
      ppuVar7[0x18] = (undefined *)(ppuVar7 + 0x17);
      *(undefined4 *)(param_1 + 1) = 0;
      FUN_ffffff8008683fb8(0xffffff8008aacab0);
      return;
    }
  }
  *(undefined4 *)(param_1 + 1) = 0xfffffff0;
  FUN_ffffff8008683fb8(0xffffff8008aacab0);
  return;
}


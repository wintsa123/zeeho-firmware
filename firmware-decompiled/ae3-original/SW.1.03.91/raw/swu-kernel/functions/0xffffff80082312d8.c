// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681d60、FUN_ffffff8008071a08。
// rea decompile_all
// name: FUN_ffffff80082312d8
// address: 0xffffff80082312d8
// body: available
// range: 0xffffff80082312d8-0xffffff800823144b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082312d8(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  plVar4 = (long *)(param_1 + 0x5e8);
  FUN_ffffff8008014090();
  lVar6 = *(long *)(*(long *)(param_1 + 0x608) + 0x10);
  if (plVar4 != *(long **)(param_1 + 0x5e8)) {
    if (*(int *)(lVar6 + 0x16c) == 0) {
      FUN_ffffff8008681d60(lVar6 + 0xd0);
      plVar5 = *(long **)(param_1 + 0x5e8);
      if (plVar4 != *(long **)(param_1 + 0x5e8)) {
        do {
          plVar3 = (long *)*plVar5;
          plVar5[-1] = 0;
          plVar5 = plVar3;
        } while (plVar4 != plVar3);
        plVar4 = *(long **)(param_1 + 0x5e8);
      }
      puVar2 = *(undefined8 **)(param_1 + 0x5f0);
      plVar4[1] = (long)puVar2;
      *puVar2 = plVar4;
      *(undefined1 **)(param_1 + 0x5e8) = &DAT_dead000000000100;
      *(undefined1 **)(param_1 + 0x5f0) = &DAT_dead000000000200;
      FUN_ffffff8008071a08(lVar6 + 0xd0);
      return;
    }
    FUN_ffffff8008681dc8(lVar6 + 0xd0);
    plVar5 = *(long **)(param_1 + 0x5e8);
    plVar3 = (long *)*plVar5;
    if (plVar4 != plVar5) {
      do {
        plVar1 = plVar3;
        plVar5[-1] = 0;
        if ((plVar5[-8] == 0) &&
           ((*(int *)(lVar6 + 0x16c) != 0 || ((*(ushort *)(plVar5 + -0xc) >> 9 & 1) != 0)))) {
          FUN_ffffff8008086b80();
          FUN_ffffff8008683b40(plVar5 + -0x10);
          FUN_ffffff80082305e8(lVar6,plVar5 + -0x10);
        }
        plVar3 = (long *)*plVar1;
        plVar5 = plVar1;
      } while (plVar4 != plVar1);
      plVar4 = *(long **)(param_1 + 0x5e8);
    }
    puVar2 = *(undefined8 **)(param_1 + 0x5f0);
    plVar4[1] = (long)puVar2;
    *puVar2 = plVar4;
    *(undefined1 **)(param_1 + 0x5e8) = &DAT_dead000000000100;
    *(undefined1 **)(param_1 + 0x5f0) = &DAT_dead000000000200;
    FUN_ffffff8008071a58(lVar6 + 0xd0);
  }
  return;
}


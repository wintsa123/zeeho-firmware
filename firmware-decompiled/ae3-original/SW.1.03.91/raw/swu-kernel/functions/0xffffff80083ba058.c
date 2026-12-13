// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008684008。
// rea decompile_all
// name: FUN_ffffff80083ba058
// address: 0xffffff80083ba058
// body: available
// range: 0xffffff80083ba058-0xffffff80083ba187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083ba058(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  
  plVar7 = (long *)(param_1 + -0x6f0);
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + -0x560);
  uVar5 = FUN_ffffff8008683c10(*(undefined8 *)(*plVar7 + 0x58));
  lVar1 = *(long *)(param_1 + -0x6e0);
  plVar2 = *(long **)(param_1 + -0x6d8);
  *(long **)(lVar1 + 8) = plVar2;
  *plVar2 = lVar1;
  *(undefined1 **)(param_1 + -0x6e0) = &DAT_dead000000000100;
  *(undefined1 **)(param_1 + -0x6d8) = &DAT_dead000000000200;
  lVar1 = *(long *)(param_1 + -0x6d0);
  plVar2 = *(long **)(param_1 + -0x6c8);
  *(long **)(lVar1 + 8) = plVar2;
  *plVar2 = lVar1;
  *(undefined1 **)(param_1 + -0x6d0) = &DAT_dead000000000100;
  *(undefined1 **)(param_1 + -0x6c8) = &DAT_dead000000000200;
  lVar1 = *(long *)(param_1 + -0x6a0);
  plVar2 = *(long **)(param_1 + -0x698);
  *(long **)(lVar1 + 8) = plVar2;
  *plVar2 = lVar1;
  *(undefined1 **)(param_1 + -0x6a0) = &DAT_dead000000000100;
  *(undefined1 **)(param_1 + -0x698) = &DAT_dead000000000200;
  FUN_ffffff8008684008(*(undefined8 *)(*plVar7 + 0x58),uVar5);
  FUN_ffffff800803d740(param_1 + -0x590);
  puVar3 = *(undefined8 **)(param_1 + -0x5a0);
  puVar4 = (undefined8 *)**(undefined8 **)(param_1 + -0x5a0);
  while (puVar3 != (undefined8 *)(param_1 + -0x5a0)) {
    puVar6 = (undefined8 *)puVar3[1];
    puVar4[1] = puVar6;
    *puVar6 = puVar4;
    *puVar3 = &DAT_dead000000000100;
    puVar3[1] = &DAT_dead000000000200;
    FUN_ffffff8008151e68(puVar3 + -1);
    puVar3 = puVar4;
    puVar4 = (undefined8 *)*puVar4;
  }
  FUN_ffffff8008249a88(*(undefined8 *)(param_1 + -0x6e8));
  *(undefined8 *)(param_1 + -0x6e8) = 0;
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + -0x5f0));
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + -0x5e0));
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + -0x618));
  FUN_ffffff8008151e68(plVar7);
  if (lVar8 != 0) {
    FUN_ffffff80083704c8(lVar8);
  }
  return;
}


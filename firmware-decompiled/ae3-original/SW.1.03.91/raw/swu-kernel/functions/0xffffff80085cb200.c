// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008683c80。
// rea decompile_all
// name: FUN_ffffff80085cb200
// address: 0xffffff80085cb200
// body: available
// range: 0xffffff80085cb200-0xffffff80085cb313 inclusive
// range: 0xffffff80085cb318-0xffffff80085cb34f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80085cb200(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  
  lVar5 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar5 = *(long *)(param_1 + 0x2a8);
  }
  FUN_ffffff8008086b80();
  plVar6 = *(long **)(lVar5 + 0x58);
  if (plVar6 != (long *)0x0) {
    do {
      if (*param_2 == *plVar6 && param_2[1] == plVar6[1]) {
        FUN_ffffff8008683c80(plVar6 + 4);
        lVar5 = plVar6[5];
        if (lVar5 == 0) {
          bVar3 = *(int *)((long)plVar6 + 0x24) == 0;
          goto LAB_ffffff80085cb2f4;
        }
        uVar2 = *(uint *)(lVar5 + 4);
        if (uVar2 == 0) goto LAB_ffffff80085cb2d4;
        uVar4 = 0;
        if (param_3[1] != *(long *)(lVar5 + 0x10) || *param_3 != *(long *)(lVar5 + 8))
        goto LAB_ffffff80085cb2c4;
        bVar3 = true;
        goto LAB_ffffff80085cb2d8;
      }
      plVar6 = (long *)plVar6[3];
    } while (plVar6 != (long *)0x0);
  }
  FUN_ffffff8008086d88();
  return true;
LAB_ffffff80085cb2d4:
  bVar3 = false;
  goto LAB_ffffff80085cb2d8;
  while (*param_3 != *(long *)(lVar1 + 8) || param_3[1] != *(long *)(lVar1 + 0x10)) {
LAB_ffffff80085cb2c4:
    uVar4 = uVar4 + 1;
    bVar3 = uVar4 < uVar2;
    lVar1 = lVar5 + (long)(int)uVar4 * 0x10;
    if (uVar4 == uVar2) goto LAB_ffffff80085cb2d4;
  }
LAB_ffffff80085cb2d8:
  if (*(int *)((long)plVar6 + 0x24) != 1) {
    bVar3 = (bool)(bVar3 & *(int *)((long)plVar6 + 0x24) == 0 ^ 1);
  }
LAB_ffffff80085cb2f4:
  FUN_ffffff8008684100(plVar6 + 4);
  FUN_ffffff8008086d88();
  return bVar3;
}


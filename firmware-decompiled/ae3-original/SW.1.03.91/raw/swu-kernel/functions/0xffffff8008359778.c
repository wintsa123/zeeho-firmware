// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008285900。
// rea decompile_all
// name: FUN_ffffff8008359778
// address: 0xffffff8008359778
// body: available
// range: 0xffffff8008359778-0xffffff800835987b inclusive
// range: 0xffffff8008359880-0xffffff80083598a3 inclusive
// range: 0xffffff80083598a8-0xffffff8008359947 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008359778(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint *puVar6;
  
  FUN_ffffff8008014090();
  puVar6 = param_1 + 6;
  uVar1 = *param_1;
  *(uint **)(param_1 + 6) = puVar6;
  *(uint **)(param_1 + 8) = puVar6;
  FUN_ffffff8008681820(&DAT_ffffff8008a47330);
  if (uVar1 == 0xff) {
    uVar5 = FUN_ffffff8008285900(0xffffff8008acf8d0,0x40,0);
    if (0x3f < (int)uVar5) goto LAB_ffffff8008359880;
    *param_1 = 0x3f - (int)uVar5;
    FUN_ffffff800826f480(uVar5,0xffffff8008acf8d0);
    uVar4 = FUN_ffffff8008372750
                      (_DAT_ffffff8008acf8d8,*(undefined8 *)(param_1 + 10),*param_1 | 0xa00000,
                       param_1,*(undefined8 *)(param_1 + 0xe),
                       s__02i__02i___s____s_ffffff80087de168 + 0x10,*(undefined8 *)(param_1 + 2));
    *(ulong *)(param_1 + 0xc) = uVar4;
    if (0xfffffffffffff000 < uVar4) {
      if (0x3f - *param_1 < 0x40) {
        FUN_ffffff800826f450(0x3f - *param_1,0xffffff8008acf8d0);
        uVar4 = *(ulong *)(param_1 + 0xc);
      }
      *param_1 = 0xff;
      goto LAB_ffffff800835992c;
    }
  }
  else {
    if ((uint **)DAT_ffffff8008a47358 != &DAT_ffffff8008a47358) {
      uVar1 = DAT_ffffff8008a47358[-6];
      puVar3 = DAT_ffffff8008a47358;
      while (*param_1 != uVar1) {
        puVar3 = *(uint **)puVar3;
        if ((uint **)puVar3 == &DAT_ffffff8008a47358) goto LAB_ffffff8008359804;
        uVar1 = puVar3[-6];
      }
LAB_ffffff8008359880:
      FUN_ffffff8008681908(&DAT_ffffff8008a47330);
      return 0xfffffff0;
    }
LAB_ffffff8008359804:
    uVar4 = FUN_ffffff8008372750
                      (_DAT_ffffff8008acf8d8,*(undefined8 *)(param_1 + 10),*param_1 | 0xa00000,
                       param_1,*(undefined8 *)(param_1 + 0xe),
                       s__02i__02i___s____s_ffffff80087de168 + 0x10,*(undefined8 *)(param_1 + 2));
    *(ulong *)(param_1 + 0xc) = uVar4;
    if (0xfffffffffffff000 < uVar4) {
LAB_ffffff800835992c:
      uVar4 = uVar4 & 0xffffffff;
      goto LAB_ffffff800835985c;
    }
  }
  puVar2 = DAT_ffffff8008a47358;
  uVar4 = 0;
  puVar3 = DAT_ffffff8008a47358 + 2;
  DAT_ffffff8008a47358 = puVar6;
  *(uint **)puVar3 = puVar6;
  *(uint **)(param_1 + 6) = puVar2;
  *(uint ***)(param_1 + 8) = &DAT_ffffff8008a47358;
LAB_ffffff800835985c:
  FUN_ffffff8008681908(&DAT_ffffff8008a47330);
  return uVar4;
}


// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff800843b9f8
// address: 0xffffff800843b9f8
// body: available
// range: 0xffffff800843b9f8-0xffffff800843baeb inclusive
// range: 0xffffff800843baf0-0xffffff800843bb5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800843b9f8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  if (*(uint *)(param_1 + 0x2b0) < 0xfffff) {
    puVar2 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x88);
    if (puVar2 == (undefined8 *)0x0) {
      return 0xfffffff4;
    }
    puVar2[2] = param_1 + -0x70;
    FUN_ffffff8008683b40(0xffffff8008ad2440);
    puVar1 = DAT_ffffff8008a60f18;
    DAT_ffffff8008a60f18 = puVar2;
    *puVar2 = &DAT_ffffff8008a60f10;
    puVar2[1] = puVar1;
    *puVar1 = puVar2;
    FUN_ffffff8008683fb8(0xffffff8008ad2440);
    uVar3 = (ulong)puVar2 & 0xffffffff;
    if (puVar2 < (undefined8 *)0xfffffffffffff001) {
      puVar1 = puVar2 + 4;
      FUN_ffffff80081609c0(puVar1,&DAT_ffffff80086f9030);
      puVar2[0xc] = 0;
      uVar4 = FUN_ffffff8008160748(puVar1,*(uint *)(param_1 + 0x2b0) | 0x5900000,1);
      uVar3 = uVar4 & 0xffffffff;
      if ((int)uVar4 == 0) {
        uVar3 = FUN_ffffff80083726b0
                          (_DAT_ffffff8008ad2448,param_1,*(uint *)(param_1 + 0x2b0) | 0x5900000,0,
                           s_i2c__d_ffffff80087d1bc8);
        puVar2[3] = uVar3;
        if (uVar3 < 0xfffffffffffff001) {
          return 0;
        }
        FUN_ffffff80081607c0(puVar1);
      }
      FUN_ffffff800843ace0(puVar2);
      uVar3 = uVar3 & 0xffffffff;
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d1fb0);
    uVar3 = 0xffffffed;
  }
  return uVar3;
}


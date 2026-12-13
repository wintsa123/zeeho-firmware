// 功能：功能未能确认；检查 _DAT_ffffff8008a9f4a8 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008854200
// address: 0xffffff8008854200
// body: available
// range: 0xffffff8008854200-0xffffff800885429f inclusive
// range: 0xffffff80088542b8-0xffffff800885434f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008854200(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined1 auStack_8 [8];
  
  if (param_1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087851a0);
  }
  else {
    for (ppuVar5 = &PTR_DAT_ffffff80088c1f10; puVar6 = *ppuVar5, puVar6 != (undefined *)0x0;
        ppuVar5 = ppuVar5 + 2) {
      lVar3 = FUN_ffffff8008270990(puVar6);
      iVar2 = FUN_ffffff8008270a20(param_1,puVar6,lVar3);
      if (iVar2 == 0) {
        iVar2 = FUN_ffffff8008270a20(param_1 + lVar3,&DAT_ffffff80087851c8,3);
        if ((iVar2 == 0) &&
           (uVar4 = FUN_ffffff8008279898(param_1 + lVar3 + 1,auStack_8,0x10), uVar4 != 0)) {
          uVar1 = 0xe8000000000f07;
          if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
            uVar1 = 0xe8000000000707;
          }
          FUN_ffffff800801b1c0(0x401,uVar4,uVar1);
          _DAT_ffffff8008a9f798 = uVar4 & 0xfff | 0xffffffbefe7ff000;
        }
        _DAT_ffffff8008a9f7a0 = ppuVar5[1];
        _DAT_ffffff8008aa41d8 = s_earlycon_ffffff80089c7f48;
        FUN_ffffff800807b088(s_earlycon_ffffff80089c7f48);
        return 0;
      }
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087851d0,param_1);
  }
  return 0;
}


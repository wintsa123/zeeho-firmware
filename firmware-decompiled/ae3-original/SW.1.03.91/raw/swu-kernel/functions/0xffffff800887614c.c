// 功能：功能未能确认；函数体调用了 FUN_ffffff800825d6a8、FUN_ffffff80083ddf10。
// rea decompile_all
// name: FUN_ffffff800887614c
// address: 0xffffff800887614c
// body: available
// range: 0xffffff800887614c-0xffffff80088762d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800887614c(void)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined1 auStack_48 [56];
  undefined8 local_10;
  
  uVar3 = FUN_ffffff800825d6a8(0,s_ubiblock_ffffff80087c89f0);
  _DAT_ffffff8008ad1f30 = (int)uVar3;
  if (-1 < _DAT_ffffff8008ad1f30) {
    for (iVar5 = 0; iVar5 < DAT_ffffff8008893f70; iVar5 = iVar5 + 1) {
      lVar4 = (long)iVar5;
      iVar1 = (&DAT_ffffff8008893f78)[lVar4 * 0x12];
      if (iVar1 == -1) {
        uVar3 = FUN_ffffff80083ddf10(&DAT_ffffff8008893f80 + lVar4 * 0x48,1);
      }
      else if ((&DAT_ffffff8008893f7c)[lVar4 * 0x12] == -1) {
        uVar3 = FUN_ffffff80083ddcd0(iVar1,&DAT_ffffff8008893f80 + lVar4 * 0x48,1);
      }
      else {
        uVar3 = FUN_ffffff80083ddc60(iVar1,(&DAT_ffffff8008893f7c)[lVar4 * 0x12],1);
      }
      if (uVar3 < 0xfffffffffffff001) {
        FUN_ffffff80083dcef8(uVar3,auStack_48);
        FUN_ffffff80083dd078(uVar3);
        iVar1 = FUN_ffffff80083e9290(auStack_48);
        if (iVar1 != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c8a38,local_10,(&DAT_ffffff8008893f78)[lVar4 * 0x12],
                     (&DAT_ffffff8008893f7c)[lVar4 * 0x12],iVar1);
        }
      }
      else {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c8a00,(&DAT_ffffff8008893f78)[lVar4 * 0x12],
                   (&DAT_ffffff8008893f7c)[lVar4 * 0x12],uVar3);
      }
    }
    uVar2 = FUN_ffffff80083dd638(&DAT_ffffff8008a59b68,1);
    uVar3 = 0;
    if (uVar2 != 0) {
      FUN_ffffff800825d840(_DAT_ffffff8008ad1f30,s_ubiblock_ffffff80087c89f0);
      FUN_ffffff80084837f0();
      uVar3 = (ulong)uVar2;
    }
  }
  return uVar3;
}


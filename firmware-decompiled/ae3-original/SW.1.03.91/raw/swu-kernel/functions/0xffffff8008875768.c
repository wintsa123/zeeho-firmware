// 功能：功能未能确认；函数体调用了 FUN_ffffff80083c0618、FUN_ffffff800825d6a8。
// rea decompile_all
// name: FUN_ffffff8008875768
// address: 0xffffff8008875768
// body: available
// range: 0xffffff8008875768-0xffffff80088758eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008875768(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  do {
    uVar3 = FUN_ffffff80083c0618(iVar2);
    iVar1 = FUN_ffffff800825d6a8(uVar3,&DAT_ffffff80087a5a38);
    if (iVar1 == 0) {
      iVar4 = iVar4 + 1;
      uVar3 = FUN_ffffff80083c0618(iVar2);
      FUN_ffffff800825d938(uVar3,0x10,0,FUN_ffffff80083bee60,0,0);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  iVar2 = -0x13;
  if (iVar4 != 0) {
    iVar2 = FUN_ffffff8008376928(&PTR_DAT_ffffff8008a58970,&DAT_ffffff8008ad1120);
    if (iVar2 == 0) {
      _DAT_ffffff8008ad1118 = FUN_ffffff8008127c68(s_sd_ext_cdb_ffffff80087c1b00,0x20,0,0,0);
      if (_DAT_ffffff8008ad1118 == 0) {
        iVar2 = -0xc;
        FUN_ffffff80080fcfec(&DAT_ffffff80087c1b10);
      }
      else {
        _DAT_ffffff8008ad1110 =
             FUN_ffffff8008103068(2,FUN_ffffff8008102c48,FUN_ffffff8008102c80,_DAT_ffffff8008ad1118)
        ;
        if (_DAT_ffffff8008ad1110 == 0) {
          iVar2 = -0xc;
          FUN_ffffff80080fcfec(&DAT_ffffff80087c1b38);
        }
        else {
          iVar2 = FUN_ffffff80083baa70(&PTR_s_rypto_il_tab_ffffff8008825a37_1_ffffff8008a588d0);
          if (iVar2 == 0) {
            return 0;
          }
          FUN_ffffff8008102e88(_DAT_ffffff8008ad1110);
        }
        FUN_ffffff8008127258(_DAT_ffffff8008ad1118);
      }
      FUN_ffffff8008376bc0(&PTR_DAT_ffffff8008a58970);
    }
    iVar4 = 0;
    do {
      iVar1 = iVar4 + 1;
      uVar3 = FUN_ffffff80083c0618(iVar4);
      FUN_ffffff800825d840(uVar3,&DAT_ffffff80087a5a38);
      iVar4 = iVar1;
    } while (iVar1 != 0x10);
  }
  return iVar2;
}


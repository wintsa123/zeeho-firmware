// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80084f9cd8
// address: 0xffffff80084f9cd8
// body: available
// range: 0xffffff80084f9cd8-0xffffff80084f9e1b inclusive
// range: 0xffffff80084f9e20-0xffffff80084f9e3b inclusive
// range: 0xffffff80084f9e40-0xffffff80084f9e6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80084f9cd8(int param_1)

{
  long ***ppplVar1;
  long ***ppplVar2;
  long ****pppplVar3;
  long ****pppplVar4;
  char cVar5;
  long ****pppplVar6;
  long ****local_10;
  long ****local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    _DAT_ffffff8008ad6d38 = DAT_ffffff80089b6a80 + 0xfa;
  }
  else if ((DAT_ffffff80089b6a80 - _DAT_ffffff8008ad6d38) + 0xfa < 0) {
    _DAT_ffffff8008ad6d38 = DAT_ffffff80089b6a80;
  }
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  FUN_ffffff800826f450(0,&DAT_ffffff8008ad6d30);
  FUN_ffffff8008683ba8(0xffffff8008ad6d40);
  pppplVar4 = local_10;
  if ((long *****)DAT_ffffff8008a6c590 != &DAT_ffffff8008a6c590) {
    DAT_ffffff8008a6c590[1] = (long ***)&local_10;
    local_10 = DAT_ffffff8008a6c590;
    *DAT_ffffff8008a6c598 = (long ***)pppplVar4;
    pppplVar4[1] = (long ***)DAT_ffffff8008a6c598;
    DAT_ffffff8008a6c590 = (long ****)&DAT_ffffff8008a6c590;
    DAT_ffffff8008a6c598 = (long ****)&DAT_ffffff8008a6c590;
  }
  while (&local_10 != (long *****)local_10) {
    while( true ) {
      pppplVar4 = local_10;
      pppplVar6 = local_10 + -0x8f;
      ppplVar1 = *local_10;
      ppplVar2 = local_10[1];
      ppplVar1[1] = (long **)ppplVar2;
      *ppplVar2 = (long **)ppplVar1;
      *local_10 = (long ***)local_10;
      pppplVar4[1] = (long ***)pppplVar4;
      if ((param_1 == 0) ||
         (cVar5 = FUN_ffffff80084f9b70(pppplVar6), pppplVar3 = DAT_ffffff8008a6c598, cVar5 != '\0'))
      break;
      DAT_ffffff8008a6c598 = pppplVar4;
      *pppplVar4 = (long ***)&DAT_ffffff8008a6c590;
      pppplVar4[1] = (long ***)pppplVar3;
      *pppplVar3 = (long ***)pppplVar4;
      if (&local_10 == (long *****)local_10) goto LAB_ffffff80084f9ddc;
    }
    FUN_ffffff8008684060(0xffffff8008ad6d40);
    FUN_ffffff80084f9ab8(pppplVar6);
    FUN_ffffff8008683ba8(0xffffff8008ad6d40);
  }
LAB_ffffff80084f9ddc:
  if ((long *****)DAT_ffffff8008a6c590 != &DAT_ffffff8008a6c590) {
    FUN_ffffff80084f9c30(0);
  }
  FUN_ffffff8008684060(0xffffff8008ad6d40);
  return;
}


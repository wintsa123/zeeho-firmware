// 功能：功能未能确认；函数体调用了 FUN_ffffff8008127c68、FUN_ffffff800803f7d8。
// rea decompile_all
// name: FUN_ffffff800887d080
// address: 0xffffff800887d080
// body: available
// range: 0xffffff800887d080-0xffffff800887d1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800887d0f0 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff800887d104 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff800887d148 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 E
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800887d080(void)

{
  int iVar1;
  long lVar2;
  
  _DAT_ffffff8008ad6290 =
       FUN_ffffff8008127c68(s_net_namespace_ffffff80087e3730,0x1780,0x80,0x40000,0);
  _DAT_ffffff8008ad6258 =
       FUN_ffffff800803f7d8
                 (s__02i__02i___s____s_ffffff80087de168 + 0x10,0xe000a,1,0,0,
                  s_netns_ffffff80087e3740);
  if (_DAT_ffffff8008ad6258 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Could_not_create_netns_workq_ffffff80087e3748);
  }
  lVar2 = FUN_ffffff80084d5040();
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Could_not_allocate_generic_netns_ffffff80087e3768);
  }
  DAT_ffffff8008a6b590 = lVar2;
  FUN_ffffff8008681820(&DAT_ffffff8008a6a308);
  iVar1 = FUN_ffffff80084d5cb8(&DAT_ffffff8008a6a400,&DAT_ffffff80089cd650);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Could_not_setup_the_initial_netw_ffffff80087e3790);
  }
  FUN_ffffff80084f33e8();
  DAT_ffffff8008a6a418 = &DAT_ffffff8008a6a360;
  DAT_ffffff8008a6a420 = DAT_ffffff8008a6a368;
  *DAT_ffffff8008a6a368 = &DAT_ffffff8008a6a418;
  DAT_ffffff8008a6a368 = &DAT_ffffff8008a6a418;
  FUN_ffffff80084f3410();
  FUN_ffffff8008681908(&DAT_ffffff8008a6a308);
  FUN_ffffff80084d5fd0(&DAT_ffffff8008a6bb80);
  FUN_ffffff80084f35e8(0,0x58,FUN_ffffff80084d5788,0,0);
  FUN_ffffff80084f35e8(0,0x5a,FUN_ffffff80084d5928,FUN_ffffff80084d4e80,0);
  return 0;
}


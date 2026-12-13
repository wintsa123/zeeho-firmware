// 功能：功能未能确认；函数体调用了 FUN_ffffff80084d5fd0、FUN_ffffff80080fcb70。
// rea decompile_all
// name: FUN_ffffff800887d5fc
// address: 0xffffff800887d5fc
// body: available
// range: 0xffffff800887d5fc-0xffffff800887d7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800887d624 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800887d5fc(void)

{
  int iVar1;
  
  iVar1 = FUN_ffffff80084d5fd0(&DAT_ffffff8008a6c4b8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_rtnetlink_init__cannot_initializ_ffffff80087e4980);
  }
  FUN_ffffff80084db098(&PTR_LAB_ffffff8008a6c4f0);
  FUN_ffffff80084f35e8(0,0x12,FUN_ffffff80084f5bd8,FUN_ffffff80084f5758,FUN_ffffff80084f4170);
  FUN_ffffff80084f35e8(0,0x13,FUN_ffffff80084f7000,0,0);
  FUN_ffffff80084f35e8(0,0x10,FUN_ffffff80084f8528,0,0);
  FUN_ffffff80084f35e8(0,0x11,FUN_ffffff80084f5a28,0,0);
  FUN_ffffff80084f35e8(0,0x16,0,FUN_ffffff80084f4438,0);
  FUN_ffffff80084f35e8(0,0x1a,0,FUN_ffffff80084f4438,0);
  FUN_ffffff80084f35e8(7,0x1c,FUN_ffffff80084f7b60,0,0);
  FUN_ffffff80084f35e8(7,0x1d,FUN_ffffff80084f7d90,0,0);
  FUN_ffffff80084f35e8(7,0x1e,0,FUN_ffffff80084f8170,0);
  FUN_ffffff80084f35e8(7,0x12,0,FUN_ffffff80084f5598,0);
  FUN_ffffff80084f35e8(7,0x11,FUN_ffffff80084f5358,0,0);
  FUN_ffffff80084f35e8(7,0x13,FUN_ffffff80084f5118,0,0);
  FUN_ffffff80084f35e8(0,0x5e,FUN_ffffff80084f7548,FUN_ffffff80084f7750,0);
  return;
}


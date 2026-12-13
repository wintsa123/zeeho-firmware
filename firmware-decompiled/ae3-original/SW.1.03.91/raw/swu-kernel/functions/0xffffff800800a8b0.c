// 功能：功能未能确认；可见将 0xf 写入 DAT_ffffff80089d30c8 的操作。
// rea decompile_all
// name: FUN_ffffff800800a8b0
// address: 0xffffff800800a8b0
// body: available
// range: 0xffffff800800a8b0-0xffffff800800aa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800800aa34 to 0xffffff8008023c30 FUN_ffffff8008023c30 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff800800aa40 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff800800aa4c to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 E
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800800a8b0(undefined8 param_1,long param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff8008683c10(0xffffff8008a9f0e8);
  FUN_ffffff800801fa80();
  if (DAT_ffffff80089d30c8 != 0) {
    DAT_ffffff80089d30c8 = 0xf;
  }
  lVar1 = sp_el0;
  FUN_ffffff800827e560(1);
  _DAT_ffffff8008a9f0ec = _DAT_ffffff8008a9f0ec + 1;
  FUN_ffffff80080fcfec(&DAT_ffffff8008782a60,param_1,param_3);
  iVar2 = FUN_ffffff80080455c0(1,param_1,param_2,(long)param_3,0,0xb);
  if (iVar2 != 0x8001) {
    FUN_ffffff80080b0d50();
    FUN_ffffff8008005908(param_2);
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008782a90,0x10,lVar1 + 0x5c8,*(undefined4 *)(lVar1 + 0x408),
               *(undefined8 *)(lVar1 + 0x20));
    if ((*(ulong *)(param_2 + 0x108) & 0xf) != 0) {
      FUN_ffffff800800a420
                (&DAT_ffffff8008782ac8,s_Stack__ffffff8008782ac0,*(undefined8 *)(param_2 + 0xf8),
                 *(long *)(lVar1 + 0x20) + 0x4000);
      FUN_ffffff800800a610(param_2,lVar1);
      FUN_ffffff8008017d98(&DAT_ffffff8008782ac8,param_2);
    }
  }
  FUN_ffffff800827e560(0);
  FUN_ffffff800801f698(7,1);
  FUN_ffffff800801fb20();
  lVar1 = sp_el0;
  if ((*(uint *)(lVar1 + 0x10) & 0x1fff00) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Fatal_exception_in_interrupt_ffffff8008782ad0);
  }
  if (_DAT_ffffff8008a9f958 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Fatal_exception_ffffff8008782af0);
  }
  FUN_ffffff8008684008(0xffffff8008a9f0e8,uVar3);
  if (iVar2 != 0x8001) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff8008023c30(0xb);
  }
  return;
}


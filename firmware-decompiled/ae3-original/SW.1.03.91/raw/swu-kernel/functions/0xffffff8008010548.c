// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008010548
// address: 0xffffff8008010548
// body: available
// range: 0xffffff8008010548-0xffffff80080106ab inclusive
// range: 0xffffff80080106b0-0xffffff80080106fb inclusive
// range: 0xffffff8008010700-0xffffff8008010783 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008010754 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008010548(uint param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  
  uVar5 = (ulong)param_1;
  FUN_ffffff8008014090();
  _DAT_ffffff8008a9f6d0 = *(long *)(param_2 + 0x20) + 0x3ff0;
  _DAT_ffffff8008a9f6e0 = -1;
  DataSynchronizationBarrier(2,2,0);
  _DAT_ffffff8008a9f6d8 = param_2;
  FUN_ffffff800801a690(&DAT_ffffff8008a9f6d0,0x18);
  if (*(code **)(*(long *)(&DAT_ffffff80087f0488 + uVar5 * 8) + 0x18) == (code *)0x0) {
    iVar3 = -0x5f;
  }
  else {
    iVar3 = (**(code **)(*(long *)(&DAT_ffffff80087f0488 + uVar5 * 8) + 0x18))(uVar5);
    if (iVar3 == 0) {
      FUN_ffffff8008680938(&DAT_ffffff80089c6ff8,0xfa);
      uVar1 = param_1 + 0x3f;
      if (-1 < (int)param_1) {
        uVar1 = param_1;
      }
      if (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar1 >> 6] >> (uVar5 & 0x3f) & 1) != 0) {
        _DAT_ffffff8008a9f6d0 = 0;
        _DAT_ffffff8008a9f6d8 = 0;
        return 0;
      }
      iVar3 = -5;
      FUN_ffffff80080fcfec(&DAT_ffffff8008784350,uVar5);
      goto LAB_ffffff8008010648;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff8008784370,uVar5,iVar3);
LAB_ffffff8008010648:
  _DAT_ffffff8008a9f6d0 = 0;
  _DAT_ffffff8008a9f6d8 = 0;
  if (iVar3 == 0 || _DAT_ffffff8008a9f6e0 == 0) {
    _DAT_ffffff8008a9f6d8 = 0;
    _DAT_ffffff8008a9f6d0 = 0;
    return iVar3;
  }
  lVar2 = DAT_ffffff8008a9a810;
  if (_DAT_ffffff8008a9f6e0 != -1) {
    lVar2 = _DAT_ffffff8008a9f6e0;
  }
  if (lVar2 != 2) {
    if (lVar2 == 3) {
                    /* WARNING: Subroutine does not return */
      FUN_ffffff80080fcb70(s_CPU_u_detected_unsupported_confi_ffffff8008784438,uVar5);
    }
    if (lVar2 != 1) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008784390,uVar5);
      return iVar3;
    }
    if ((*(code **)(*(long *)(&DAT_ffffff80087f0488 + uVar5 * 8) + 0x38) == (code *)0x0) ||
       (iVar4 = (**(code **)(*(long *)(&DAT_ffffff80087f0488 + uVar5 * 8) + 0x38))(uVar5),
       iVar4 == 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087843c0,uVar5);
      return iVar3;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087843e8,uVar5);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff8008784418,uVar5);
  _DAT_ffffff8008a9f6e8 = _DAT_ffffff8008a9f6e8 + 1;
  return iVar3;
}


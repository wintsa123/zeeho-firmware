// 功能：功能未能确认；可见触发软件断点、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff8008099e68
// address: 0xffffff8008099e68
// body: available
// range: 0xffffff8008099e68-0xffffff8008099f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008099e68(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  code *pcVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  if ((DAT_ffffff80089bd9bc != 0) && (DAT_ffffff8008a8b55c == '\0')) {
    DAT_ffffff8008a8b55c = 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008099f60);
    (*pcVar5)();
  }
  do {
    while (uVar4 = _DAT_ffffff8008aac580, (_DAT_ffffff8008aac580 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    lVar6 = (*(code *)*_DAT_ffffff8008aac588)(_DAT_ffffff8008aac588);
    uVar7 = _DAT_ffffff8008aac590;
    *(undefined1 *)((long)param_1 + 0x1c) = DAT_ffffff8008aac628;
    *(undefined4 *)(param_1 + 3) = _DAT_ffffff8008aac624;
    uVar3 = (ulong)_DAT_ffffff8008aac5a4;
    DataMemoryBarrier(2,1);
  } while (uVar4 != _DAT_ffffff8008aac580);
  lVar1 = _DAT_ffffff8008aac5b0 + _DAT_ffffff8008aac608;
  uVar7 = _DAT_ffffff8008aac5a8 +
          (lVar6 - _DAT_ffffff8008aac598 & uVar7) * (ulong)_DAT_ffffff8008aac5a0;
  lVar2 = (_DAT_ffffff8008aac5d8 +
           (lVar6 - _DAT_ffffff8008aac5c8 & _DAT_ffffff8008aac5c0) * (ulong)_DAT_ffffff8008aac5d0 >>
          ((ulong)_DAT_ffffff8008aac5d4 & 0x3f)) + _DAT_ffffff8008aac5e0;
  *param_1 = lVar6;
  param_1[1] = lVar1 + (uVar7 >> (uVar3 & 0x3f));
  param_1[2] = lVar2;
  return;
}


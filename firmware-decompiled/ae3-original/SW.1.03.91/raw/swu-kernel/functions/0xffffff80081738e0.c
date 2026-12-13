// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081738e0
// address: 0xffffff80081738e0
// body: available
// range: 0xffffff80081738e0-0xffffff800817398b inclusive
// range: 0xffffff8008173990-0xffffff80081739a3 inclusive
// range: 0xffffff80081739a8-0xffffff80081739cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081738e0(uint *param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0xc);
  param_1[1] = param_1[1] + 1;
  DataMemoryBarrier(2,2);
  plVar2 = *(long **)(param_1 + 0x2e);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = *param_1 & 0xfe8fffff;
  if (plVar2 != (long *)0x0) {
    lVar1 = *(long *)(param_1 + 0x2c);
    *plVar2 = lVar1;
    if (lVar1 != 0) {
      *(long **)(lVar1 + 8) = plVar2;
    }
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
  }
  DataMemoryBarrier(2,2);
  param_1[1] = param_1[1] + 1;
  FUN_ffffff8008683fb8(param_1 + 0x16);
  FUN_ffffff8008683fb8(lVar4 + 0x80);
  if (*(int *)(lVar4 + 0x40) == 0) {
    FUN_ffffff80081a3920(lVar4,0x400,lVar4,2,0,0);
    FUN_ffffff80081a38f0(lVar4);
  }
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (pcVar3 = *(code **)(*(long *)(param_1 + 0x18) + 0x40), pcVar3 == (code *)0x0)) {
    FUN_ffffff8008179be0(lVar4);
    return;
  }
  (*pcVar3)(param_1,lVar4);
  return;
}


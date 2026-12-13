// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_ffffff800887edf8
// address: 0xffffff800887edf8
// body: available
// range: 0xffffff800887edf8-0xffffff800887ef33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800887edf8(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  uVar2 = 0xffffffff;
  while( true ) {
    uVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar2 + 1));
    if (DAT_ffffff80089bda00 <= uVar2) break;
    *(undefined4 *)(&DAT_ffffff8008982e70 + (&DAT_ffffff80089be8c8)[uVar2]) = 0;
  }
  iVar3 = -0xc;
  _DAT_ffffff8008ad8378 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24000c0,0x680);
  if (_DAT_ffffff8008ad8378 != 0) {
    lVar4 = 0;
    do {
      FUN_ffffff8008071340
                (_DAT_ffffff8008ad8378 + lVar4,s__xt_i__mutex_ffffff80087e66a8,0xffffff8008ad8380);
      FUN_ffffff8008071340
                (_DAT_ffffff8008ad8378 + lVar4 + 0x48,s__xt_i__compat_mutex_ffffff80087e66b8,
                 0xffffff8008ad8380);
      lVar1 = _DAT_ffffff8008ad8378 + lVar4;
      lVar4 = lVar4 + 0x80;
      *(long *)(lVar1 + 0x38) = lVar1 + 0x38;
      *(undefined8 *)(lVar1 + 0x70) = 0;
      *(long *)(lVar1 + 0x40) = lVar1 + 0x38;
      *(long *)(lVar1 + 0x28) = lVar1 + 0x28;
      *(long *)(lVar1 + 0x30) = lVar1 + 0x28;
    } while (lVar4 != 0x680);
    iVar3 = FUN_ffffff80084d5fd0(&DAT_ffffff8008a6fc50);
    if (iVar3 < 0) {
      FUN_ffffff8008151e68(_DAT_ffffff8008ad8378);
    }
  }
  return iVar3;
}


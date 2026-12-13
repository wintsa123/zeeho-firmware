// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008250390
// address: 0xffffff8008250390
// body: available
// range: 0xffffff8008250390-0xffffff800825043b inclusive
// range: 0xffffff8008250440-0xffffff80082504a3 inclusive
// range: 0xffffff80082504a8-0xffffff80082504ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008250390(long param_1)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x3a0);
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80082504ac);
    (*pcVar2)();
  }
  if (((uint)*(undefined8 *)(lVar6 + 0x440) >> 0x14 & 1) == 0) {
    *(ulong *)(lVar6 + 0x440) = *(ulong *)(lVar6 + 0x440) | 0x100000;
    FUN_ffffff80082872e8(lVar6 + 0x740);
    FUN_ffffff80082497d8(lVar6);
  }
  lVar1 = lVar6 + 0x460;
  uVar4 = FUN_ffffff8008274070(param_1 + 0x80);
  uVar5 = FUN_ffffff80082748e8
                    (lVar1,uVar4,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                     s__dev_data_>wait_queue_ffffff80087bc0e8 + 0x10);
  if (-1 < (int)uVar5) {
    FUN_ffffff80082755e0(lVar1,0);
    if (*(long *)(lVar6 + 200) != 0) {
      FUN_ffffff800825ba30(param_1 + 0x70,lVar6);
    }
    if (*(long *)(lVar6 + 0x88) == 0) {
      return 0;
    }
    uVar3 = FUN_ffffff80082457d0(lVar6);
    uVar5 = 0;
    if (uVar3 != 0) {
      FUN_ffffff80082755e0(lVar1,1);
      FUN_ffffff8008273ed8(lVar1);
      FUN_ffffff8008273d80(param_1 + 0x80);
      return (ulong)uVar3;
    }
  }
  return uVar5;
}


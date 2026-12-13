// 功能：功能未能确认；函数体调用了 FUN_ffffff800828a468、FUN_ffffff800828a508。
// rea decompile_all
// name: FUN_ffffff800828a5ac
// address: 0xffffff800828a5ac
// body: available
// range: 0xffffff800828a5ac-0xffffff800828a5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800828a5ac(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  long extraout_x10;
  undefined8 *extraout_x11;
  undefined4 auStack_14 [3];
  undefined8 uStack_8;
  
  auStack_14[0] = param_2;
  uVar3 = FUN_ffffff800828a468(param_1,auStack_14);
  uVar2 = FUN_ffffff800828a508(uVar3,auStack_14[0],&uStack_8);
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffde;
  }
  else {
    if (uVar2 != 0) {
      cVar1 = *(char *)(extraout_x10 + (ulong)uVar2);
      if (cVar1 == '\n') {
        cVar1 = *(char *)(extraout_x10 + (ulong)uVar2 + 1);
      }
      if (cVar1 == '\0') {
        *extraout_x11 = uStack_8;
        return 0;
      }
    }
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


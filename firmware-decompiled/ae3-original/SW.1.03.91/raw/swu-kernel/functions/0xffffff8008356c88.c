// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008acf60c 的操作。
// rea decompile_all
// name: FUN_ffffff8008356c88
// address: 0xffffff8008356c88
// body: available
// range: 0xffffff8008356c88-0xffffff8008356ce3 inclusive
// range: 0xffffff8008356ce8-0xffffff8008356d0b inclusive
// range: 0xffffff8008356d10-0xffffff8008356db3 inclusive
// range: 0xffffff8008356db8-0xffffff8008356ddb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008356c88(byte *param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  byte *pbVar5;
  
  FUN_ffffff8008014090();
  uVar2 = daif;
  uVar3 = daif;
  daif = uVar3 | 0x80;
  uVar4 = FUN_ffffff8008684498(0xffffff8008acf600);
  if ((int)uVar4 == 0) {
    daif = uVar2;
    return uVar4;
  }
  if (_DAT_ffffff8008acf60c != 0) {
    FUN_ffffff8008684008(0xffffff8008acf600,uVar2);
    return 0;
  }
  if (param_2 == 0) {
LAB_ffffff8008356d48:
    if ((int)_DAT_ffffff8008acf608 < 0x40) goto LAB_ffffff8008356d50;
  }
  else {
    pbVar5 = param_1;
    if ((int)_DAT_ffffff8008acf608 < 0x40) {
      do {
        uVar1 = _DAT_ffffff8008acf608 & 0x1f;
        if (-1 < (int)-_DAT_ffffff8008acf608) {
          uVar1 = -(-_DAT_ffffff8008acf608 & 0x1f);
        }
        _DAT_ffffff8008acf608 = _DAT_ffffff8008acf608 + 1;
        (&DAT_ffffff8008acf5c8)[(int)uVar1] = (&DAT_ffffff8008acf5c8)[(int)uVar1] ^ *pbVar5;
        if (pbVar5 + 1 == param_1 + param_2) goto LAB_ffffff8008356d48;
        pbVar5 = pbVar5 + 1;
      } while (_DAT_ffffff8008acf608 != 0x40);
    }
  }
  _DAT_ffffff8008acf60c = 1;
  FUN_ffffff800806db08(&DAT_ffffff8008a46098,1,1,0);
  FUN_ffffff80080fcfec(&DAT_ffffff80087b5340);
LAB_ffffff8008356d50:
  FUN_ffffff8008684008(0xffffff8008acf600,uVar2);
  return 1;
}


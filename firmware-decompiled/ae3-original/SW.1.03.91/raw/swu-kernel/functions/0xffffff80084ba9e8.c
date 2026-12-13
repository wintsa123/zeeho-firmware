// 功能：功能未能确认；可见将 0x88 写入 DAT_ffffff8008ad5ca8 的操作。
// rea decompile_all
// name: FUN_ffffff80084ba9e8
// address: 0xffffff80084ba9e8
// body: available
// range: 0xffffff80084ba9e8-0xffffff80084baac3 inclusive
// range: 0xffffff80084baac8-0xffffff80084bab03 inclusive
// range: 0xffffff80084bab08-0xffffff80084bac43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084ba9e8(long param_1,long param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  DAT_ffffff8008ad5ca8 = 0x88;
  puVar3 = (undefined4 *)&DAT_ffffff8008ad5cb0;
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)&DAT_ffffff8008ad5fb0);
  _DAT_ffffff8008ad5cb4 = 1;
  if (param_4 == 32000) {
    _DAT_ffffff8008ad5d10 = 1;
    _DAT_ffffff8008ad5d14 = 1;
    _DAT_ffffff8008ad5d18 = 0;
    _DAT_ffffff8008ad5d1c = 0;
  }
  else if (param_4 == 0xac44) {
    _DAT_ffffff8008ad5d10 = 0;
    _DAT_ffffff8008ad5d14 = 0;
    _DAT_ffffff8008ad5d18 = 0;
    _DAT_ffffff8008ad5d1c = 0;
  }
  else {
    if (param_4 != 48000) {
      if (param_4 == 0x1f400) {
        _DAT_ffffff8008ad5d10 = 1;
        _DAT_ffffff8008ad5d14 = 0;
        _DAT_ffffff8008ad5d18 = 0;
        _DAT_ffffff8008ad5d1c = 0;
        goto LAB_ffffff80084baad8;
      }
      if (param_4 == 0x2b110) {
        _DAT_ffffff8008ad5d10 = 0;
        _DAT_ffffff8008ad5d14 = 0;
        _DAT_ffffff8008ad5d18 = 1;
        _DAT_ffffff8008ad5d1c = 1;
        goto LAB_ffffff80084baad8;
      }
      if (param_4 == 0x2ee00) {
        _DAT_ffffff8008ad5d10 = 0;
        _DAT_ffffff8008ad5d14 = 1;
        _DAT_ffffff8008ad5d18 = 1;
        _DAT_ffffff8008ad5d1c = 1;
        if (DAT_ffffff8008a69228 - 0xbU < 2) {
          _DAT_ffffff8008ad5d10 = 1;
          _DAT_ffffff8008ad5d14 = 0;
          _DAT_ffffff8008ad5d18 = 0;
        }
        goto LAB_ffffff80084baad8;
      }
    }
    _DAT_ffffff8008ad5d18 = 0;
    _DAT_ffffff8008ad5d1c = 0;
    _DAT_ffffff8008ad5d10 = 0;
    _DAT_ffffff8008ad5d14 = 1;
  }
LAB_ffffff80084baad8:
  if (0 < param_3 >> 1) {
    lVar6 = 0;
    iVar5 = _DAT_ffffff8008ad5fb0;
    do {
      uVar2 = iVar5 % 0x180;
      if (uVar2 < 2) {
        DAT_ffffff8008ad5ca8 = DAT_ffffff8008ad5ca8 | 0x80;
      }
      else {
        DAT_ffffff8008ad5ca8 = DAT_ffffff8008ad5ca8 & 0x7f;
      }
      _DAT_ffffff8008ad5fb0 = 1;
      if (uVar2 != 0) {
        _DAT_ffffff8008ad5fb0 = iVar5 + 1;
      }
      uVar1 = *(ushort *)(param_2 + lVar6 * 2);
      uVar2 = DAT_ffffff8008ad5ca8 & 0xffffff80 |
              DAT_ffffff8008ad5ca8 & 0x1f |
              (*(uint *)(&DAT_ffffff8008ad5cb0 + (long)((int)uVar2 / 2) * 4) & 1) << 5 |
              (uVar1 >> 0xd & 1 ^ uVar1 >> 0xc & 1 ^ (uint)(uVar1 >> 0xf) ^ uVar1 >> 0xe & 1 ^
               uVar1 >> 0xb & 1 ^ uVar1 >> 10 & 1 ^ uVar1 >> 9 & 1 ^ uVar1 >> 8 & 1 ^
               uVar1 >> 7 & 1 ^ uVar1 >> 6 & 1 ^ uVar1 >> 5 & 1 ^ uVar1 >> 4 & 1 ^
               uVar1 >> 3 & 1 ^ uVar1 >> 2 & 1 ^ uVar1 >> 1 & 1 ^ uVar1 & 1) << 6;
      DAT_ffffff8008ad5ca8 = (byte)uVar2;
      *(uint *)(param_1 + lVar6 * 4) = (uint)uVar1 << 0xb | uVar2 << 0x18;
      lVar6 = lVar6 + 1;
      iVar5 = _DAT_ffffff8008ad5fb0;
    } while ((int)lVar6 < param_3 >> 1);
  }
  return 0;
}


// 功能：功能未能确认；可见将 2 写入 _DAT_ffffff8008aac938 的操作。
// rea decompile_all
// name: FUN_ffffff800809c4a0
// address: 0xffffff800809c4a0
// body: available
// range: 0xffffff800809c4a0-0xffffff800809c58b inclusive
// range: 0xffffff800809c590-0xffffff800809c5cb inclusive
// range: 0xffffff800809c5d0-0xffffff800809c5eb inclusive
// range: 0xffffff800809c5f0-0xffffff800809c613 inclusive
// range: 0xffffff800809c618-0xffffff800809c6a3 inclusive
// range: 0xffffff800809c6a8-0xffffff800809c6e3 inclusive
// range: 0xffffff800809c6e8-0xffffff800809c72b inclusive
// range: 0xffffff800809c730-0xffffff800809c74b inclusive
// range: 0xffffff800809c750-0xffffff800809c7c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800809c4a0(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  switch(_DAT_ffffff8008aac938) {
  case 0:
    if ((DAT_ffffff80089d5e80 >> 4 & 1) == 0) {
      uVar2 = 0;
      if ((DAT_ffffff80089d5e80 >> 5 & 1) != 0) {
        _DAT_ffffff8008aac938 = 2;
        DAT_ffffff80089d5ef8 = (param_1 + 0x15180) - (param_1 + 1) % 0x15180;
      }
    }
    else {
      uVar2 = 0;
      _DAT_ffffff8008aac938 = 1;
      DAT_ffffff80089d5ef8 = (param_1 / 0x15180) * 0x15180 + 0x15180;
    }
    break;
  case 1:
    if ((DAT_ffffff80089d5e80 >> 4 & 1) != 0) {
      uVar2 = 0;
      if (param_1 == DAT_ffffff80089d5ef8) {
        _DAT_ffffff8008aac938 = 3;
        FUN_ffffff80080fcfec(&DAT_ffffff800878c7b8);
        uVar2 = 0xffffffff;
      }
      break;
    }
    goto LAB_ffffff800809c730;
  case 2:
    if ((DAT_ffffff80089d5e80 >> 5 & 1) != 0) {
      uVar2 = 0;
      if (param_1 == DAT_ffffff80089d5ef8) {
        DAT_ffffff80089d5ef8 = 0x7fffffffffffffff;
        _DAT_ffffff8008aac938 = 4;
        FUN_ffffff80080fcfec(&DAT_ffffff800878c7e8);
        uVar2 = 1;
      }
      break;
    }
LAB_ffffff800809c730:
    uVar2 = 0;
    _DAT_ffffff8008aac938 = 0;
    DAT_ffffff80089d5ef8 = 0x7fffffffffffffff;
    break;
  case 3:
    uVar2 = 0;
    _DAT_ffffff8008aac938 = 4;
    DAT_ffffff80089d5ef8 = 0x7fffffffffffffff;
    break;
  case 4:
    uVar2 = 0;
    if ((DAT_ffffff80089d5e80 & 0x30) == 0) {
      _DAT_ffffff8008aac938 = 0;
    }
    break;
  default:
    uVar2 = 0;
  }
  lVar1 = _DAT_ffffff8008aac928;
  DAT_ffffff80089d5ee8 = DAT_ffffff80089d5ee8 + 500;
  if (16000000 < DAT_ffffff80089d5ee8) {
    DAT_ffffff80089d5ee8 = 16000000;
    DAT_ffffff80089d5e80 = DAT_ffffff80089d5e80 | 0x40;
  }
  if (_DAT_ffffff8008aac930 < 0) {
    lVar3 = -(-_DAT_ffffff8008aac930 >> (DAT_ffffff80089d5f00 + 2U & 0x3f));
  }
  else {
    lVar3 = _DAT_ffffff8008aac930 >> (DAT_ffffff80089d5f00 + 2U & 0x3f);
  }
  _DAT_ffffff8008aac918 = lVar3 + _DAT_ffffff8008aac920;
  _DAT_ffffff8008aac930 = _DAT_ffffff8008aac930 - lVar3;
  if (_DAT_ffffff8008aac928 != 0) {
    if (500 < _DAT_ffffff8008aac928) {
      _DAT_ffffff8008aac928 = _DAT_ffffff8008aac928 + -500;
      _DAT_ffffff8008aac918 = _DAT_ffffff8008aac918 + 0x7d000000000;
      return uVar2;
    }
    if (_DAT_ffffff8008aac928 < -500) {
      _DAT_ffffff8008aac928 = _DAT_ffffff8008aac928 + 500;
      _DAT_ffffff8008aac918 = _DAT_ffffff8008aac918 + -0x7d000000000;
      return uVar2;
    }
    _DAT_ffffff8008aac928 = 0;
    _DAT_ffffff8008aac918 = _DAT_ffffff8008aac918 + ((lVar1 * 1000) / 0xfa << 0x20);
  }
  return uVar2;
}


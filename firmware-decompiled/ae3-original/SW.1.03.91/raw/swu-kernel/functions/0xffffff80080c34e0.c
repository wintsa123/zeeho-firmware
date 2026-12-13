// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008aae490 的操作。
// rea decompile_all
// name: FUN_ffffff80080c34e0
// address: 0xffffff80080c34e0
// body: available
// range: 0xffffff80080c34e0-0xffffff80080c359b inclusive
// range: 0xffffff80080c35a0-0xffffff80080c35ab inclusive
// range: 0xffffff80080c35b0-0xffffff80080c35db inclusive
// range: 0xffffff80080c35e0-0xffffff80080c360b inclusive
// range: 0xffffff80080c3610-0xffffff80080c3623 inclusive
// range: 0xffffff80080c3628-0xffffff80080c3643 inclusive
// range: 0xffffff80080c3648-0xffffff80080c366b inclusive
// range: 0xffffff80080c3670-0xffffff80080c367f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080c34e0(ulong *param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  
  _DAT_ffffff8008aae490 = 0;
  uVar5 = *param_1;
  uVar4 = (uint)uVar5;
  if ((uVar4 >> 0x19 & 1) != 0) {
    return 0;
  }
  if ((param_2 == 0) || ((uVar5 & 0xffffffff01ffffff) == 0)) {
    if (-1 < (int)uVar4) {
      _DAT_ffffff8008aae490 = 0;
      return 0;
    }
    if (param_3 != 0) {
      if ((uVar5 & 0xffffffff01ffffff) == 0) {
        *param_1 = 0;
      }
      else {
        *param_1 = uVar5 & 0x57ffffff;
      }
    }
    _DAT_ffffff8008aae490 = 2;
    return 3;
  }
  if ((uint)((uVar5 & 0x40000000) == 0) == (((uint)(uVar5 >> 0x1d) ^ 1) & 1)) {
    if ((((uint)(uVar5 >> 0x1c) ^ 1) & 1) == (((uint)(uVar5 >> 0x1b) ^ 1) & 1)) {
      if ((uVar5 & 0x80000000) != 0) {
        _DAT_ffffff8008aae490 = 0;
        return 0;
      }
      uVar3 = 0x80000000;
      bVar2 = false;
      bVar1 = false;
    }
    else {
      uVar3 = 0x90000000;
      bVar2 = true;
      bVar1 = false;
    }
  }
  else {
    uVar3 = 0xc0000000;
    bVar2 = false;
    bVar1 = true;
    if ((((uint)(uVar5 >> 0x1c) ^ 1) & 1) != (((uint)(uVar5 >> 0x1b) ^ 1) & 1)) {
      uVar3 = 0xd0000000;
      bVar2 = true;
      bVar1 = true;
    }
  }
  if (param_3 != 0) {
    if (bVar1) {
      if ((uVar5 & 0x40000000) == 0) {
        *param_1 = uVar5 & 0xffffffffdfffffff | 0x80000000;
      }
      else {
        *param_1 = uVar5 | 0xa0000000;
      }
    }
    else {
      *param_1 = uVar5 | 0x80000000;
    }
    if (bVar2) {
      uVar5 = *param_1;
      if (((uint)uVar5 >> 0x1c & 1) == 0) {
        *param_1 = uVar5 & 0xfffffffff7ffffff;
      }
      else {
        *param_1 = uVar5 | 0x8000000;
      }
    }
  }
  if ((int)(uVar3 ^ uVar4 & 0x80000000) < 0) {
    _DAT_ffffff8008aae490 = 3;
    return 1;
  }
  _DAT_ffffff8008aae490 = 4;
  return 2;
}


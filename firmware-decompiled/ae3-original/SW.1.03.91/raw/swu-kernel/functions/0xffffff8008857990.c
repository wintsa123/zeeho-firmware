// 功能：功能未能确认；可见将 0 写入 DAT_ffffff80089cef30 的操作。
// rea decompile_all
// name: FUN_ffffff8008857990
// address: 0xffffff8008857990
// body: available
// range: 0xffffff8008857990-0xffffff8008857ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008857990(byte *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  do {
    DAT_ffffff80089cef30 = 0;
    switch((uint)*param_1) {
    case 0x61:
    case 0x62:
    case 0x65:
    case 0x6b:
    case 0x70:
    case 0x74:
      DAT_ffffff80089cef34 = (uint)*param_1;
      break;
    case 99:
      _DAT_ffffff8008aa08cc = 0;
      break;
    case 0x66:
      _DAT_ffffff8008aa08d4 = 1;
      break;
    case 0x67:
      _DAT_ffffff8008aa08cc = 4;
      break;
    case 0x68:
      _DAT_ffffff8008aa08cc = 2;
      break;
    case 0x73:
      if (param_1[1] - 0x30 < 10) {
        uVar2 = FUN_ffffff800828abe0(param_1 + 1,0,&DAT_ffffff8008aa08d0);
        iVar1 = (int)uVar2;
      }
      else {
        if (((param_1[1] != 0x6d) || (param_1[2] != 0x70)) || (9 < param_1[3] - 0x30)) {
          _DAT_ffffff8008aa08cc = 3;
          break;
        }
        uVar2 = FUN_ffffff800828abe0(param_1 + 3,0,&DAT_ffffff8008aa08d0);
        iVar1 = (int)uVar2;
      }
      if (iVar1 != 0) {
        return uVar2;
      }
      break;
    case 0x77:
      _DAT_ffffff8008aa08cc = 1;
    }
    lVar3 = FUN_ffffff8008270800(param_1,0x2c);
    if (lVar3 == 0) {
      return 1;
    }
    param_1 = (byte *)(lVar3 + 1);
  } while( true );
}


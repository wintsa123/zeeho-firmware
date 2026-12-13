// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008631e58
// address: 0xffffff8008631e58
// body: available
// range: 0xffffff8008631e58-0xffffff8008631eab inclusive
// range: 0xffffff8008631eb0-0xffffff8008631eeb inclusive
// range: 0xffffff8008631ef0-0xffffff8008631f23 inclusive
// range: 0xffffff8008631f28-0xffffff8008631fbb inclusive
// range: 0xffffff8008631fc0-0xffffff8008631feb inclusive
// range: 0xffffff8008631ff0-0xffffff8008632083 inclusive
// range: 0xffffff8008632088-0xffffff8008632157 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008631e58(long *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uVar4;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)((long)param_1 + 0xc);
  if (uVar2 - 0x96c < 0x3d) {
    if (2 < uVar1) {
      return false;
    }
    if (uVar1 != 2) {
      *param_2 = 0x51;
      return true;
    }
    if (*(ushort *)(*param_1 + 4) < uVar2) {
      *param_2 = 0x53;
      return true;
    }
    *param_2 = 0x54;
    return true;
  }
  if (uVar2 == 0x9b4) {
    if (uVar1 < 3) {
      *param_2 = 0x52;
      return true;
    }
    return false;
  }
  switch(uVar1) {
  case 3:
    uVar4 = 0x80;
    break;
  case 4:
    uVar4 = 0x82;
    break;
  case 5:
    uVar4 = 0x81;
    break;
  case 6:
  case 7:
    return false;
  default:
    if (uVar2 - 0x143c < 0x3d) {
      if (uVar1 != 2) {
        *param_2 = 0x73;
        return true;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        *param_2 = 0x74;
        return true;
      }
      *param_2 = 0x75;
      return true;
    }
    if (uVar2 - 0x148c < 0x3d) {
      if (uVar1 != 2) {
        *param_2 = 0x76;
        return true;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        *param_2 = 0x77;
        return true;
      }
      *param_2 = 0x78;
      return true;
    }
    if (uVar2 - 0x157c < 0xdd) {
      if (uVar1 != 2) {
        *param_2 = 0x79;
        return true;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        *param_2 = 0x7a;
        return true;
      }
      *param_2 = 0x7b;
      return true;
    }
    if (uVar2 - 0x1671 < 0x65) {
      if (uVar1 == 2) {
        if (*(ushort *)(*param_1 + 4) < uVar2) {
          *param_2 = 0x7e;
          return true;
        }
        *param_2 = 0x7f;
        return true;
      }
      if (uVar2 < 0x16ae) {
        *param_2 = 0x7c;
        return true;
      }
      *param_2 = 0x7d;
      return true;
    }
    goto LAB_ffffff8008631f8c;
  }
  if ((((uVar2 - 0x143c < 0x3d) || (uVar2 - 0x148c < 0x3d)) || (uVar2 - 0x157c < 0xdd)) ||
     (uVar2 - 0x1671 < 0x65)) {
    *param_2 = uVar4;
    return true;
  }
LAB_ffffff8008631f8c:
  bVar3 = uVar2 - 0xe3d0 < 0x1951 && uVar1 < 2;
  if (bVar3) {
    *param_2 = 0xb4;
  }
  return bVar3;
}


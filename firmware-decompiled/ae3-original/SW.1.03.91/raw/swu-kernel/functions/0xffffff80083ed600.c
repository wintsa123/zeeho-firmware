// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0x2bd 处的操作。
// rea decompile_all
// name: FUN_ffffff80083ed600
// address: 0xffffff80083ed600
// body: available
// range: 0xffffff80083ed600-0xffffff80083ed6cb inclusive
// range: 0xffffff80083ed6d0-0xffffff80083ed723 inclusive
// range: 0xffffff80083ed728-0xffffff80083ed767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80083ed600(long param_1)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  ushort uVar7;
  
  FUN_ffffff8008014090();
  uVar7 = *(ushort *)(param_1 + 0x2be);
  if (((uVar7 & 0x300) == 0x300) || ((uVar7 & 0xc00) == 0xc00)) {
    FUN_ffffff8008371618(param_1,s_setup__can_not_select_dual_and_q_ffffff80087c8d90);
  }
  else {
    if (((uVar7 >> 4 & 1) != 0) && ((uVar7 & 0xf00) != 0)) {
      return 0xffffffea;
    }
    uVar7 = uVar7 & (*(ushort *)(*(long *)(param_1 + 0x2b0) + 0x2c6) ^ 0xffff);
    uVar1 = uVar7 & 0xf00;
    if (uVar1 != 0) {
      uVar7 = uVar7 & ~uVar1;
      FUN_ffffff8008371700(param_1,s_setup__ignoring_unsupported_mode_ffffff80087c8dc8,uVar1);
      *(ushort *)(param_1 + 0x2be) = ~uVar1 & *(ushort *)(param_1 + 0x2be);
    }
    if (uVar7 != 0) {
      FUN_ffffff8008371618(param_1,s_setup__unsupported_mode_bits__x_ffffff80087c8df8,uVar7);
      return 0xffffffea;
    }
    bVar2 = *(byte *)(param_1 + 0x2bd);
    if (bVar2 == 0) {
      lVar5 = *(long *)(param_1 + 0x2b0);
      *(undefined1 *)(param_1 + 0x2bd) = 8;
      uVar3 = *(uint *)(lVar5 + 0x2c8);
      if (uVar3 == 0) goto LAB_ffffff80083ed688;
      uVar6 = 7;
    }
    else {
      lVar5 = *(long *)(param_1 + 0x2b0);
      uVar3 = *(uint *)(lVar5 + 0x2c8);
      if (uVar3 == 0) goto LAB_ffffff80083ed688;
      if (0x20 < bVar2) {
        return 0xffffffea;
      }
      uVar6 = (ulong)(bVar2 - 1);
    }
    if ((uVar3 >> (uVar6 & 0x3f) & 1) != 0) {
LAB_ffffff80083ed688:
      if (*(int *)(param_1 + 0x2b8) == 0) {
        *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(lVar5 + 0x2d0);
      }
      if (*(code **)(lVar5 + 0x348) == (code *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(lVar5 + 0x348))(param_1);
      }
      FUN_ffffff80083ed278(param_1,0);
      return uVar4;
    }
  }
  return 0xffffffea;
}


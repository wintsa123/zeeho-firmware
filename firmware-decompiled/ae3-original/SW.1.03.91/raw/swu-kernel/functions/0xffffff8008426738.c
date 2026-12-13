// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008426738
// address: 0xffffff8008426738
// body: available
// range: 0xffffff8008426738-0xffffff800842679b inclusive
// range: 0xffffff80084267a0-0xffffff8008426813 inclusive
// range: 0xffffff8008426818-0xffffff8008426893 inclusive
// range: 0xffffff8008426898-0xffffff80084268af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008426738(int *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  if (param_1 == param_3) {
    return false;
  }
  iVar5 = *param_1;
  piVar1 = param_1 + param_2;
  iVar9 = iVar5;
  if (param_3 == piVar1) {
    iVar8 = iVar5 + 1;
  }
  else {
    iVar7 = param_1[param_2];
    piVar6 = piVar1;
    iVar8 = iVar7;
    while( true ) {
      iVar2 = iVar9;
      iVar3 = iVar7;
      if ((iVar9 <= iVar7) && (iVar2 = iVar8, iVar3 = iVar9, iVar7 < iVar8)) {
        iVar2 = iVar7;
      }
      iVar9 = iVar3;
      iVar8 = iVar2;
      if (param_3 == piVar6 + param_2) break;
      piVar6 = piVar6 + param_2;
      iVar7 = *piVar6;
    }
  }
  bVar4 = false;
  iVar7 = (iVar9 + iVar8 + 1) / 2;
  if (iVar7 != 0) {
    if ((param_5 < iVar7) && (param_4 == 0 || 0 < param_5)) {
      return bVar4;
    }
    iVar2 = iVar7 << 1;
    if (-1 < iVar8 || 0 < param_5) {
      iVar2 = iVar7;
    }
    while (piVar6 = piVar1, *param_1 = iVar5 - iVar2, param_3 != piVar6) {
      iVar5 = *piVar6;
      param_1 = piVar6;
      piVar1 = piVar6 + param_2;
    }
    bVar4 = true;
    if (iVar8 <= iVar2 || 0 < iVar8) {
      bVar4 = (iVar9 >= 0 && iVar2 != iVar9) && (iVar9 < 0 || iVar9 <= iVar2);
    }
  }
  return bVar4;
}


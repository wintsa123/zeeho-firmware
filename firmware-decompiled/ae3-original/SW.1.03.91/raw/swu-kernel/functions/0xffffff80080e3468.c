// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270990、FUN_ffffff8008270480。
// rea decompile_all
// name: FUN_ffffff80080e3468
// address: 0xffffff80080e3468
// body: available
// range: 0xffffff80080e3468-0xffffff80080e34fb inclusive
// range: 0xffffff80080e3500-0xffffff80080e352b inclusive
// range: 0xffffff80080e3530-0xffffff80080e35e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080e3468(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  uVar3 = 0;
  if (_DAT_ffffff8008ab0c00 == 2) {
    pcVar9 = &DAT_ffffff8008ab0ad8;
    bVar4 = DAT_ffffff8008ab0ad8 == '!';
    iVar2 = _DAT_ffffff8008ab0bd8;
    if (bVar4) {
      iVar2 = _DAT_ffffff8008ab0bd8 + -1;
      pcVar9 = &DAT_ffffff8008ab0ad9;
    }
    uVar6 = (uint)bVar4;
    uVar3 = (uint)bVar4;
    if (iVar2 < 1) {
      _DAT_ffffff8008ab0bd8 = FUN_ffffff8008270990();
      FUN_ffffff8008270480(&DAT_ffffff8008ab0ad8,pcVar9,(long)(_DAT_ffffff8008ab0bd8 + 1));
    }
    else {
      iVar8 = 0;
      cVar7 = '\0';
      pcVar1 = pcVar9 + 1;
      iVar5 = 0;
      pcVar10 = pcVar9;
      do {
        if (*pcVar9 == '*') {
          if (iVar5 != 0) {
            *pcVar9 = '\0';
            cVar7 = (iVar8 == 3) + '\x01';
            break;
          }
          iVar8 = 3;
          cVar7 = '\x03';
          pcVar10 = pcVar1;
        }
        iVar5 = iVar5 + 1;
        pcVar9 = pcVar9 + 1;
      } while (iVar5 != iVar2);
      _DAT_ffffff8008ab0bd8 = FUN_ffffff8008270990(pcVar10);
      FUN_ffffff8008270480(&DAT_ffffff8008ab0ad8,pcVar10,(long)(_DAT_ffffff8008ab0bd8 + 1));
      if (cVar7 == '\x02') {
        _DAT_ffffff8008ab0be0 = FUN_ffffff80080e26c0;
        goto LAB_ffffff80080e34a4;
      }
      if (cVar7 == '\x03') {
        _DAT_ffffff8008ab0be0 = (code *)&LAB_ffffff80080e2678;
        goto LAB_ffffff80080e34a4;
      }
      if (cVar7 == '\x01') {
        _DAT_ffffff8008ab0be0 = (code *)&LAB_ffffff80080e26e0;
        goto LAB_ffffff80080e34a4;
      }
    }
  }
  uVar6 = uVar3;
  _DAT_ffffff8008ab0be0 = FUN_ffffff80080e2718;
LAB_ffffff80080e34a4:
  _DAT_ffffff8008ab0bfc = _DAT_ffffff8008ab0bfc ^ uVar6;
  return;
}


// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_ffffff8008077c98
// address: 0xffffff8008077c98
// body: available
// range: 0xffffff8008077c98-0xffffff8008077e23 inclusive
// range: 0xffffff8008077e28-0xffffff8008077e43 inclusive
// range: 0xffffff8008077e48-0xffffff8008077e77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008077c98
               (char *param_1,long param_2,long param_3,ulong param_4,char *param_5,long param_6)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  
  pcVar1 = param_1 + param_2;
  FUN_ffffff8008014090();
  pcVar6 = param_1;
  if (param_6 != 0) {
    pcVar7 = param_5 + param_6;
    do {
      while (cVar2 = *param_5, !(0x5e < (byte)(cVar2 - 0x20U) || cVar2 == '\\')) {
        if (pcVar6 < pcVar1) {
          *pcVar6 = cVar2;
          pcVar6 = pcVar6 + 1;
        }
        param_5 = param_5 + 1;
        if (pcVar7 == param_5) goto LAB_ffffff8008077d44;
      }
      param_5 = param_5 + 1;
      iVar5 = FUN_ffffff800827cb98(pcVar6,(long)pcVar1 - (long)pcVar6,s__x_02x_ffffff800878a7e8);
      pcVar6 = pcVar6 + iVar5;
    } while (pcVar7 != param_5);
  }
LAB_ffffff8008077d44:
  if (pcVar6 < pcVar1) {
    *pcVar6 = '\n';
    pcVar7 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
    if (param_4 == 0) goto LAB_ffffff8008077e04;
  }
  else if (param_4 == 0) {
    return (long)pcVar6 - (long)param_1;
  }
  bVar4 = 1;
  uVar8 = 0;
  do {
    while( true ) {
      cVar2 = *(char *)(param_3 + uVar8);
      bVar3 = (bool)(bVar4 & pcVar6 < pcVar1);
      bVar4 = 1;
      pcVar7 = pcVar6;
      if (bVar3) {
        *pcVar6 = ' ';
        pcVar7 = pcVar6 + 1;
      }
      pcVar6 = pcVar7;
      if (cVar2 != '\0') break;
      if (pcVar7 < pcVar1) {
        pcVar6 = pcVar7 + 1;
        *pcVar7 = '\n';
      }
LAB_ffffff8008077d8c:
      uVar8 = uVar8 + 1;
      if (param_4 <= uVar8) goto LAB_ffffff8008077df0;
    }
    bVar4 = 0;
    if (0x5e < (byte)(cVar2 - 0x20U) || cVar2 == '\\') {
      iVar5 = FUN_ffffff800827cb98(pcVar7,(long)pcVar1 - (long)pcVar7,s__x_02x_ffffff800878a7e8);
      bVar4 = 0;
      pcVar6 = pcVar7 + iVar5;
      goto LAB_ffffff8008077d8c;
    }
    if (pcVar1 <= pcVar7) goto LAB_ffffff8008077d8c;
    pcVar6 = pcVar7 + 1;
    uVar8 = uVar8 + 1;
    *pcVar7 = cVar2;
  } while (uVar8 < param_4);
LAB_ffffff8008077df0:
  pcVar7 = pcVar6;
  if (pcVar6 < pcVar1) {
    pcVar7 = pcVar6 + 1;
    *pcVar6 = '\n';
  }
LAB_ffffff8008077e04:
  return (long)pcVar7 - (long)param_1;
}


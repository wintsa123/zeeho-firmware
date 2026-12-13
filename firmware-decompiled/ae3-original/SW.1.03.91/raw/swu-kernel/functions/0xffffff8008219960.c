// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008219960
// address: 0xffffff8008219960
// body: available
// range: 0xffffff8008219960-0xffffff80082199b3 inclusive
// range: 0xffffff80082199b8-0xffffff8008219a47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008219960(long param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  iVar2 = (*param_2 - *(int *)(param_1 + 0x930)) + 1;
  if (iVar2 < *(int *)(param_1 + 0x92c)) {
    lVar6 = *(long *)(param_1 + 0xd80) + (long)iVar2 * 0xc;
    bVar3 = *(byte *)(lVar6 + 8);
    iVar5 = iVar2;
    while ((bVar3 >> 1 & 1) == 0) {
      iVar5 = iVar5 + 1;
      lVar6 = *(long *)(param_1 + 0xd80) + (long)iVar5 * 0xc;
      if (*(int *)(param_1 + 0x92c) <= iVar5) goto LAB_ffffff80082199d0;
      bVar3 = *(byte *)(lVar6 + 8);
    }
  }
  else {
LAB_ffffff80082199d0:
    if (iVar2 < 1) {
      return 0xffffffe4;
    }
    lVar6 = *(long *)(param_1 + 0xd80);
    if ((*(byte *)(lVar6 + 8) >> 1 & 1) == 0) {
      iVar5 = 0;
      lVar4 = lVar6;
      do {
        lVar6 = lVar4 + 0xc;
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar2) {
          return 0xffffffe4;
        }
        pbVar1 = (byte *)(lVar4 + 0x14);
        lVar4 = lVar6;
      } while ((*pbVar1 >> 1 & 1) == 0);
    }
    else {
      iVar5 = 0;
    }
  }
  *(byte *)(lVar6 + 8) = *(byte *)(lVar6 + 8) & 0xfd;
  *param_2 = *(int *)(param_1 + 0x930) + iVar5;
  return 0;
}


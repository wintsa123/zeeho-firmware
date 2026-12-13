// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x35 处的操作。
// rea decompile_all
// name: FUN_ffffff8008527040
// address: 0xffffff8008527040
// body: available
// range: 0xffffff8008527040-0xffffff80085270c3 inclusive
// range: 0xffffff80085270c8-0xffffff80085271b3 inclusive
// range: 0xffffff80085271b8-0xffffff80085271e3 inclusive
// range: 0xffffff80085271e8-0xffffff8008527203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008527040(long param_1,long param_2)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  ushort uVar11;
  ushort uVar12;
  char *pcVar13;
  ushort local_8 [4];
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0x28) != 0) {
    return false;
  }
  iVar9 = *(int *)(param_2 + 0x2c);
  pcVar13 = *(char **)(param_2 + 8);
  if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar9 < 4) {
    if ((param_1 == 0) || (iVar9 = FUN_ffffff80084ca788(param_1,iVar9,local_8,4), iVar9 < 0))
    goto LAB_ffffff80085271e8;
    puVar10 = local_8;
  }
  else {
    puVar10 = (ushort *)(*(long *)(param_1 + 200) + (long)iVar9);
    if (puVar10 == (ushort *)0x0) {
LAB_ffffff80085271e8:
      *(undefined1 *)(param_2 + 0x35) = 1;
      return false;
    }
  }
  bVar2 = pcVar13[1];
  uVar6 = *puVar10 >> 8;
  uVar1 = *puVar10 << 8;
  if (bVar2 != 0) {
    cVar3 = *pcVar13;
    uVar8 = 0;
    do {
      while( true ) {
        uVar5 = *(ushort *)(pcVar13 + (ulong)uVar8 * 2 + 2);
        uVar12 = puVar10[1] >> 8 | puVar10[1] << 8;
        uVar11 = uVar6 | uVar1;
        if (pcVar13[(ulong)uVar8 + 0x20] != '\0') break;
        uVar7 = uVar8;
        if (cVar3 == '\0') {
          uVar12 = uVar6 | uVar1;
        }
        else if (cVar3 != '\x01') {
          if ((cVar3 == '\x02') && (uVar11 == uVar5 || uVar12 == uVar5)) goto LAB_ffffff800852711c;
          goto LAB_ffffff80085270ec;
        }
        if (uVar12 == uVar5) goto LAB_ffffff800852711c;
LAB_ffffff80085270ec:
        uVar8 = uVar7 + 1;
        if (bVar2 <= uVar8) goto LAB_ffffff8008527184;
      }
      uVar7 = uVar8 + 1;
      uVar4 = *(ushort *)(pcVar13 + (ulong)uVar7 * 2 + 2);
      if (cVar3 != '\0') {
        if (cVar3 == '\x01') {
          if (uVar5 <= uVar12 && uVar12 <= uVar4) goto LAB_ffffff800852711c;
        }
        else if (cVar3 == '\x02') {
          if (uVar5 <= uVar12 && uVar12 <= uVar4) goto LAB_ffffff800852711c;
          goto LAB_ffffff800852716c;
        }
        goto LAB_ffffff80085270ec;
      }
LAB_ffffff800852716c:
      if (uVar5 <= uVar11 && uVar11 <= uVar4) {
LAB_ffffff800852711c:
        return pcVar13[0x2f] != '\x01';
      }
      uVar8 = uVar8 + 2;
    } while (uVar8 < bVar2);
  }
LAB_ffffff8008527184:
  return pcVar13[0x2f] != '\0';
}


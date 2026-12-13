// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008448f30
// address: 0xffffff8008448f30
// body: available
// range: 0xffffff8008448f30-0xffffff8008448fd3 inclusive
// range: 0xffffff8008448fd8-0xffffff8008449053 inclusive
// range: 0xffffff8008449058-0xffffff800844913b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008448f30(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  uint *puVar17;
  char *pcVar18;
  int iVar19;
  byte *pbVar20;
  
  FUN_ffffff8008014090();
  puVar15 = *(undefined1 **)(param_1 + 0x30);
  pbVar20 = *(byte **)(param_1 + 0x10);
  pbVar1 = puVar15 + 1;
  *(byte **)(param_1 + 0x30) = pbVar1;
  pbVar2 = pbVar20 + *(uint *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x38);
  uVar7 = *puVar15;
  if (pbVar2 <= pbVar1) {
    pbVar1 = pbVar20;
  }
  pbVar16 = pbVar1 + 1;
  *(int *)(param_1 + 0x38) = iVar4 + -1;
  *(byte **)(param_1 + 0x30) = pbVar16;
  if (pbVar2 <= pbVar16) {
    pbVar16 = pbVar20;
  }
  bVar8 = *pbVar1;
  *(byte **)(param_1 + 0x30) = pbVar16 + 1;
  *(int *)(param_1 + 0x38) = iVar4 + -2;
  bVar9 = *pbVar16;
  if (pbVar2 <= pbVar16 + 1) {
    *(byte **)(param_1 + 0x30) = pbVar20;
  }
  iVar4 = iVar4 + -3;
  *(int *)(param_1 + 0x38) = iVar4;
  if (((uint)CONCAT11(uVar7,bVar8) == (bVar9 + 3) * 2) && (bVar9 - 1 < 4)) {
    iVar5 = *(int *)(param_1 + 0x44);
    *(uint *)(param_1 + 0x48) = (uint)bVar9;
    pcVar18 = (char *)(param_1 + 0x9c);
    iVar19 = iVar4;
    while( true ) {
      pbVar16 = *(byte **)(param_1 + 0x30);
      pbVar1 = pbVar16 + 1;
      *(byte **)(param_1 + 0x30) = pbVar1;
      if (pbVar2 <= pbVar1) {
        pbVar1 = pbVar20;
      }
      bVar8 = *pbVar16;
      *(byte **)(param_1 + 0x30) = pbVar1 + 1;
      *(int *)(param_1 + 0x38) = iVar19 + -1;
      bVar10 = *pbVar1;
      if (pbVar2 <= pbVar1 + 1) {
        *(byte **)(param_1 + 0x30) = pbVar20;
      }
      iVar13 = iVar19 + -2;
      *(int *)(param_1 + 0x38) = iVar13;
      if (iVar5 < 1) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x54) == (uint)bVar8) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        puVar17 = (uint *)(param_1 + 0x6c);
        do {
          iVar14 = iVar14 + 1;
          if (iVar14 == iVar5) {
            return 0;
          }
          uVar6 = *puVar17;
          puVar17 = puVar17 + 6;
        } while (uVar6 != bVar8);
      }
      lVar3 = param_1 + (long)iVar14 * 0x18;
      cVar11 = *(char *)(lVar3 + 0x5c);
      cVar12 = *(char *)(lVar3 + 0x5e);
      pcVar18[4] = cVar11;
      pcVar18[0xc] = bVar8;
      pcVar18[8] = cVar12;
      *pcVar18 = cVar11 * cVar12;
      *(int *)(lVar3 + 100) = (int)(uint)bVar10 >> 4;
      *(uint *)(lVar3 + 0x68) = bVar10 & 0xf;
      if (iVar4 + (uint)bVar9 * -2 == iVar13) break;
      pcVar18 = pcVar18 + 1;
      iVar19 = iVar13;
    }
    pcVar18 = *(char **)(param_1 + 0x30);
    pbVar1 = (byte *)(pcVar18 + 1);
    *(byte **)(param_1 + 0x30) = pbVar1;
    if (pbVar2 <= pbVar1) {
      pbVar1 = pbVar20;
    }
    pbVar16 = pbVar1 + 1;
    cVar11 = *pcVar18;
    *(byte **)(param_1 + 0x30) = pbVar16;
    if (pbVar2 <= pbVar16) {
      pbVar16 = pbVar20;
    }
    *(int *)(param_1 + 0x38) = iVar19 + -3;
    bVar8 = *pbVar1;
    *(byte **)(param_1 + 0x30) = pbVar16 + 1;
    *(int *)(param_1 + 0x38) = iVar19 + -4;
    bVar9 = *pbVar16;
    if (pbVar2 <= pbVar16 + 1) {
      *(byte **)(param_1 + 0x30) = pbVar20;
    }
    *(int *)(param_1 + 0x38) = iVar19 + -5;
    if ((cVar11 == '\0' && bVar8 == 0x3f) && bVar9 == 0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      return 1;
    }
  }
  return 0;
}


// 功能：功能未能确认；可见返回表达式 iVar8 == 0。
// rea decompile_all
// name: FUN_ffffff8008449d58
// address: 0xffffff8008449d58
// body: available
// range: 0xffffff8008449d58-0xffffff8008449efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008449d58(long param_1)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  ushort *puVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  
  FUN_ffffff8008014090();
  iVar7 = *(int *)(param_1 + 0x38);
  uVar14 = 0;
  uVar6 = (ulong)*(uint *)(param_1 + 0x18);
  lVar12 = *(long *)(param_1 + 0x10);
  iVar8 = iVar7 + -1;
  do {
    pbVar10 = *(byte **)(param_1 + 0x30);
    pbVar1 = pbVar10 + 1;
    *(byte **)(param_1 + 0x30) = pbVar1;
    uVar14 = (uint)*pbVar10 | uVar14 << 8;
    if ((byte *)(lVar12 + uVar6) <= pbVar1) {
      *(long *)(param_1 + 0x30) = lVar12;
    }
    *(int *)(param_1 + 0x38) = iVar8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != iVar7 + -3);
  iVar8 = uVar14 - 2;
  iVar7 = iVar7 + -2;
  if (iVar8 < 1) {
LAB_ffffff8008449ed8:
    return iVar8 == 0;
  }
LAB_ffffff8008449dcc:
  pbVar10 = *(byte **)(param_1 + 0x30);
  pbVar1 = pbVar10 + 1;
  *(byte **)(param_1 + 0x30) = pbVar1;
  bVar4 = *pbVar10;
  if ((byte *)(lVar12 + uVar6) <= pbVar1) {
    *(long *)(param_1 + 0x30) = lVar12;
  }
  uVar13 = (uint)bVar4;
  uVar14 = uVar13 & 0xf;
  iVar7 = iVar7 + -1;
  *(int *)(param_1 + 0x38) = iVar7;
  iVar3 = (int)uVar13 >> 4;
  if (3 < uVar14) {
    return false;
  }
  lVar2 = param_1 + (ulong)uVar14 * 0x80 + 0xc0;
  puVar11 = (ushort *)(lVar2 + 4);
  if (iVar3 != 0) goto LAB_ffffff8008449e60;
  do {
    pbVar10 = *(byte **)(param_1 + 0x30);
    pbVar1 = pbVar10 + 1;
    *(byte **)(param_1 + 0x30) = pbVar1;
    bVar4 = *pbVar10;
    if ((byte *)(lVar12 + uVar6) <= pbVar1) {
      *(long *)(param_1 + 0x30) = lVar12;
    }
    *(int *)(param_1 + 0x38) = iVar7 + -1;
    *puVar11 = (ushort)bVar4;
    while( true ) {
      puVar11 = puVar11 + 1;
      if (puVar11 == (ushort *)(lVar2 + 0x84)) {
        if (iVar3 == 0) {
          iVar8 = iVar8 + -0x41;
        }
        else {
          iVar8 = iVar8 + -0x81;
        }
        if (iVar8 < 1) goto LAB_ffffff8008449ed8;
        uVar6 = (ulong)*(uint *)(param_1 + 0x18);
        iVar7 = *(int *)(param_1 + 0x38);
        lVar12 = *(long *)(param_1 + 0x10);
        goto LAB_ffffff8008449dcc;
      }
      uVar6 = (ulong)*(uint *)(param_1 + 0x18);
      iVar7 = *(int *)(param_1 + 0x38);
      lVar12 = *(long *)(param_1 + 0x10);
      if (iVar3 == 0) break;
LAB_ffffff8008449e60:
      iVar9 = iVar7 + -1;
      uVar5 = 0;
      do {
        pbVar10 = *(byte **)(param_1 + 0x30);
        pbVar1 = pbVar10 + 1;
        *(byte **)(param_1 + 0x30) = pbVar1;
        uVar5 = (ushort)*pbVar10 | uVar5 << 8;
        if ((byte *)(lVar12 + uVar6) <= pbVar1) {
          *(long *)(param_1 + 0x30) = lVar12;
        }
        *(int *)(param_1 + 0x38) = iVar9;
        iVar9 = iVar9 + -1;
      } while (iVar7 + -3 != iVar9);
      *puVar11 = uVar5;
    }
  } while( true );
}


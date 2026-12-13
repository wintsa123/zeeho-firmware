// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x10b 处的操作。
// rea decompile_all
// name: FUN_ffffff8008147ec8
// address: 0xffffff8008147ec8
// body: available
// range: 0xffffff8008147ec8-0xffffff8008148087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008147ec8(long param_1)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 0x70);
  bVar2 = *(byte *)(param_1 + 0x10b);
  do {
    if ((bVar2 >> 1 & 1) != 0) {
      return;
    }
    uVar3 = (ulong)*(uint *)(param_1 + 0x108) & 0xffffff;
    uVar12 = (uint)uVar3;
    if (uVar12 == (*(uint *)(param_1 + 0x10c) & 0xffffff)) {
      *(undefined1 *)(param_1 + 0x10b) = 2;
      *(undefined1 *)(param_1 + 0x10f) = 2;
      *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) & 0xff000000;
      *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) & 0xff000000;
    }
    else {
      uVar1 = *(uint *)(lVar13 + uVar3 * 4);
      *(undefined1 *)(param_1 + 0x10b) = 0;
      *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) & 0xff000000 | uVar1 & 0xffffff;
    }
    uVar14 = 0x100;
    FUN_ffffff8008683fb8(param_1 + 0xe4);
    plVar11 = *(long **)(param_1 + 0xa0);
    uVar7 = uVar3 * 0x100;
    iVar10 = 0;
    do {
      for (; uVar5 = plVar11[2], uVar7 < uVar5; plVar11 = (long *)*plVar11) {
LAB_ffffff8008148028:
      }
      lVar8 = uVar7 - uVar5;
      uVar9 = plVar11[3] - lVar8;
      if (uVar5 + plVar11[3] <= uVar7) goto LAB_ffffff8008148028;
      lVar6 = plVar11[4];
      if (uVar14 < uVar9) {
        uVar9 = uVar14;
      }
      uVar14 = uVar14 - uVar9;
      uVar7 = uVar7 + uVar9;
      if (iVar10 == 0) {
        *(long **)(param_1 + 0xa0) = plVar11;
      }
      iVar4 = FUN_ffffff8008255c78
                        (*(undefined8 *)(param_1 + 0xd0),(lVar8 + lVar6) * 8,uVar9 << 3,0x2400000,0)
      ;
    } while ((iVar4 == 0) && (plVar11 = (long *)*plVar11, iVar10 = iVar10 + 1, uVar14 != 0));
    FUN_ffffff8008683b40(param_1 + 0xe4);
    *(undefined1 *)(lVar13 + uVar3 * 4 + 3) = 1;
    if ((*(byte *)(param_1 + 0x7b) >> 1 & 1) == 0) {
      uVar7 = (ulong)*(uint *)(param_1 + 0x7c) & 0xffffff;
      *(uint *)(lVar13 + uVar7 * 4) = *(uint *)(lVar13 + uVar7 * 4) & 0xff000000 | uVar12;
      *(undefined1 *)(param_1 + 0x7f) = 0;
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xff000000 | uVar12;
    }
    else {
      *(undefined1 *)(param_1 + 0x7b) = 0;
      *(undefined1 *)(param_1 + 0x7f) = 0;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xff000000 | uVar12;
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xff000000 | uVar12;
    }
    FUN_ffffff8008270600(*(long *)(param_1 + 0x68) + uVar3 * 0x100,0,0x100);
    bVar2 = *(byte *)(param_1 + 0x10b);
  } while( true );
}


// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x31d 处的操作。
// rea decompile_all
// name: FUN_ffffff80085392b8
// address: 0xffffff80085392b8
// body: available
// range: 0xffffff80085392b8-0xffffff80085393c3 inclusive
// range: 0xffffff80085393c8-0xffffff8008539403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085392b8(long param_1,long param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_3 + 0x3c);
  uVar11 = *(ulong *)(param_1 + 0x60);
  bVar5 = *(byte *)(param_1 + 0x2d0);
  bVar6 = *(byte *)(param_1 + 0x2cc);
  uVar7 = *(undefined1 *)(param_1 + 0x149);
  uVar1 = param_3[0x3b];
  lVar13 = *(long *)(param_3 + 0xc);
  if ((lVar12 == 0) || (*(char *)(lVar12 + 0x19) == '\0')) {
    uVar2 = *param_3;
  }
  else {
    uVar2 = *(undefined4 *)(lVar12 + 0x10);
  }
  uVar8 = *(undefined2 *)((long)param_3 + 0xe);
  uVar3 = *(undefined4 *)(param_1 + 0x1c4);
  uVar9 = *(undefined2 *)(param_3 + 3);
  uVar4 = param_3[1];
  *(undefined4 *)(param_2 + 0x310) = param_3[5];
  *(byte *)(param_2 + 0x31c) = bVar6 & 0x1e | (byte)(uVar11 >> 0xd) & 1;
  *(bool *)(param_2 + 799) = (bVar5 & 0x28) != 0;
  *(undefined1 *)(param_2 + 0x31e) = uVar7;
  *(undefined1 *)(param_2 + 0x31d) = 0;
  *(undefined4 *)(param_2 + 0x314) = 1;
  *(undefined4 *)(param_2 + 0x318) = uVar1;
  *(undefined4 *)(param_2 + 800) = 0;
  *(undefined8 *)(param_2 + 0x328) = 0;
  *(undefined4 *)(param_2 + 0x330) = 0;
  *(undefined4 *)(param_2 + 0x334) = uVar3;
  *(undefined2 *)(param_2 + 0x340) = uVar9;
  *(short *)(param_2 + 0x342) = (short)CONCAT21(uVar8,(char)((ushort)uVar8 >> 8));
  *(undefined4 *)(param_2 + 0x338) = uVar4;
  *(undefined4 *)(param_2 + 0x33c) = uVar2;
  uVar11 = FUN_ffffff8008529bc0(lVar13,param_2 + 0x310,param_1);
  if (uVar11 < 0xfffffffffffff001) {
    if (((lVar12 == 0) || ((*(byte *)(lVar12 + 0x1c) & 1) == 0)) ||
       (*(char *)(uVar11 + 0xab) == '\0')) {
      return uVar11;
    }
    FUN_ffffff80084ec600();
  }
  lVar10 = tpidr_el1;
  lVar12 = *(long *)(lVar13 + 0x188) + 0x78;
  *(long *)(lVar12 + lVar10) = *(long *)(lVar12 + lVar10) + 1;
  return 0;
}


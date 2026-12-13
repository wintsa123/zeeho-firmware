// 功能：功能未能确认；可见将 0 写入 param_2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff8008539408
// address: 0xffffff8008539408
// body: available
// range: 0xffffff8008539408-0xffffff8008539513 inclusive
// range: 0xffffff8008539518-0xffffff8008539557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008539408(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined2 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_3 + 0xc);
  FUN_ffffff8008086b80();
  lVar12 = *(long *)(param_3 + 0x3c);
  uVar11 = *(ulong *)(param_1 + 0x60);
  bVar6 = *(byte *)(param_1 + 0x2cc);
  uVar1 = param_3[5];
  uVar7 = *(undefined1 *)(param_1 + 0x149);
  uVar2 = param_3[0x3b];
  if ((lVar12 == 0) || (*(char *)(lVar12 + 0x19) == '\0')) {
    uVar3 = *param_3;
  }
  else {
    uVar3 = *(undefined4 *)(lVar12 + 0x10);
  }
  uVar8 = *(ushort *)((long)param_3 + 0xe);
  uVar9 = *(undefined2 *)(param_3 + 3);
  uVar4 = param_3[1];
  uVar5 = *(undefined4 *)(param_1 + 0x1c4);
  *(bool *)((long)param_2 + 0xf) = (*(byte *)(param_1 + 0x2d0) & 0x28) != 0;
  *(byte *)(param_2 + 3) = bVar6 & 0x1e | (byte)(uVar11 >> 0xd) & 1;
  *(undefined1 *)((long)param_2 + 0xe) = uVar7;
  *(ushort *)((long)param_2 + 0x32) = uVar8 >> 8 | uVar8 << 8;
  *(undefined1 *)((long)param_2 + 0xd) = 0;
  *(undefined2 *)(param_2 + 0xc) = uVar9;
  *param_2 = uVar1;
  param_2[1] = 1;
  param_2[2] = uVar2;
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[8] = 0;
  param_2[9] = uVar5;
  param_2[10] = uVar4;
  param_2[0xb] = uVar3;
  uVar11 = FUN_ffffff8008529bc0(lVar13,param_2,param_1);
  if (uVar11 < 0xfffffffffffff001) {
    if (((lVar12 == 0) || ((*(byte *)(lVar12 + 0x1c) & 1) == 0)) ||
       (*(char *)(uVar11 + 0xab) == '\0')) {
      FUN_ffffff8008086d88();
      return uVar11;
    }
    FUN_ffffff80084ec600();
  }
  FUN_ffffff8008086d88();
  lVar10 = tpidr_el1;
  lVar12 = *(long *)(lVar13 + 0x188) + 0x78;
  *(long *)(lVar12 + lVar10) = *(long *)(lVar12 + lVar10) + 1;
  return 0;
}


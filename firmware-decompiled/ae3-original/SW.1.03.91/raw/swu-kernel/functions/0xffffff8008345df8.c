// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008345df8
// address: 0xffffff8008345df8
// body: available
// range: 0xffffff8008345df8-0xffffff8008345ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008345df8(byte *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined8 uVar9;
  bool bVar10;
  ushort uVar11;
  
  lVar3 = sp_el0;
  FUN_ffffff8008014090();
  bVar5 = (byte *)0xfffffffffffffeff < param_1;
  pbVar1 = param_1 + 0x100;
  uVar2 = 0;
  if (!bVar5 || pbVar1 == (byte *)0x0) {
    uVar2 = *(ulong *)(lVar3 + 8);
  }
  if (bVar5) {
    pbVar1 = (byte *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)pbVar1,~uVar2) || CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar5)) &&
      pbVar1 != (byte *)(uVar2 + !bVar5)) {
    uVar9 = 0xfffffff2;
  }
  else {
    FUN_ffffff80080780b8();
    puVar7 = &DAT_ffffff8008a42950;
    do {
      bVar5 = (byte *)0xfffffffffffffffe < param_1;
      pbVar1 = param_1 + 1;
      uVar2 = 0;
      if (!bVar5 || pbVar1 == (byte *)0x0) {
        uVar2 = *(ulong *)(lVar3 + 8);
      }
      if (bVar5) {
        pbVar1 = (byte *)0xffffffffffffffff;
      }
      bVar6 = pbVar1 == (byte *)(uVar2 + !bVar5);
      bVar4 = !CARRY8((ulong)pbVar1,~uVar2);
      bVar10 = bVar4 && !CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar5) || bVar6;
      uVar11 = 0xf000;
      if (bVar4 && !CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar5) || bVar6) {
        pbVar1 = param_1;
        if (((ulong)param_1 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
          pbVar1 = (byte *)0x0;
        }
        bVar10 = false;
        uVar11 = *pbVar1 | 0xf000;
      }
      puVar8 = puVar7 + 1;
      *puVar7 = uVar11;
      param_1 = param_1 + 1;
      puVar7 = puVar8;
    } while (puVar8 != &DAT_ffffff8008a42b50);
    FUN_ffffff8008345d60(&DAT_ffffff8008a42b50,bVar10);
    FUN_ffffff8008079870();
    uVar9 = 0;
  }
  return uVar9;
}


// 功能：功能未能确认；可见检测 64 位加法进位、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008299868
// address: 0xffffff8008299868
// body: available
// range: 0xffffff8008299868-0xffffff8008299983 inclusive
// range: 0xffffff8008299988-0xffffff80082999bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008299868(ulong param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  int iVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  if (0 < (long)param_2) {
    lVar2 = sp_el0;
    uVar8 = *(ulong *)(lVar2 + 8);
    if (param_1 < uVar8) {
      uVar10 = param_1 & 7;
      puVar6 = (ulong *)(param_1 - uVar10);
      uVar1 = uVar8 - param_1;
      if (param_2 < uVar8 - param_1) {
        uVar1 = param_2;
      }
      bVar3 = (ulong *)0xfffffffffffffff7 < puVar6;
      puVar7 = puVar6 + 1;
      uVar4 = 0;
      if (!bVar3 || puVar7 == (ulong *)0x0) {
        uVar4 = uVar8;
      }
      if (bVar3) {
        puVar7 = (ulong *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar7,~uVar4) && !CARRY8((long)puVar7 + ~uVar4,(ulong)bVar3) ||
          puVar7 == (ulong *)(uVar4 + !bVar3)) {
        puVar7 = puVar6;
        if (((ulong)puVar6 & (uVar8 ^ 0xffffffffffffffff)) != 0) {
          puVar7 = (ulong *)0x0;
        }
        uVar4 = (1L << ((int)uVar10 << 3)) - 1U | *puVar7;
        lVar9 = 0;
        uVar8 = uVar1 + uVar10;
        while( true ) {
          puVar7 = puVar6 + 1;
          uVar1 = uVar4 + 0xfefefefefefefeff & (uVar4 ^ 0xffffffffffffffff) & 0x8080808080808080;
          if (uVar1 != 0) {
            iVar5 = 0;
            uVar8 = (uVar1 - 1 & (uVar1 ^ 0xffffffffffffffff)) >> 7;
            if (uVar8 != 0) {
              iVar5 = 0x40 - (int)LZCOUNT(uVar8) >> 3;
            }
            return ((lVar9 + iVar5) - uVar10) + 1;
          }
          lVar9 = lVar9 + 8;
          if (uVar8 < 9) break;
          bVar3 = (ulong *)0xfffffffffffffff7 < puVar7;
          puVar6 = puVar6 + 2;
          uVar1 = 0;
          if (!bVar3 || puVar6 == (ulong *)0x0) {
            uVar1 = *(ulong *)(lVar2 + 8);
          }
          if (bVar3) {
            puVar6 = (ulong *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar6,~uVar1) || CARRY8((long)puVar6 + ~uVar1,(ulong)bVar3)) &&
              puVar6 != (ulong *)(uVar1 + !bVar3)) {
            return 0;
          }
          puVar6 = puVar7;
          if (((ulong)puVar7 & (*(ulong *)(lVar2 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar6 = (ulong *)0x0;
          }
          uVar4 = *puVar6;
          uVar8 = uVar8 - 8;
          puVar6 = puVar7;
        }
        if (param_2 <= lVar9 - uVar10) {
          return param_2 + 1;
        }
      }
    }
  }
  return 0;
}


// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008181ff8
// address: 0xffffff8008181ff8
// body: available
// range: 0xffffff8008181ff8-0xffffff80081820fb inclusive
// range: 0xffffff8008182100-0xffffff800818210b inclusive
// range: 0xffffff8008182110-0xffffff8008182193 inclusive
// range: 0xffffff8008182198-0xffffff80081821a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_ffffff8008181ff8(undefined1 *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 *puVar3;
  int iVar4;
  ulong *puVar5;
  int iVar6;
  bool bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  if (param_1 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  puVar8 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
  if (puVar8 == (undefined1 *)0x0) {
    return &DAT_fffffffffffffff4;
  }
  puVar5 = (ulong *)sp_el0;
  lVar1 = 0x8000000000;
  if ((*puVar5 & 0x400000) != 0) {
    lVar1 = 0x100000000;
  }
  uVar11 = lVar1 - (long)param_1;
  if (0x1000 < uVar11) {
    uVar11 = 0x1000;
  }
  iVar4 = (int)uVar11;
  bVar7 = CARRY8((ulong)param_1,uVar11);
  puVar9 = param_1 + uVar11;
  uVar2 = 0;
  if (!bVar7 || puVar9 == (undefined1 *)0x0) {
    uVar2 = puVar5[1];
  }
  if (bVar7) {
    puVar9 = (undefined1 *)0xffffffffffffffff;
  }
  iVar6 = iVar4;
  if (!CARRY8((ulong)puVar9,~uVar2) && !CARRY8((ulong)(puVar9 + ~uVar2),(ulong)bVar7) ||
      puVar9 == (undefined1 *)(uVar2 + !bVar7)) {
    if (uVar11 == 0) goto joined_r0xffffff80081820c4;
    bVar7 = (undefined1 *)0xfffffffffffffffe < param_1;
    puVar9 = param_1 + 1;
    uVar2 = 0;
    if (!bVar7 || puVar9 == (undefined1 *)0x0) {
      uVar2 = puVar5[1];
    }
    if (bVar7) {
      puVar9 = (undefined1 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar9,~uVar2) || CARRY8((ulong)(puVar9 + ~uVar2),(ulong)bVar7)) &&
        puVar9 != (undefined1 *)(uVar2 + !bVar7)) {
      puVar10 = puVar8;
    }
    else {
      puVar9 = puVar8;
      do {
        puVar3 = param_1;
        if (((ulong)param_1 & (puVar5[1] ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined1 *)0x0;
        }
        uVar11 = uVar11 - 1;
        puVar10 = puVar9 + 1;
        *puVar9 = *puVar3;
        if (uVar11 == 0) goto joined_r0xffffff80081820c4;
        bVar7 = (undefined1 *)0xfffffffffffffffe < param_1 + 1;
        puVar3 = param_1 + 2;
        uVar2 = 0;
        if (!bVar7 || puVar3 == (undefined1 *)0x0) {
          uVar2 = puVar5[1];
        }
        if (bVar7) {
          puVar3 = (undefined1 *)0xffffffffffffffff;
        }
        puVar9 = puVar10;
        param_1 = param_1 + 1;
      } while (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((ulong)(puVar3 + ~uVar2),(ulong)bVar7) ||
               puVar3 == (undefined1 *)(uVar2 + !bVar7));
    }
    FUN_ffffff8008270600(puVar10,0,uVar11);
    iVar6 = (int)uVar11;
  }
  iVar4 = iVar4 - iVar6;
joined_r0xffffff80081820c4:
  if (iVar4 == 0) {
    FUN_ffffff8008151e68(puVar8);
    return (undefined1 *)0xfffffffffffffff2;
  }
  if (iVar4 != 0x1000) {
    FUN_ffffff8008270600(puVar8 + iVar4,0,0x1000 - (long)iVar4);
  }
  return puVar8;
}


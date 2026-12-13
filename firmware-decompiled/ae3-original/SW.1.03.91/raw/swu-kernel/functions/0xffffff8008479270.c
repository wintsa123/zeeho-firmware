// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008479270
// address: 0xffffff8008479270
// body: available
// range: 0xffffff8008479270-0xffffff80084795b3 inclusive
// range: 0xffffff80084795b8-0xffffff80084795c3 inclusive
// range: 0xffffff80084795c8-0xffffff80084795d3 inclusive
// range: 0xffffff80084795d8-0xffffff80084795e3 inclusive
// range: 0xffffff80084795e8-0xffffff80084795f3 inclusive
// range: 0xffffff80084795f8-0xffffff8008479603 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008479270(uint *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint *puVar3;
  ulong *puVar4;
  uint *puVar5;
  ulong *puVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  bVar8 = (uint *)0xfffffffffffffffb < param_1;
  puVar3 = param_1 + 1;
  uVar1 = 0;
  if (!bVar8 || puVar3 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar3,~uVar1) || CARRY8((long)puVar3 + ~uVar1,(ulong)bVar8)) &&
      puVar3 != (uint *)(uVar1 + !bVar8)) {
    uVar15 = 0xfffffff2;
    uVar19 = 0;
  }
  else {
    puVar3 = param_1;
    if (((ulong)param_1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar19 = *puVar3;
    uVar15 = 0;
  }
  lVar7 = sp_el0;
  bVar8 = (ulong *)0xfffffffffffffff7 < param_2;
  puVar4 = param_2 + 1;
  uVar1 = 0;
  if (!bVar8 || puVar4 == (ulong *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar4 = (ulong *)0xffffffffffffffff;
  }
  uVar9 = 0xfffffff2;
  if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8) ||
      puVar4 == (ulong *)(uVar1 + !bVar8)) {
    puVar4 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (ulong *)0x0;
    }
    uVar9 = 0;
    *puVar4 = (ulong)uVar19;
  }
  lVar7 = sp_el0;
  puVar3 = param_1 + 1;
  bVar8 = (uint *)0xfffffffffffffffb < puVar3;
  puVar5 = param_1 + 2;
  uVar1 = 0;
  if (!bVar8 || puVar5 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar5 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar5,~uVar1) || CARRY8((long)puVar5 + ~uVar1,(ulong)bVar8)) &&
      puVar5 != (uint *)(uVar1 + !bVar8)) {
    uVar11 = 0xfffffff2;
    uVar19 = 0;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar19 = *puVar3;
    uVar11 = 0;
  }
  lVar7 = sp_el0;
  puVar4 = param_2 + 1;
  bVar8 = (ulong *)0xfffffffffffffff7 < puVar4;
  puVar6 = param_2 + 2;
  uVar1 = 0;
  if (!bVar8 || puVar6 == (ulong *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar6 = (ulong *)0xffffffffffffffff;
  }
  uVar16 = 0xfffffff2;
  if (!CARRY8((ulong)puVar6,~uVar1) && !CARRY8((long)puVar6 + ~uVar1,(ulong)bVar8) ||
      puVar6 == (ulong *)(uVar1 + !bVar8)) {
    if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (ulong *)0x0;
    }
    uVar16 = 0;
    *puVar4 = (ulong)uVar19;
  }
  lVar7 = sp_el0;
  puVar3 = param_1 + 2;
  bVar8 = (uint *)0xfffffffffffffffb < puVar3;
  puVar5 = param_1 + 3;
  uVar1 = 0;
  if (!bVar8 || puVar5 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar5 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar5,~uVar1) || CARRY8((long)puVar5 + ~uVar1,(ulong)bVar8)) &&
      puVar5 != (uint *)(uVar1 + !bVar8)) {
    uVar12 = 0xfffffff2;
    uVar19 = 0;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar19 = *puVar3;
    uVar12 = 0;
  }
  lVar7 = sp_el0;
  puVar4 = param_2 + 2;
  bVar8 = (ulong *)0xfffffffffffffffb < puVar4;
  uVar1 = (long)param_2 + 0x14;
  uVar2 = 0;
  if (!bVar8 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar17 = 0xfffffff2;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar8) || uVar1 == uVar2 + !bVar8) {
    if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (ulong *)0x0;
    }
    uVar17 = 0;
    *(uint *)puVar4 = uVar19;
  }
  lVar7 = sp_el0;
  puVar3 = param_1 + 3;
  bVar8 = (uint *)0xfffffffffffffffb < puVar3;
  puVar5 = param_1 + 4;
  uVar1 = 0;
  if (!bVar8 || puVar5 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar5 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar5,~uVar1) || CARRY8((long)puVar5 + ~uVar1,(ulong)bVar8)) &&
      puVar5 != (uint *)(uVar1 + !bVar8)) {
    uVar13 = 0xfffffff2;
    uVar19 = 0;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar19 = *puVar3;
    uVar13 = 0;
  }
  lVar7 = sp_el0;
  puVar3 = (uint *)((long)param_2 + 0x14);
  bVar8 = (uint *)0xfffffffffffffffb < puVar3;
  puVar4 = param_2 + 3;
  uVar1 = 0;
  if (!bVar8 || puVar4 == (ulong *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar4 = (ulong *)0xffffffffffffffff;
  }
  uVar18 = 0xfffffff2;
  if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8) ||
      puVar4 == (ulong *)(uVar1 + !bVar8)) {
    if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar18 = 0;
    *puVar3 = uVar19;
  }
  lVar7 = sp_el0;
  puVar3 = param_1 + 4;
  bVar8 = (uint *)0xfffffffffffffffb < puVar3;
  param_1 = param_1 + 5;
  uVar1 = 0;
  if (!bVar8 || param_1 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    param_1 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)param_1,~uVar1) || CARRY8((long)param_1 + ~uVar1,(ulong)bVar8)) &&
      param_1 != (uint *)(uVar1 + !bVar8)) {
    uVar14 = 0xfffffff2;
    uVar19 = 0;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar19 = *puVar3;
    uVar14 = 0;
  }
  lVar7 = sp_el0;
  puVar4 = param_2 + 3;
  bVar8 = (ulong *)0xfffffffffffffffb < puVar4;
  uVar1 = (long)param_2 + 0x1c;
  uVar2 = 0;
  if (!bVar8 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar10 = 0xfffffff2;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar8) || uVar1 == uVar2 + !bVar8) {
    if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (ulong *)0x0;
    }
    uVar10 = 0;
    *(uint *)puVar4 = uVar19;
  }
  return uVar14 | uVar10 | uVar13 | uVar18 | uVar12 | uVar17 | uVar11 | uVar16 | uVar15 | uVar9;
}


// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800802eb90
// address: 0xffffff800802eb90
// body: available
// range: 0xffffff800802eb90-0xffffff800802ee63 inclusive
// range: 0xffffff800802ee68-0xffffff800802ee73 inclusive
// range: 0xffffff800802ee78-0xffffff800802eebb inclusive
// range: 0xffffff800802eec0-0xffffff800802eed7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800802eb90(undefined8 *param_1,ulong *param_2,ulong param_3)

{
  uint *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  uint uVar17;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  uVar14 = *(ulong *)(lVar6 + 0x658);
  uVar13 = 2;
  uVar15 = *(ulong *)(lVar6 + 0x650);
  if (uVar14 != 0) {
    if (*(int *)(lVar6 + 0x660) < 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
      if (uVar15 < param_3) {
        uVar13 = (uint)(param_3 - uVar15 <= uVar14);
      }
    }
  }
  lVar6 = sp_el0;
  uVar5 = *(uint *)(lVar6 + 0x660);
  if (param_1 != (undefined8 *)0x0) {
    uVar11 = *(ulong *)(lVar6 + 8);
    bVar7 = (undefined8 *)0xffffffffffffffe7 < param_1;
    puVar3 = param_1 + 3;
    uVar10 = 0;
    if (!bVar7 || puVar3 == (undefined8 *)0x0) {
      uVar10 = uVar11;
    }
    if (bVar7) {
      puVar3 = (undefined8 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar10) || CARRY8((long)puVar3 + ~uVar10,(ulong)bVar7)) &&
        puVar3 != (undefined8 *)(uVar10 + !bVar7)) {
      return 0xfffffff2;
    }
    bVar7 = (undefined8 *)0xfffffffffffffff7 < param_1;
    puVar3 = param_1 + 1;
    uVar10 = 0;
    if (!bVar7 || puVar3 == (undefined8 *)0x0) {
      uVar10 = uVar11;
    }
    if (bVar7) {
      puVar3 = (undefined8 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar10) || CARRY8((long)puVar3 + ~uVar10,(ulong)bVar7)) &&
        puVar3 != (undefined8 *)(uVar10 + !bVar7)) {
      uVar12 = 0xfffffff2;
      uVar16 = 0;
    }
    else {
      puVar3 = param_1;
      if (((ulong)param_1 & (uVar11 ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (undefined8 *)0x0;
      }
      uVar12 = 0;
      uVar16 = *puVar3;
    }
    lVar6 = sp_el0;
    puVar1 = (uint *)(param_1 + 1);
    bVar7 = (uint *)0xfffffffffffffffb < puVar1;
    uVar10 = (long)param_1 + 0xc;
    uVar11 = 0;
    if (!bVar7 || uVar10 == 0) {
      uVar11 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      uVar10 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar10,~uVar11) || CARRY8(uVar10 + ~uVar11,(ulong)bVar7)) &&
        uVar10 != uVar11 + !bVar7) {
      uVar8 = 0xfffffff2;
      uVar17 = 0;
    }
    else {
      if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      uVar8 = 0;
      uVar17 = *puVar1;
    }
    puVar2 = param_1 + 2;
    lVar6 = sp_el0;
    bVar7 = (ulong *)0xfffffffffffffff7 < puVar2;
    param_1 = param_1 + 3;
    uVar10 = 0;
    if (!bVar7 || param_1 == (undefined8 *)0x0) {
      uVar10 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      param_1 = (undefined8 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)param_1,~uVar10) || CARRY8((long)param_1 + ~uVar10,(ulong)bVar7)) &&
        param_1 != (undefined8 *)(uVar10 + !bVar7)) {
      uVar9 = 0xfffffff2;
      uVar10 = 0;
    }
    else {
      if (((ulong)puVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (ulong *)0x0;
      }
      uVar9 = 0;
      uVar10 = *puVar2;
    }
    uVar9 = uVar12 | uVar8 | uVar9;
    if (uVar9 != 0) {
      return uVar9;
    }
    lVar6 = sp_el0;
    if (((-1 < *(int *)(lVar6 + 0x660)) && (*(ulong *)(lVar6 + 0x650) < param_3)) &&
       (param_3 - *(ulong *)(lVar6 + 0x650) <= *(ulong *)(lVar6 + 0x658))) {
      return 0xffffffff;
    }
    if (2 < (uVar17 & 0x7fffffff)) {
      return 0xffffffea;
    }
    if ((uVar17 & 0x7fffffff) == 2) {
      uVar16 = 0;
      uVar10 = 0;
    }
    else if (uVar10 < 0x1400) {
      return 0xfffffff4;
    }
    lVar6 = sp_el0;
    *(undefined8 *)(lVar6 + 0x650) = uVar16;
    *(ulong *)(lVar6 + 0x658) = uVar10;
    *(uint *)(lVar6 + 0x660) = uVar17;
  }
  if (param_2 == (ulong *)0x0) {
    return 0;
  }
  lVar6 = sp_el0;
  uVar11 = *(ulong *)(lVar6 + 8);
  bVar7 = (ulong *)0xffffffffffffffe7 < param_2;
  puVar2 = param_2 + 3;
  uVar10 = 0;
  if (!bVar7 || puVar2 == (ulong *)0x0) {
    uVar10 = uVar11;
  }
  if (bVar7) {
    puVar2 = (ulong *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar2,~uVar10) || CARRY8((long)puVar2 + ~uVar10,(ulong)bVar7)) &&
      puVar2 != (ulong *)(uVar10 + !bVar7)) {
    return 0xfffffff2;
  }
  bVar7 = (ulong *)0xfffffffffffffff7 < param_2;
  puVar2 = param_2 + 1;
  uVar10 = 0;
  if (!bVar7 || puVar2 == (ulong *)0x0) {
    uVar10 = uVar11;
  }
  if (bVar7) {
    puVar2 = (ulong *)0xffffffffffffffff;
  }
  uVar12 = 0xfffffff2;
  if (!CARRY8((ulong)puVar2,~uVar10) && !CARRY8((long)puVar2 + ~uVar10,(ulong)bVar7) ||
      puVar2 == (ulong *)(uVar10 + !bVar7)) {
    puVar2 = param_2;
    if (((ulong)param_2 & (uVar11 ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (ulong *)0x0;
    }
    uVar12 = 0;
    *puVar2 = uVar15;
  }
  lVar6 = sp_el0;
  puVar2 = param_2 + 2;
  bVar7 = (ulong *)0xfffffffffffffff7 < puVar2;
  puVar4 = param_2 + 3;
  uVar15 = 0;
  if (!bVar7 || puVar4 == (ulong *)0x0) {
    uVar15 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    puVar4 = (ulong *)0xffffffffffffffff;
  }
  uVar17 = 0xfffffff2;
  if (!CARRY8((ulong)puVar4,~uVar15) && !CARRY8((long)puVar4 + ~uVar15,(ulong)bVar7) ||
      puVar4 == (ulong *)(uVar15 + !bVar7)) {
    if (((ulong)puVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (ulong *)0x0;
    }
    uVar17 = 0;
    *puVar2 = uVar14;
  }
  lVar6 = sp_el0;
  puVar2 = param_2 + 1;
  bVar7 = (ulong *)0xfffffffffffffffb < puVar2;
  uVar14 = (long)param_2 + 0xc;
  uVar15 = 0;
  if (!bVar7 || uVar14 == 0) {
    uVar15 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    uVar14 = 0xffffffffffffffff;
  }
  uVar8 = 0xfffffff2;
  if (!CARRY8(uVar14,~uVar15) && !CARRY8(uVar14 + ~uVar15,(ulong)bVar7) || uVar14 == uVar15 + !bVar7
     ) {
    if (((ulong)puVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (ulong *)0x0;
    }
    uVar8 = 0;
    *(uint *)puVar2 = uVar5 & 0x80000000 | uVar13;
  }
  return uVar12 | uVar17 | uVar8;
}


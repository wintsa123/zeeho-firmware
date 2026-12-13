// 功能：功能未能确认；函数体调用了 FUN_ffffff8008237a10、FUN_ffffff8008150d68。
// rea decompile_all
// name: FUN_ffffff80082377c0
// address: 0xffffff80082377c0
// body: available
// range: 0xffffff80082377c0-0xffffff800823796b inclusive
// range: 0xffffff8008237970-0xffffff80082379db inclusive
// range: 0xffffff80082379e0-0xffffff8008237a0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082377c0(long param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  uVar2 = (uint)param_2[9];
  lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x40);
  uVar5 = *(uint *)(lVar10 + 0x2c);
  if (uVar2 < *(uint *)(lVar10 + 0x24)) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x800000;
    uVar14 = FUN_ffffff8008237a10(param_1,param_2,0xffffffea);
    return uVar14;
  }
  puVar15 = (ulong *)param_2[7];
  puVar16 = (ulong *)param_2[4];
  uVar6 = (uint)param_2[5];
  *(uint *)(param_2 + 0xe) = (uint)param_2[0xe] & 0xfffffffe;
  uVar3 = *(uint *)((long)param_2 + 0x74);
  if (uVar2 < *(uint *)((long)param_2 + 0x74)) {
    uVar3 = uVar2;
  }
  uVar7 = (uint)param_2[8];
  uVar8 = ((int)puVar15[1] + *(int *)((long)puVar15 + 0xc)) - uVar7;
  uVar9 = ((int)puVar16[1] + *(int *)((long)puVar16 + 0xc)) - uVar6;
  uVar1 = (~uVar6 & 0xfff) + 1;
  if (uVar9 < uVar8) {
    uVar8 = uVar9;
  }
  uVar9 = (~uVar7 & 0xfff) + 1;
  if (uVar1 < uVar9) {
    uVar9 = uVar1;
  }
  if (uVar9 < uVar8) {
    uVar8 = uVar9;
  }
  if (uVar2 < uVar8) {
    uVar8 = uVar2;
  }
  if ((uVar8 < uVar3) || (((uVar7 | uVar6) & uVar5) != 0)) {
    plVar11 = (long *)FUN_ffffff8008150d68
                                ((uVar3 + uVar5 & ~uVar5) * 3 +
                                 ((uVar5 + 0x30 & ~uVar5) - 1) + ((uVar5 & 0xffffff80) - uVar5),
                                 0x2080020);
    if (plVar11 == (long *)0x0) {
      uVar14 = FUN_ffffff8008237a10(param_1,param_2,0xfffffff4);
      if ((int)uVar14 < 0) {
        return uVar14;
      }
      uVar17 = 0;
    }
    else {
      uVar17 = (long)plVar11 + (ulong)(uVar5 + 1) + 0x2f & -(ulong)(uVar5 + 1);
      uVar12 = uVar17 + ((ulong)uVar3 - 1) & 0xfffffffffffff000;
      *(uint *)(plVar11 + 4) = uVar3;
      if (uVar17 <= uVar12) {
        uVar17 = uVar12;
      }
      plVar11[5] = uVar17;
      FUN_ffffff8008236480(uVar17,param_2 + 4,(ulong)uVar3,0);
      puVar13 = (undefined8 *)param_2[0xb];
      uVar12 = param_2[7];
      uVar4 = param_2[8];
      *plVar11 = (long)(param_2 + 10);
      plVar11[1] = (long)puVar13;
      plVar11[2] = uVar12;
      plVar11[3] = uVar4;
      param_2[0xb] = (ulong)plVar11;
      *puVar13 = plVar11;
      uVar14 = 0;
      *(uint *)(param_2 + 6) = uVar3;
      *(uint *)(param_2 + 0xe) = (uint)param_2[0xe] | 1;
    }
    uVar2 = (uint)uVar17 & 0xfff;
    *(uint *)(param_2 + 1) = uVar2;
    uVar17 = (uVar17 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
    *(uint *)(param_2 + 3) = uVar2;
    *param_2 = uVar17;
    param_2[2] = uVar17;
  }
  else {
    *(uint *)(param_2 + 6) = uVar8;
    uVar17 = *puVar16;
    *(uint *)(param_2 + 1) = uVar6 & 0xfff;
    uVar14 = 0;
    *param_2 = (uVar17 & 0xfffffffffffffffc) + (ulong)(uVar6 >> 0xc) * 0x40;
    uVar17 = *puVar15;
    *(uint *)(param_2 + 3) = uVar7 & 0xfff;
    param_2[2] = (uVar17 & 0xfffffffffffffffc) + (ulong)(uVar7 >> 0xc) * 0x40;
  }
  return uVar14;
}


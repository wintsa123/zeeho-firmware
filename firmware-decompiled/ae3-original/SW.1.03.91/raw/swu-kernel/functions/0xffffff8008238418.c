// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008238418
// address: 0xffffff8008238418
// body: available
// range: 0xffffff8008238418-0xffffff800823871b inclusive
// range: 0xffffff8008238720-0xffffff800823885b inclusive
// range: 0xffffff8008238860-0xffffff8008238863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008238418(long param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  uint uVar18;
  
  FUN_ffffff8008014090();
  uVar18 = (uint)param_2[9];
  if (uVar18 < *(uint *)((long)param_2 + 0x74)) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x800000;
    uVar12 = FUN_ffffff8008238868(param_1,param_2,0xffffffea);
    return uVar12;
  }
  uVar11 = (uint)param_2[5];
  uVar12 = (ulong)uVar11;
  uVar13 = *(uint *)((long)param_2 + 0x6c) & 0xfffffff1;
  uVar3 = (uint)param_2[0xe];
  if (uVar18 < (uint)param_2[0xe]) {
    uVar3 = uVar18;
  }
  *(uint *)((long)param_2 + 0x6c) = uVar13;
  if ((((uint)param_2[0xf] & uVar11) == 0) &&
     (uVar14 = (ulong)(uint)param_2[8], ((uint)param_2[0xf] & (uint)param_2[8]) == 0)) {
LAB_ffffff800823860c:
    uVar13 = (uint)uVar14;
    uVar11 = (uint)uVar12;
LAB_ffffff8008238614:
    uVar9 = (~uVar13 & 0xfff) + 1;
    uVar13 = (~uVar11 & 0xfff) + 1;
    if (uVar13 < uVar9) {
      uVar9 = uVar13;
    }
  }
  else {
    *(uint *)((long)param_2 + 0x6c) = uVar13 | 4;
    if (param_2[10] == 0) {
      uVar8 = FUN_ffffff8008109950(0x2080020,0);
      param_2[10] = uVar8;
      uVar13 = (uint)param_2[5];
      uVar12 = (ulong)uVar13;
      uVar11 = (uint)param_2[8];
      uVar14 = (ulong)uVar11;
      if (uVar8 != 0) goto LAB_ffffff800823860c;
      uVar18 = 0;
      goto LAB_ffffff8008238614;
    }
    uVar14 = (ulong)(uint)param_2[8];
    uVar13 = (~uVar11 & 0xfff) + 1;
    uVar9 = (~(uint)param_2[8] & 0xfff) + 1;
    if (uVar13 < uVar9) {
      uVar9 = uVar13;
    }
  }
  puVar16 = (ulong *)param_2[7];
  puVar15 = (ulong *)param_2[4];
  uVar13 = ((int)puVar16[1] + *(int *)((long)puVar16 + 0xc)) - (int)uVar14;
  uVar11 = ((int)puVar15[1] + *(int *)((long)puVar15 + 0xc)) - (int)uVar12;
  if (uVar11 < uVar13) {
    uVar13 = uVar11;
  }
  if (uVar9 < uVar18) {
    uVar18 = uVar9;
  }
  if (uVar18 < uVar13) {
    uVar13 = uVar18;
  }
  if (uVar13 < uVar3) {
    uVar12 = param_2[0xb];
    uVar13 = (uint)param_2[0xf];
    uVar18 = uVar3 + uVar13 & (uVar13 ^ 0xffffffff);
    if (uVar12 == 0) {
      uVar12 = param_2[10];
      param_2[0xb] = uVar12;
      if (uVar12 == 0) {
        uVar12 = FUN_ffffff8008150d68(((uVar13 & 0xffffff80) - uVar13) + uVar18 * 3 + -1,0x2080020);
        param_2[0xb] = uVar12;
        if (uVar12 == 0) {
          uVar12 = FUN_ffffff8008238868(param_1,param_2,0xfffffff4);
          uVar18 = *(uint *)((long)param_2 + 0x6c);
          goto joined_r0xffffff80082387d0;
        }
      }
    }
    lVar10 = (ulong)uVar3 - 1;
    uVar12 = uVar12 + ((ulong)(uVar13 + 1) - 1) & -(ulong)(uVar13 + 1);
    uVar14 = uVar12 + lVar10 & 0xfffffffffffff000;
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    param_2[3] = uVar12;
    uVar12 = uVar12 + uVar18;
    uVar14 = uVar12 + lVar10 & 0xfffffffffffff000;
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    param_2[1] = uVar12;
    FUN_ffffff8008236480(uVar12,param_2 + 4,(ulong)uVar3,0);
    *(uint *)(param_2 + 6) = uVar3;
    uVar18 = *(uint *)((long)param_2 + 0x6c);
    uVar12 = 0;
    *(uint *)((long)param_2 + 0x6c) = uVar18 | 2;
  }
  else {
    uVar18 = *(uint *)((long)param_2 + 0x6c);
    *(uint *)(param_2 + 6) = uVar13;
    uVar8 = (ulong)(uVar18 & 4);
    if ((uVar18 >> 2 & 1) == 0) {
      lVar10 = (uVar12 >> 0xc) * 0x40;
      uVar1 = (*puVar15 & 0xfffffffffffffffc) + lVar10;
      *param_2 = uVar1;
      param_2[1] = uVar12 & 0xfff;
      uVar2 = (*puVar16 & 0xfffffffffffffffc) + (uVar14 >> 0xc) * 0x40;
      param_2[2] = uVar2;
      param_2[3] = uVar14 & 0xfff;
      if ((uVar18 & 1) != 0) {
        return uVar8;
      }
      uVar17 = *puVar15;
      lVar5 = sp_el0;
      *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
      *(int *)(lVar5 + 0x7e8) = *(int *)(lVar5 + 0x7e8) + 1;
      uVar17 = (((uVar17 & 0xfffffffffffffffc) + lVar10 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
               ((ulong)(uint)param_2[5] & 0xfff);
      param_2[1] = uVar17;
      param_2[3] = uVar17;
      if (uVar1 == uVar2 && (uVar12 & 0xfff) == (uVar14 & 0xfff)) {
        return uVar8;
      }
      *(uint *)((long)param_2 + 0x6c) = *(uint *)((long)param_2 + 0x6c) | 8;
      uVar14 = *(ulong *)param_2[7];
      uVar12 = param_2[8];
      *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
      *(int *)(lVar5 + 0x7e8) = *(int *)(lVar5 + 0x7e8) + 1;
      param_2[3] = (((uVar14 & 0xfffffffffffffffc) + (ulong)((uint)uVar12 >> 0xc) * 0x40 &
                    0x40ffffffff) << 6 | 0xffffffc000000000) + ((ulong)(uint)param_2[8] & 0xfff);
      return uVar8;
    }
    uVar14 = *puVar15;
    lVar10 = sp_el0;
    uVar8 = param_2[10];
    *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
    *(int *)(lVar10 + 0x7e8) = *(int *)(lVar10 + 0x7e8) + 1;
    uVar12 = (((uVar14 & 0xfffffffffffffffc) + (uVar12 >> 0xc) * 0x40 & 0x40ffffffff) << 6 |
             0xffffffc000000000) + ((ulong)(uint)param_2[5] & 0xfff);
    param_2[1] = uVar12;
    FUN_ffffff8008270300(uVar8,uVar12,(int)param_2[6]);
    iVar4 = *(int *)(lVar10 + 0x7e8) + -1;
    *(int *)(lVar10 + 0x7e8) = iVar4;
    if (iVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008238864);
      (*pcVar7)();
    }
    puVar6 = (undefined8 *)sp_el0;
    iVar4 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    uVar18 = *(uint *)((long)param_2 + 0x6c);
    uVar12 = 0;
    param_2[1] = uVar8;
    param_2[3] = uVar8;
  }
joined_r0xffffff80082387d0:
  if ((uVar18 & 1) == 0) {
    return uVar12;
  }
  *param_2 = (param_2[1] >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
  param_2[1] = param_2[1] & 0xfff;
  param_2[2] = (param_2[3] >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
  param_2[3] = param_2[3] & 0xfff;
  return uVar12;
}


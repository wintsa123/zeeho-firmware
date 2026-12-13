// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008562504
// address: 0xffffff8008562504
// body: available
// range: 0xffffff8008562504-0xffffff800856259b inclusive
// range: 0xffffff80085625a0-0xffffff800856281b inclusive
// range: 0xffffff8008562820-0xffffff8008562833 inclusive
// range: 0xffffff8008562838-0xffffff8008562893 inclusive
// range: 0xffffff8008562898-0xffffff80085628e3 inclusive
// range: 0xffffff80085628e8-0xffffff8008562973 inclusive
// range: 0xffffff8008562978-0xffffff80085629bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff8008562504(long param_1,ulong param_2,char param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  undefined2 uVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  short sVar14;
  short sVar15;
  byte bVar16;
  uint uVar17;
  undefined *puVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  code *pcVar22;
  ulong *puVar23;
  ulong *puVar24;
  uint uVar25;
  ulong uVar26;
  undefined2 uVar27;
  uint uVar28;
  
  FUN_ffffff8008014090();
  uVar27 = *(undefined2 *)(param_1 + 0xb0);
  FUN_ffffff8008086b80();
  bVar16 = *(byte *)(param_1 + 0x8b) >> 3 & 1;
  if (bVar16 != 0) {
    if (bVar16 != 0) {
      if (param_3 == '\0') {
        puVar18 = &DAT_ffffff80089c1b98;
      }
      else {
        puVar18 = &DAT_ffffff80089c42b8;
      }
      if ((*(long **)(puVar18 + (ulong)*(byte *)(param_1 + 0xa8) * 8) != (long *)0x0) &&
         (pcVar22 = (code *)**(long **)(puVar18 + (ulong)*(byte *)(param_1 + 0xa8) * 8),
         pcVar22 != (code *)0x0)) goto LAB_ffffff80085625ac;
    }
LAB_ffffff8008562550:
    puVar24 = (ulong *)0xffffffffffffffea;
    goto LAB_ffffff8008562554;
  }
  uVar27 = *(undefined2 *)(param_1 + 0xa8);
  pcVar22 = FUN_ffffff80084e3178;
LAB_ffffff80085625ac:
  sVar6 = *(short *)(param_1 + 0xb6);
  uVar4 = *(uint *)(param_1 + 0x7c);
  lVar19 = *(long *)(param_1 + 0xc0);
  uVar26 = (ulong)*(ushort *)(param_1 + 0xae) - (ulong)*(ushort *)(param_1 + 0xb2);
  uVar5 = *(uint *)(param_1 + 0x78);
  lVar20 = lVar19 + (ulong)*(ushort *)(param_1 + 0xb2);
  uVar7 = *(undefined2 *)(param_1 + 0xb0);
  sVar8 = *(short *)(param_1 + 0x80);
  uVar25 = (uint)uVar26;
  if (uVar5 - uVar4 < uVar25) {
    if ((uVar5 < uVar25) ||
       (lVar19 = FUN_ffffff80084cd3d0(param_1,uVar25 - (uVar5 - uVar4)), lVar19 == 0))
    goto LAB_ffffff8008562550;
    lVar19 = *(long *)(param_1 + 0xc0);
    uVar5 = *(uint *)(param_1 + 0x78);
    uVar4 = *(uint *)(param_1 + 0x7c);
    lVar2 = lVar19 + (ulong)*(uint *)(param_1 + 0xbc);
    uVar9 = *(ushort *)(lVar2 + 6);
  }
  else {
    lVar2 = lVar19 + (ulong)*(uint *)(param_1 + 0xbc);
    uVar9 = *(ushort *)(lVar2 + 6);
  }
  if ((uVar9 >> 0xd & 1) == 0) {
    uVar28 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
  }
  else {
    uVar28 = (uint)*(ushort *)(lVar20 + 4);
  }
  uVar9 = *(ushort *)(lVar20 + 6);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) & 0xfe;
  *(uint *)(param_1 + 0x78) = uVar5 - uVar25;
  if (uVar5 - uVar25 < uVar4) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(0x800,0xffffff80085629bc);
    (*pcVar22)();
  }
  *(undefined2 *)(param_1 + 0xb0) = uVar27;
  lVar20 = *(long *)(param_1 + 200) + (uVar26 & 0xffffffff);
  *(long *)(param_1 + 200) = lVar20;
  sVar15 = (short)lVar20;
  sVar14 = sVar15 - (short)lVar19;
  sVar15 = ((short)lVar19 + *(short *)(param_1 + 0xac)) - sVar15;
  *(short *)(param_1 + 0xb6) = sVar14;
  *(short *)(param_1 + 0x80) = sVar15;
  *(short *)(param_1 + 0xb4) = sVar14 + sVar15;
  uVar10 = *(ushort *)(lVar2 + 6);
  uVar3 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  *(byte *)(param_1 + 0x8a) =
       *(byte *)(param_1 + 0x8a) & 0xfc |
       *(byte *)(param_1 + 0x8a) & 1 | (byte)((uVar10 >> 0xc & 1) << 1);
  uVar11 = *(ushort *)(lVar2 + 6);
  uVar12 = uVar11 >> 0xe;
  *(byte *)(param_1 + 0x8b) =
       *(byte *)(param_1 + 0x8b) & 0xe0 |
       *(byte *)(param_1 + 0x8b) & 0xf | (byte)((uVar12 & 1) << 4);
  uVar13 = *(ushort *)(lVar2 + 6) >> 1;
  if (((uVar3 == 0) || (*(long *)(uVar3 + 0x48) == 0)) && ((uVar10 & 0x1000) != 0)) {
    lVar20 = *(long *)(param_1 + 0x20);
    uVar3 = 10;
    if (param_3 != '\0') {
      uVar3 = 0x18;
    }
    if ((*(ulong *)(lVar20 + 0xf0) & uVar3) == 0) goto LAB_ffffff80085626a4;
    param_2 = param_2 & *(ulong *)(lVar20 + 0x110);
    bVar16 = 1;
    if ((uVar12 & 1) != 0 || (uVar13 & 1) != 0) {
      bVar16 = 1;
      param_2 = param_2 & 0xffffffffffffffe5 | 8;
    }
  }
  else {
    lVar20 = *(long *)(param_1 + 0x20);
LAB_ffffff80085626a4:
    param_2 = param_2 & *(ulong *)(lVar20 + 0x110);
    bVar16 = 0;
    if (((uVar12 & 1) != 0 || (uVar13 & 1) != 0) &&
       (param_2 = param_2 & 0xffffffffffffffe5, (uVar10 & 0x1000) == 0)) {
      param_2 = param_2 | 8;
      bVar16 = 0;
    }
  }
  puVar24 = (ulong *)(*pcVar22)(param_1,param_2);
  if ((puVar24 == (ulong *)0x0) || ((ulong *)0xfffffffffffff000 < puVar24)) {
    *(undefined2 *)(param_1 + 0xb0) = uVar7;
    *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) | 1;
    FUN_ffffff80084d0e60(param_1,uVar26 & 0xffffffff);
    *(short *)(param_1 + 0x80) = sVar8;
    *(short *)(param_1 + 0xb6) = sVar6;
    *(short *)(param_1 + 0xb4) = sVar6 + sVar8;
    *(short *)(param_1 + 0xb2) =
         (short)*(undefined8 *)(param_1 + 200) - (short)*(undefined8 *)(param_1 + 0xc0);
  }
  else {
    uVar26 = puVar24[0x18];
    uVar5 = (uint)uVar9 + ~uVar28;
    uVar9 = *(ushort *)(uVar26 + *(uint *)((long)puVar24 + 0xbc) + 6);
    uVar4 = (uint)*(ushort *)(param_1 + 0xb6) - *(int *)(param_1 + 0x48);
    puVar23 = puVar24;
    while( true ) {
      if ((uVar11 & 0x4000) != 0) {
        *(byte *)((long)puVar23 + 0x89) = *(byte *)((long)puVar23 + 0x89) & 0xfc;
      }
      if ((*(byte *)((long)puVar23 + 0x89) & 3) == 3) {
        *(byte *)((long)puVar23 + 0x8a) = *(byte *)((long)puVar23 + 0x8a) | 1;
        *(undefined2 *)((long)puVar23 + 0xae) = *(undefined2 *)((long)puVar23 + 0xb6);
        *(undefined2 *)((long)puVar23 + 0xac) = *(undefined2 *)((long)puVar23 + 0xb4);
        *(undefined2 *)((long)puVar23 + 0xaa) = *(undefined2 *)((long)puVar23 + 0xb2);
      }
      *(short *)(puVar23 + 0x10) = sVar8;
      sVar6 = (short)(puVar23[0x19] - (ulong)uVar4) - (short)uVar26;
      puVar23[0x19] = puVar23[0x19] - (ulong)uVar4;
      iVar1 = uVar4 + (int)puVar23[0xf];
      *(undefined2 *)(puVar23 + 0x16) = uVar7;
      *(int *)(puVar23 + 0xf) = iVar1;
      uVar12 = sVar6 + (short)(uVar4 - uVar25);
      *(short *)((long)puVar23 + 0xb6) = sVar6;
      uVar17 = iVar1 - (uVar4 - uVar25);
      *(short *)((long)puVar23 + 0xb4) = sVar8 + sVar6;
      *(ushort *)((long)puVar23 + 0xb2) = uVar12;
      lVar20 = uVar26 + uVar12;
      if (((uVar9 & 0x2000) == 0) ||
         (uVar21 = (uint)*(ushort *)(uVar26 + *(uint *)((long)puVar23 + 0xbc) + 2), uVar21 == 0)) {
        *(ushort *)(lVar20 + 4) = (short)uVar17 * 0x100 | (ushort)(uVar17 >> 8) & 0xff;
      }
      else {
        lVar19 = (uVar26 + (long)(int)(uVar21 + (int)puVar23[9])) - lVar20;
        *(ushort *)(lVar20 + 4) = (ushort)((ulong)lVar19 >> 8) & 0xff | (short)lVar19 << 8;
      }
      if ((uVar10 & 0x1000) != 0) {
        uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
        uVar21 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar17 = uVar5;
        if (uVar5 < ~uVar28) {
          uVar17 = uVar5 + 1;
        }
        uVar17 = uVar17 + uVar21;
        if (uVar17 < uVar21) {
          uVar17 = uVar17 + 1;
        }
        uVar17 = (uVar17 >> 0x10 | uVar17 << 0x10) + uVar17;
        *(short *)(lVar20 + 6) = (short)(uVar17 >> 0x10);
        if ((bVar16 & (*(byte *)((long)puVar23 + 0x8a) ^ 0xff)) == 0) {
          uVar12 = *(ushort *)((long)puVar23 + 0xb2);
          uVar13 = *(ushort *)((long)puVar23 + 0x54);
          *(ushort *)((long)puVar23 + 0x54) = uVar12;
          uVar26 = puVar23[10];
          *(uint *)(puVar23 + 10) = ~(uVar17 >> 0x10);
          uVar17 = FUN_ffffff8008298de8
                             (puVar23[0x18] + (ulong)uVar12,(uint)uVar13 - (uint)uVar12,(int)uVar26)
          ;
          uVar17 = ~((uVar17 >> 0x10 | uVar17 << 0x10) + uVar17 >> 0x10);
          uVar27 = (undefined2)uVar17;
          if ((uVar17 & 0xffff) == 0) {
            uVar27 = 0xffff;
          }
          *(undefined2 *)(lVar20 + 6) = uVar27;
        }
        else {
          *(undefined2 *)((long)puVar23 + 0x8e) = 6;
          *(byte *)((long)puVar23 + 0x89) = *(byte *)((long)puVar23 + 0x89) | 3;
          *(undefined2 *)((long)puVar23 + 0x8c) = *(undefined2 *)((long)puVar23 + 0xb2);
        }
      }
      puVar23 = (ulong *)*puVar23;
      if (puVar23 == (ulong *)0x0) break;
      uVar26 = puVar23[0x18];
    }
  }
LAB_ffffff8008562554:
  FUN_ffffff8008086d88();
  return puVar24;
}


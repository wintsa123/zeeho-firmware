// 功能：功能未能确认；检查 bVar18 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800828c8b8
// address: 0xffffff800828c8b8
// body: available
// range: 0xffffff800828c8b8-0xffffff800828c96b inclusive
// range: 0xffffff800828c970-0xffffff800828cb73 inclusive
// range: 0xffffff800828cb78-0xffffff800828cdaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800828c8b8(long *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  byte bVar17;
  byte bVar18;
  ushort uVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  undefined1 *puVar24;
  ushort *puVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 *puVar29;
  ushort *puVar30;
  ulong uVar31;
  undefined4 *puVar32;
  uint uVar33;
  long lVar34;
  ushort *puVar35;
  undefined1 *puVar36;
  
  puVar32 = (undefined4 *)param_1[7];
  lVar14 = param_1[4];
  uVar8 = puVar32[0x1a];
  uVar10 = puVar32[0x1b];
  iVar9 = puVar32[0xb];
  uVar11 = puVar32[0xc];
  puVar29 = (undefined1 *)(param_1[3] + -1);
  lVar12 = *(long *)(puVar32 + 0xe);
  uVar27 = *(ulong *)(puVar32 + 0x10);
  uVar31 = *param_1 - 1;
  uVar16 = puVar32[0xd];
  uVar28 = (ulong)(uint)puVar32[0x12];
  lVar13 = *(long *)(puVar32 + 0x16);
  lVar15 = *(long *)(puVar32 + 0x18);
  uVar4 = uVar31 + param_1[1] + -5;
  iVar20 = (int)puVar29;
  puVar5 = puVar29 + lVar14 + -0x101;
LAB_ffffff800828c938:
  uVar26 = (uint)uVar28;
  if (uVar26 < 0xf) {
    pbVar1 = (byte *)(uVar31 + 2);
    pbVar2 = (byte *)(uVar31 + 1);
    uVar31 = uVar31 + 2;
    uVar21 = uVar28 & 0x3f;
    uVar28 = (ulong)(uVar26 + 0x10);
    uVar27 = uVar27 + ((ulong)*pbVar1 << ((ulong)(uVar26 + 8) & 0x3f)) + ((ulong)*pbVar2 << uVar21);
  }
  uVar21 = uVar27 & (1 << (ulong)(uVar8 & 0x1f)) - 1;
  while( true ) {
    lVar34 = lVar13 + uVar21 * 4;
    bVar18 = *(byte *)(lVar13 + uVar21 * 4);
    bVar17 = *(byte *)(lVar34 + 1);
    uVar19 = *(ushort *)(lVar34 + 2);
    uVar26 = (int)uVar28 - (uint)bVar17;
    uVar28 = (ulong)uVar26;
    uVar27 = uVar27 >> ((ulong)bVar17 & 0x3f);
    uVar23 = (uint)bVar18;
    uVar33 = (uint)uVar19;
    if (uVar23 == 0) break;
    if ((bVar18 >> 4 & 1) != 0) {
      uVar23 = uVar23 & 0xf;
      if ((bVar18 & 0xf) != 0) {
        if (uVar26 < uVar23) {
          pbVar1 = (byte *)(uVar31 + 1);
          uVar31 = uVar31 + 1;
          uVar26 = uVar26 + 8;
          uVar27 = uVar27 + ((ulong)*pbVar1 << (uVar28 & 0x3f));
        }
        uVar28 = (ulong)(uVar26 - uVar23);
        uVar26 = (uint)uVar27;
        uVar27 = uVar27 >> uVar23;
        uVar33 = uVar33 + ((1 << uVar23) - 1U & uVar26);
      }
      uVar21 = (ulong)uVar33;
      uVar26 = (uint)uVar28;
      if (uVar26 < 0xf) {
        pbVar1 = (byte *)(uVar31 + 2);
        pbVar2 = (byte *)(uVar31 + 1);
        uVar31 = uVar31 + 2;
        uVar22 = uVar28 & 0x3f;
        uVar28 = (ulong)(uVar26 + 0x10);
        uVar27 = uVar27 + ((ulong)*pbVar1 << ((ulong)(uVar26 + 8) & 0x3f)) +
                          ((ulong)*pbVar2 << uVar22);
      }
      uVar22 = (1 << (ulong)(uVar10 & 0x1f)) - 1 & uVar27;
      goto LAB_ffffff800828ca94;
    }
    if ((bVar18 >> 6 & 1) != 0) {
      if ((bVar18 >> 5 & 1) == 0) {
        param_1[6] = (long)s_invalid_literal_length_code_ffffff80087a6168;
        *puVar32 = 0x1b;
      }
      else {
        *puVar32 = 0xb;
      }
      goto LAB_ffffff800828c9bc;
    }
    uVar21 = ((1 << (ulong)(uVar23 & 0x1f)) - 1 & uVar27) + (ulong)uVar19;
  }
  puVar29[1] = (char)uVar19;
  puVar29 = puVar29 + 1;
  goto LAB_ffffff800828c9b0;
LAB_ffffff800828ca94:
  lVar34 = lVar15 + uVar22 * 4;
  bVar18 = *(byte *)(lVar15 + uVar22 * 4);
  bVar17 = *(byte *)(lVar34 + 1);
  uVar19 = *(ushort *)(lVar34 + 2);
  uVar26 = (int)uVar28 - (uint)bVar17;
  uVar28 = (ulong)uVar26;
  uVar27 = uVar27 >> ((ulong)bVar17 & 0x3f);
  if ((bVar18 >> 4 & 1) != 0) goto code_r0xffffff800828cab4;
  if ((bVar18 >> 6 & 1) != 0) {
    param_1[6] = (long)s_invalid_distance_code_ffffff80087a6150;
    *puVar32 = 0x1b;
    goto LAB_ffffff800828c9bc;
  }
  uVar22 = ((1 << (ulong)(bVar18 & 0x1f)) - 1 & uVar27) + (ulong)uVar19;
  goto LAB_ffffff800828ca94;
code_r0xffffff800828cab4:
  uVar7 = bVar18 & 0xf;
  uVar23 = uVar26;
  if (uVar26 < uVar7) {
    uVar27 = uVar27 + ((ulong)*(byte *)(uVar31 + 1) << (uVar28 & 0x3f));
    uVar23 = uVar26 + 8;
    uVar28 = (ulong)uVar23;
    if (uVar23 < uVar7) {
      pbVar1 = (byte *)(uVar31 + 2);
      uVar23 = uVar26 + 0x10;
      uVar31 = uVar31 + 2;
      uVar27 = uVar27 + ((ulong)*pbVar1 << (uVar28 & 0x3f));
    }
    else {
      uVar31 = uVar31 + 1;
    }
  }
  uVar28 = (ulong)(uVar23 - uVar7);
  uVar26 = (uint)uVar27;
  uVar27 = uVar27 >> uVar7;
  uVar26 = ((1 << (ulong)uVar7) - 1U & uVar26) + (uint)uVar19;
  uVar23 = (int)puVar29 - (iVar20 + ((int)lVar14 - param_2));
  if (uVar23 < uVar26) {
    uVar23 = uVar26 - uVar23;
    if (uVar11 < uVar23) {
      param_1[6] = (long)s_invalid_distance_too_far_back_ffffff80087a6130;
      *puVar32 = 0x1b;
      goto LAB_ffffff800828c9bc;
    }
    puVar36 = (undefined1 *)(lVar12 + -1);
    if (uVar16 == 0) {
      puVar24 = puVar36 + (iVar9 - uVar23);
      if (uVar23 < uVar33) {
        uVar21 = (ulong)(uVar33 - uVar23);
        puVar36 = puVar29 + (ulong)(uVar23 - 1) + 1;
        do {
          puVar24 = puVar24 + 1;
          puVar29 = puVar29 + 1;
          *puVar29 = *puVar24;
        } while (puVar29 != puVar36);
        puVar24 = puVar29 + -(ulong)uVar26;
      }
    }
    else if (uVar16 < uVar23) {
      uVar7 = uVar23 - uVar16;
      puVar24 = puVar36 + ((iVar9 + uVar16) - uVar23);
      if (uVar7 < uVar33) {
        uVar33 = uVar33 - uVar7;
        uVar21 = (ulong)uVar33;
        puVar6 = puVar29 + (ulong)(uVar7 - 1) + 1;
        do {
          puVar24 = puVar24 + 1;
          puVar29 = puVar29 + 1;
          *puVar29 = *puVar24;
        } while (puVar29 != puVar6);
        puVar24 = puVar36;
        if (uVar16 < uVar33) {
          uVar21 = (ulong)(uVar33 - uVar16);
          puVar29 = puVar6;
          do {
            puVar36 = puVar36 + 1;
            puVar29 = puVar29 + 1;
            *puVar29 = *puVar36;
          } while (puVar36 != (undefined1 *)(lVar12 + (ulong)(uVar16 - 1)));
          puVar29 = puVar6 + (ulong)(uVar16 - 1) + 1;
          puVar24 = puVar29 + -(ulong)uVar26;
        }
      }
    }
    else {
      puVar24 = puVar36 + (uVar16 - uVar23);
      if (uVar23 < uVar33) {
        uVar21 = (ulong)(uVar33 - uVar23);
        puVar36 = puVar29 + (ulong)(uVar23 - 1) + 1;
        do {
          puVar24 = puVar24 + 1;
          puVar29 = puVar29 + 1;
          *puVar29 = *puVar24;
        } while (puVar29 != puVar36);
        puVar24 = puVar29 + -(ulong)uVar26;
      }
    }
    uVar26 = (uint)uVar21;
    while (2 < uVar26) {
      uVar26 = (int)uVar21 - 3;
      uVar21 = (ulong)uVar26;
      puVar29[1] = puVar24[1];
      puVar29[2] = puVar24[2];
      puVar24 = puVar24 + 3;
      puVar29 = puVar29 + 3;
      *puVar29 = *puVar24;
    }
    if (uVar26 == 0) goto LAB_ffffff800828c9b0;
    puVar29[1] = puVar24[1];
    if (uVar26 == 2) {
      puVar29 = puVar29 + 2;
      *puVar29 = puVar24[2];
      goto LAB_ffffff800828c9b0;
    }
  }
  else {
    lVar34 = (long)puVar29 - (ulong)uVar26;
    if (((ulong)puVar29 & 1) == 0) {
      puVar36 = (undefined1 *)(lVar34 + 1);
      uVar21 = (ulong)(uVar33 - 1);
      lVar34 = lVar34 + 1;
      puVar29 = puVar29 + 1;
      *puVar29 = *puVar36;
    }
    puVar35 = (ushort *)(puVar29 + -1);
    if (uVar26 < 3) {
      uVar19 = *(ushort *)(puVar29 + -1);
      if (uVar26 == 1) {
        uVar19 = uVar19 & 0xff00 | uVar19 >> 8;
      }
      uVar22 = uVar21 >> 1;
      puVar25 = puVar35;
      do {
        uVar22 = uVar22 - 1;
        puVar25 = puVar25 + 1;
        *puVar25 = uVar19;
      } while (uVar22 != 0);
      lVar3 = (uVar21 >> 1) * 2 + 1;
    }
    else {
      uVar22 = uVar21 >> 1;
      puVar25 = puVar35;
      puVar30 = (ushort *)(lVar34 + -1);
      do {
        puVar30 = puVar30 + 1;
        uVar22 = uVar22 - 1;
        puVar25 = puVar25 + 1;
        *puVar25 = *puVar30;
      } while (uVar22 != 0);
      lVar3 = (uVar21 >> 1) * 2 + 1;
      lVar34 = lVar34 + -1 + lVar3;
    }
    puVar29 = (undefined1 *)((long)puVar35 + lVar3);
    if ((uVar21 & 1) == 0) goto LAB_ffffff800828c9b0;
    puVar29[1] = *(undefined1 *)(lVar34 + 1);
  }
  puVar29 = puVar29 + 1;
LAB_ffffff800828c9b0:
  if (uVar4 <= uVar31 || puVar5 <= puVar29) {
LAB_ffffff800828c9bc:
    uVar31 = uVar31 - (uVar28 >> 3);
    uVar8 = (int)uVar28 + (int)(uVar28 >> 3) * -8;
    *param_1 = uVar31 + 1;
    param_1[3] = (long)(puVar29 + 1);
    if (uVar31 < uVar4) {
      param_1[1] = (ulong)(((int)uVar4 - (int)uVar31) + 5);
    }
    else {
      param_1[1] = (ulong)(((int)uVar4 - (int)uVar31) + 5);
    }
    param_1[4] = (ulong)(((int)puVar5 - (int)puVar29) + 0x101);
    *(ulong *)(puVar32 + 0x10) = (1 << (ulong)(uVar8 & 0x1f)) - 1 & uVar27;
    puVar32[0x12] = uVar8;
    return;
  }
  goto LAB_ffffff800828c938;
}


// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff800828e680
// address: 0xffffff800828e680
// body: available
// range: 0xffffff800828e680-0xffffff800828e97b inclusive
// range: 0xffffff800828e980-0xffffff800828eb53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800828e680
          (int param_1,long param_2,uint param_3,long *param_4,uint *param_5,undefined *param_6)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  undefined *puVar22;
  undefined *puVar23;
  uint uVar24;
  undefined1 uVar25;
  uint uVar26;
  ulong uVar27;
  undefined1 uVar28;
  ushort auStack_40 [32];
  
  puVar10 = auStack_40;
  do {
    puVar11 = puVar10 + 1;
    *puVar10 = 0;
    puVar10 = puVar11;
  } while (puVar11 != auStack_40 + 0x10);
  lVar13 = 0;
  if (param_3 != 0) {
    do {
      uVar8 = *(ushort *)(param_2 + lVar13 * 2);
      lVar13 = lVar13 + 1;
      auStack_40[uVar8] = auStack_40[uVar8] + 1;
    } while ((uint)lVar13 < param_3);
  }
  uVar17 = 0xf;
  puVar10 = auStack_40 + 0xf;
  while (uVar8 = *puVar10, puVar10 = puVar10 + -1, uVar8 == 0) {
    uVar17 = uVar17 - 1;
    if (uVar17 == 0) {
      puVar6 = (undefined1 *)*param_4;
      *param_4 = (long)(puVar6 + 4);
      *puVar6 = 0x40;
      puVar6[1] = 1;
      *(undefined2 *)(puVar6 + 2) = 0;
      puVar6 = (undefined1 *)*param_4;
      *param_4 = (long)(puVar6 + 4);
      *puVar6 = 0x40;
      puVar6[1] = 1;
      *(undefined2 *)(puVar6 + 2) = 0;
      *param_5 = 1;
      return 0;
    }
  }
  puVar10 = auStack_40 + 1;
  uVar18 = 1;
  puVar11 = puVar10;
  do {
    uVar8 = *puVar11;
    puVar11 = puVar11 + 1;
    if (uVar8 != 0) {
      uVar12 = *param_5;
      if (uVar17 < *param_5) {
        uVar12 = uVar17;
      }
      uVar19 = uVar18;
      if (uVar18 < uVar12) {
        uVar19 = uVar12;
      }
      goto LAB_ffffff800828e788;
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 != 0x10);
  uVar19 = uVar18;
LAB_ffffff800828e788:
  iVar9 = 1;
  puVar11 = puVar10;
  do {
    uVar8 = *puVar11;
    puVar11 = puVar11 + 1;
    iVar9 = iVar9 * 2 - (uint)uVar8;
    if (iVar9 < 0) {
      return 0xffffffff;
    }
  } while (auStack_40 + 0x10 != puVar11);
  if ((iVar9 != 0) && (param_1 == 0 || uVar17 != 1)) {
    return 0xffffffff;
  }
  auStack_40[0x11] = 0;
  uVar8 = 0;
  puVar11 = auStack_40 + 0x12;
  do {
    puVar15 = puVar10 + 1;
    uVar8 = uVar8 + *puVar10;
    *puVar11 = uVar8;
    puVar11 = puVar11 + 1;
    puVar10 = puVar15;
  } while (puVar15 != auStack_40 + 0xf);
  lVar13 = 0;
  if (param_3 != 0) {
    do {
      uVar12 = (uint)*(ushort *)(param_2 + lVar13 * 2);
      if (uVar12 != 0) {
        uVar8 = auStack_40[(long)(int)uVar12 + 0x10];
        auStack_40[(long)(int)uVar12 + 0x10] = uVar8 + 1;
        *(short *)(param_6 + (ulong)uVar8 * 2) = (short)lVar13;
      }
      lVar13 = lVar13 + 1;
    } while ((uint)lVar13 < param_3);
  }
  if (param_1 == 0) {
    iVar9 = 0x13;
    puVar22 = param_6;
    puVar23 = param_6;
  }
  else {
    if (param_1 == 1) {
      uVar12 = 1 << (ulong)(uVar19 & 0x1f);
      puVar23 = &DAT_ffffff80086c5466;
      iVar9 = 0x100;
      puVar22 = &DAT_ffffff80086c54a6;
      if (0x5af < uVar12) {
        return 1;
      }
      goto LAB_ffffff800828e854;
    }
    iVar9 = -1;
    puVar22 = &DAT_ffffff80086c5728;
    puVar23 = &DAT_ffffff80086c56e8;
  }
  uVar12 = 1 << (ulong)(uVar19 & 0x1f);
  if (param_1 == 1 && 0x5af < uVar12) {
    return 1;
  }
LAB_ffffff800828e854:
  lVar13 = *param_4;
  uVar3 = uVar12 - 1;
  uVar14 = 0;
  uVar20 = 0;
  uVar21 = 0;
  uVar16 = uVar19;
  uVar24 = uVar18;
  uVar26 = 0xffffffff;
  do {
    uVar8 = *(ushort *)(param_6 + uVar21 * 2);
    uVar27 = (ulong)uVar8;
    uVar25 = (undefined1)uVar24;
    uVar28 = 0;
    if (iVar9 <= (int)(uint)uVar8) {
      if (iVar9 < (int)(uint)uVar8) {
        uVar8 = *(ushort *)(puVar22 + uVar27 * 2);
        uVar28 = (undefined1)*(undefined2 *)(puVar23 + uVar27 * 2);
      }
      else {
        uVar8 = 0;
        uVar28 = 0x60;
      }
    }
    uVar2 = 1 << (ulong)(uVar16 & 0x1f);
    uVar7 = uVar2;
    do {
      uVar7 = uVar7 - (1 << (ulong)(uVar24 & 0x1f));
      lVar5 = (ulong)(uVar7 + (uVar14 >> (ulong)(uVar20 & 0x1f))) * 4;
      lVar1 = lVar13 + lVar5;
      *(undefined1 *)(lVar13 + lVar5) = uVar28;
      *(undefined1 *)(lVar1 + 1) = uVar25;
      *(ushort *)(lVar1 + 2) = uVar8;
    } while (uVar7 != 0);
    for (uVar24 = 1 << (ulong)(uVar18 - 1 & 0x1f); (uVar14 & uVar24) != 0; uVar24 = uVar24 >> 1) {
    }
    if (uVar24 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar24 + (uVar24 - 1 & uVar14);
    }
    uVar21 = (ulong)((int)uVar21 + 1);
    uVar8 = auStack_40[uVar18];
    auStack_40[uVar18] = uVar8 - 1;
    if (uVar8 == 1) {
      if (uVar18 == uVar17) break;
      uVar18 = (uint)*(ushort *)(param_2 + (ulong)*(ushort *)(param_6 + uVar21 * 2) * 2);
    }
    if (uVar19 < uVar18) {
      uVar7 = uVar14 & uVar3;
      if (uVar26 == uVar7) goto LAB_ffffff800828ea80;
      lVar13 = lVar13 + (ulong)uVar2 * 4;
      if (uVar20 == 0) {
        uVar20 = uVar19;
      }
      uVar24 = uVar18 - uVar20;
      uVar16 = uVar24;
      if (uVar18 < uVar17) {
        iVar4 = (1 << (ulong)(uVar24 & 0x1f)) - (uint)auStack_40[uVar18];
        uVar26 = uVar20 + 1 + uVar24;
        while (0 < iVar4) {
          uVar16 = uVar16 + 1;
          if (uVar17 <= uVar26) break;
          iVar4 = iVar4 * 2 - (uint)auStack_40[uVar26];
          uVar26 = uVar26 + 1;
        }
      }
      uVar12 = uVar12 + (1 << (ulong)(uVar16 & 0x1f));
      if (param_1 == 1 && 0x5af < uVar12) {
        return 1;
      }
      lVar1 = (ulong)uVar7 * 4;
      *(char *)(*param_4 + lVar1) = (char)uVar16;
      *(char *)(*param_4 + lVar1 + 1) = (char)uVar19;
      *(short *)(*param_4 + lVar1 + 2) = (short)(lVar13 - *param_4 >> 2);
      uVar26 = uVar7;
    }
    else {
LAB_ffffff800828ea80:
      uVar24 = uVar18 - uVar20;
    }
  } while( true );
joined_r0xffffff800828ea9c:
  if (uVar14 == 0) {
LAB_ffffff800828eb14:
    *param_4 = *param_4 + (ulong)uVar12 * 4;
    *param_5 = uVar19;
    return 0;
  }
  if (uVar20 != 0) {
    if (uVar26 != (uVar3 & uVar14)) {
      lVar13 = *param_4;
      uVar20 = 0;
      uVar17 = uVar19;
      uVar25 = (char)uVar19;
    }
  }
  lVar1 = (ulong)(uVar14 >> (ulong)(uVar20 & 0x1f)) * 4;
  *(undefined1 *)(lVar13 + lVar1) = 0x40;
  lVar1 = lVar13 + lVar1;
  *(undefined1 *)(lVar1 + 1) = uVar25;
  *(undefined2 *)(lVar1 + 2) = 0;
  for (uVar18 = 1 << (ulong)(uVar17 - 1 & 0x1f); (uVar18 & uVar14) != 0; uVar18 = uVar18 >> 1) {
  }
  if (uVar18 == 0) goto LAB_ffffff800828eb14;
  uVar14 = (uVar18 - 1 & uVar14) + uVar18;
  goto joined_r0xffffff800828ea9c;
}


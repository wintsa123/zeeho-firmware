// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_ffffff8008653798
// address: 0xffffff8008653798
// body: available
// range: 0xffffff8008653798-0xffffff8008653c1b inclusive
// range: 0xffffff8008653c20-0xffffff8008653c57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008653798(long *param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  ushort *puVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  short *psVar13;
  short *psVar14;
  uint uVar15;
  long lVar16;
  undefined2 uVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  long *plVar20;
  uint uVar21;
  ulong uVar22;
  ushort *puVar23;
  int iVar24;
  ushort local_38 [8];
  undefined1 auStack_28 [8];
  short *local_20;
  short *local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  plVar20 = (long *)(param_2 + 0x398);
  puVar19 = (undefined8 *)((long)param_3 + 4);
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  *(undefined4 *)(param_3 + 0xd) = 0;
  do {
    lVar7 = *plVar20;
    if (lVar7 != 0) {
      *(int *)((long)puVar19 + -4) = (1 << (ulong)(*(uint *)(lVar7 + 0x18) & 0x1f)) + -1;
      *puVar19 = *(undefined8 *)(lVar7 + 0x21);
      *(undefined2 *)(puVar19 + 1) = *(undefined2 *)(lVar7 + 0x29);
      if (*(char *)(lVar7 + 0x34) != '\0') {
        uVar15 = (uint)*(ushort *)(lVar7 + 0x40);
        puVar11 = (undefined2 *)((long)puVar19 + 10);
        do {
          uVar21 = uVar15 & 3;
          uVar17 = 0;
          uVar15 = uVar15 >> 2;
          if (uVar21 != 3) {
            uVar17 = *(undefined2 *)(&DAT_ffffff8008711200 + (ulong)(byte)uVar21 * 2);
          }
          puVar12 = puVar11 + 1;
          *puVar11 = uVar17;
          puVar11 = puVar12;
        } while (puVar12 != (undefined2 *)((long)puVar19 + 0x1a));
      }
    }
    puVar19 = (undefined8 *)((long)puVar19 + 0x24);
    plVar20 = plVar20 + 1;
  } while (param_3 + 0xe != puVar19);
  puVar8 = *(ushort **)(*param_1 + 0x2d0);
  if (puVar8 == (ushort *)0x0) {
    return 0;
  }
  puVar23 = puVar8 + 2;
  iVar24 = *puVar8 - 4;
  if (iVar24 < 4) {
    return 0;
  }
  uVar2 = puVar8[2];
  uVar15 = (uint)uVar2;
  if (uVar2 < 4) {
    return 0;
  }
  if (iVar24 < (int)(uint)uVar2) {
    return 0;
  }
  uVar22 = (ulong)(puVar8[3] & 0xffff3fff);
  if (2 < (puVar8[3] & 0xffff3fff)) {
    return 0xffffffea;
  }
  lVar7 = *(long *)(param_2 + uVar22 * 8 + 0x398);
  if (lVar7 == 0) {
    return 0xffffffea;
  }
  do {
    uVar9 = FUN_ffffff8008298710(auStack_28,4,puVar23 + 2,uVar15 - 4,&DAT_ffffff8008711208);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    if (local_20 != (short *)0x0) {
      if ((*local_20 - 4U & 0xff) == 0) {
LAB_ffffff8008653970:
        *(undefined4 *)((long)param_3 + uVar22 * 0x24) = 0;
      }
      else {
        uVar15 = *(uint *)(lVar7 + 0x18);
        pbVar18 = (byte *)(local_20 + 2);
        uVar21 = 0;
        do {
          sVar3 = (*pbVar18 & 0x7f) * 5;
          if ((int)uVar15 < 1) {
            uVar6 = 0;
          }
          else {
            if (sVar3 == *(short *)(*(long *)(lVar7 + 8) + 4)) {
              uVar10 = 1;
              uVar6 = 0;
            }
            else {
              uVar6 = 0;
              psVar13 = (short *)(*(long *)(lVar7 + 8) + 0x10);
              do {
                uVar6 = uVar6 + 1;
                if (uVar6 == uVar15) goto LAB_ffffff8008653970;
                sVar4 = *psVar13;
                psVar13 = psVar13 + 6;
              } while (sVar3 != sVar4);
              uVar10 = 1 << (ulong)(uVar6 & 0x1f);
            }
            uVar21 = uVar21 | uVar10;
          }
          if (uVar6 == uVar15) goto LAB_ffffff8008653970;
          pbVar18 = pbVar18 + 1;
        } while ((byte *)((long)local_20 + (ulong)(byte)((char)(*local_20 - 4U) - 1) + 5) != pbVar18
                );
        *(uint *)((long)param_3 + uVar22 * 0x24) = uVar21;
        if (uVar21 != 0) goto LAB_ffffff8008653984;
      }
      if (*local_20 != 4) {
        return 0xffffffea;
      }
    }
LAB_ffffff8008653984:
    if (local_18 != (short *)0x0) {
      sVar3 = *local_18;
      lVar5 = uVar22 * 0x24 + 4;
      *(undefined8 *)((long)param_3 + uVar22 * 0x24 + 4) = 0;
      *(undefined2 *)((long)param_3 + uVar22 * 0x24 + 0xc) = 0;
      if ((sVar3 - 4U & 0xff) != 0) {
        bVar1 = *(byte *)(local_18 + 2) >> 3;
        lVar16 = 1L << (*(byte *)(local_18 + 2) & 7);
        if (9 < bVar1) {
          return 0xffffffea;
        }
        uVar15 = (uint)bVar1 & -(uint)(bVar1 < 10);
        if (((uint)*(byte *)(lVar7 + (int)uVar15 + 0x21) & (uint)lVar16) == 0) {
          return 0xffffffea;
        }
        pbVar18 = (byte *)((long)local_18 + 5);
        while (*(byte *)((long)param_3 + (ulong)uVar15 + lVar5) =
                    *(byte *)((long)param_3 + (ulong)uVar15 + lVar5) | (byte)lVar16,
              (byte *)((long)local_18 + (ulong)(byte)((char)(sVar3 - 4U) - 1) + 5) != pbVar18) {
          bVar1 = *pbVar18 >> 3;
          lVar16 = 1L << (*pbVar18 & 7);
          if (9 < bVar1) {
            return 0xffffffea;
          }
          uVar15 = (uint)bVar1 & -(uint)(bVar1 < 10);
          pbVar18 = pbVar18 + 1;
          if (((uint)*(byte *)(lVar7 + (int)uVar15 + 0x21) & (uint)lVar16) == 0) {
            return 0xffffffea;
          }
        }
      }
    }
    if (local_10 != 0) {
      uVar15 = (uint)*(ushort *)(lVar7 + 0x40);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[5] = 0;
      local_38[6] = 0;
      local_38[7] = 0;
      if (*(char *)(lVar7 + 0x34) == '\0') {
        return 0xffffffea;
      }
      lVar7 = 0;
      puVar19 = (undefined8 *)((long)param_3 + uVar22 * 0x24 + 0xe);
      *puVar19 = 0;
      *(undefined8 *)((long)param_3 + uVar22 * 0x24 + 0x16) = 0;
      do {
        uVar21 = uVar15 & 3;
        uVar17 = 0;
        uVar15 = uVar15 >> 2;
        if (uVar21 != 3) {
          uVar17 = *(undefined2 *)(&DAT_ffffff8008711200 + (ulong)(byte)uVar21 * 2);
        }
        *(undefined2 *)((long)local_38 + lVar7) = uVar17;
        lVar7 = lVar7 + 2;
      } while (lVar7 != 0x10);
      puVar8 = (ushort *)(local_10 + 4);
      lVar7 = 0;
      do {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        if ((uVar2 & (*(ushort *)((long)local_38 + lVar7) ^ 0xffff)) != 0) {
          return 0xffffffea;
        }
        *(ushort *)((long)puVar19 + lVar7) = uVar2;
        lVar7 = lVar7 + 2;
      } while (lVar7 != 0x10);
    }
    if ((local_8 != 0) &&
       (bVar1 = *(byte *)(local_8 + 4),
       *(uint *)((long)param_3 + uVar22 * 0x24 + 0x20) = (uint)bVar1, 2 < bVar1)) {
      return 0xffffffea;
    }
    if (*(int *)((long)param_3 + uVar22 * 0x24) == 0) {
      lVar7 = *(long *)(param_2 + uVar22 * 8 + 0x398);
      if ((*(char *)(lVar7 + 0x1e) == '\0') && (*(char *)(lVar7 + 0x34) == '\0')) {
        return 0xffffffea;
      }
      lVar7 = uVar22 * 0x24;
      psVar13 = (short *)((long)param_3 + lVar7 + 4);
      psVar14 = (short *)((long)param_3 + lVar7 + 0xe);
      do {
        sVar3 = *psVar13;
        psVar13 = (short *)((long)psVar13 + 1);
        if ((char)sVar3 != '\0') {
          return 0;
        }
      } while (psVar13 != psVar14);
      do {
        sVar3 = *psVar14;
        psVar14 = psVar14 + 1;
        if (sVar3 != 0) {
          return 0;
        }
      } while ((short *)((long)param_3 + lVar7 + 0x1e) != psVar14);
      return 0xffffffea;
    }
    uVar15 = *puVar23 + 3 & 0xfffffffc;
    iVar24 = iVar24 - uVar15;
    puVar23 = (ushort *)((long)puVar23 + (long)(int)uVar15);
    if (iVar24 < 4) {
      return 0;
    }
    uVar15 = (uint)*puVar23;
    if (uVar15 < 4) {
      return 0;
    }
    if (iVar24 < (int)uVar15) {
      return 0;
    }
    uVar22 = (ulong)(puVar23[1] & 0xffff3fff);
    if (2 < (puVar23[1] & 0xffff3fff)) {
      return 0xffffffea;
    }
    lVar7 = *(long *)(param_2 + uVar22 * 8 + 0x398);
    if (lVar7 == 0) {
      return 0xffffffea;
    }
  } while( true );
}


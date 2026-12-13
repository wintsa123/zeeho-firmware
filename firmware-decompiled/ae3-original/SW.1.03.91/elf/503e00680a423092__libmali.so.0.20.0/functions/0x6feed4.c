// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006feed4
// address: 0x6feed4
// body: available
// range: 0x6feed4-0x6ff453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006feed4(long *param_1,uint param_2,uint param_3)

{
  short *psVar1;
  ushort *puVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  long lVar9;
  code *pcVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  short *psVar15;
  ushort *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  uint *puVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  uint *puVar29;
  void *pvVar30;
  size_t sVar31;
  
  lVar28 = (ulong)param_3 * 0x70;
  lVar25 = param_1[1];
  lVar26 = (ulong)param_2 * 0x70;
  lVar13 = lVar25 + lVar28;
  lVar4 = lVar25 + lVar26;
  puVar29 = *(uint **)(lVar13 + 0x50);
  sVar31 = (ulong)*(uint *)(lVar13 + 0x58) * 4;
  puVar19 = puVar29 + *(uint *)(lVar13 + 0x58);
  if (puVar29 != puVar19) {
    uVar22 = *(uint *)(lVar4 + 0x58);
    puVar11 = *(uint **)(lVar4 + 0x50);
    uVar14 = (ulong)uVar22;
    puVar24 = puVar11 + 1;
    puVar20 = puVar29;
    do {
      uVar5 = *puVar20;
      if (puVar11 + uVar14 == puVar11) goto LAB_006ff2d0;
      uVar21 = *puVar11;
      lVar23 = *param_1;
      if (uVar5 != uVar21) {
        lVar9 = (ulong)*(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar5 * 0x18 + 8) * 2;
        psVar1 = (short *)(*(long *)(lVar23 + 0x38) + lVar9 + 2);
        sVar7 = *(short *)(*(long *)(lVar23 + 0x38) + lVar9);
        puVar18 = puVar24;
        uVar17 = uVar21;
        if (sVar7 == 0) {
          psVar1 = (short *)0x0;
        }
        do {
          psVar15 = psVar1;
          uVar8 = sVar7 + (short)uVar5;
          do {
            if (psVar15 == (short *)0x0) break;
            if (uVar17 == uVar8) goto LAB_006fefe0;
            sVar6 = *psVar15;
            uVar8 = sVar6 + uVar8;
            psVar15 = psVar15 + 1;
          } while (sVar6 != 0);
          if (puVar11 + uVar14 == puVar18) {
            uVar5 = *puVar29;
            goto LAB_006ff104;
          }
          uVar17 = *puVar18;
          puVar18 = puVar18 + 1;
        } while (uVar5 != uVar17);
      }
LAB_006fefe0:
      puVar20 = puVar20 + 1;
    } while (puVar19 != puVar20);
  }
  uVar14 = (ulong)*(uint *)(lVar4 + 8);
  *(byte *)(lVar4 + 0x68) = *(byte *)(lVar13 + 0x68) & *(byte *)(lVar4 + 0x68);
  uVar22 = *(uint *)(lVar13 + 8);
  pvVar30 = *(void **)(lVar25 + lVar28);
  sVar31 = (ulong)uVar22 << 3;
  uVar27 = (long)sVar31 >> 3;
  if (*(uint *)(lVar4 + 0xc) - uVar14 < uVar27) {
    FUN_00ffe354(lVar4,lVar4 + 0x10,uVar27 + uVar14,8);
    uVar14 = (ulong)*(uint *)(lVar4 + 8);
  }
  if ((ulong)uVar22 != 0) {
    memcpy((void *)(*(long *)(lVar25 + lVar26) + uVar14 * 8),pvVar30,sVar31);
    uVar14 = (ulong)*(uint *)(lVar4 + 8);
  }
  *(int *)(lVar4 + 8) = (int)uVar14 + (int)uVar27;
  puVar19 = *(uint **)(lVar13 + 0x50);
  puVar29 = puVar19 + *(uint *)(lVar13 + 0x58);
  while( true ) {
    if (puVar19 == puVar29) {
      return param_2;
    }
    lVar13 = *param_1;
    if (lVar13 == 0) break;
    uVar22 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)*puVar19 * 0x18 + 0x10);
    lVar4 = (ulong)(uVar22 >> 4) * 2;
    psVar1 = (short *)(*(long *)(lVar13 + 0x38) + lVar4);
    uVar8 = *(short *)(*(long *)(lVar13 + 0x38) + lVar4) + (short)*puVar19 * ((ushort)uVar22 & 0xf);
    do {
      psVar1 = psVar1 + 1;
      if (psVar1 == (short *)0x0) break;
      *(uint *)(param_1[4] + (ulong)uVar8 * 0xc + 8) = param_2;
      uVar8 = *psVar1 + uVar8;
    } while (*psVar1 != 0);
    puVar19 = puVar19 + 1;
  }
LAB_006ff2c8:
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1000,0x6ff2d0);
  (*pcVar10)();
LAB_006ff104:
  if (uVar21 != uVar5) {
    lVar9 = (ulong)*(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar21 * 0x18 + 8) * 2;
    puVar2 = (ushort *)(*(long *)(lVar23 + 0x38) + lVar9 + 2);
    uVar12 = (uint)*(ushort *)(*(long *)(lVar23 + 0x38) + lVar9);
    puVar20 = puVar29;
    uVar17 = uVar5;
    if (uVar12 == 0) {
      puVar2 = (ushort *)0x0;
    }
    do {
      puVar16 = puVar2;
      uVar3 = uVar12 + uVar21;
      do {
        if (puVar16 == (ushort *)0x0) break;
        if (uVar17 == (uVar3 & 0xffff)) goto LAB_006ff190;
        uVar8 = *puVar16;
        uVar3 = (uint)uVar8 + (uVar3 & 0xffff);
        puVar16 = puVar16 + 1;
      } while (uVar8 != 0);
      puVar20 = puVar20 + 1;
      if (puVar19 == puVar20) {
        uVar27 = (long)sVar31 >> 2;
        if (*(uint *)(lVar4 + 0x5c) - uVar14 < uVar27) {
          FUN_00ffe354(lVar4 + 0x50,lVar4 + 0x60,uVar14 + uVar27,4);
          puVar11 = *(uint **)(lVar4 + 0x50);
          uVar22 = *(uint *)(lVar4 + 0x58);
        }
        memcpy(puVar11 + uVar22,puVar29,sVar31);
        *(int *)(lVar4 + 0x58) = (int)uVar27 + *(int *)(lVar4 + 0x58);
        uVar14 = (ulong)*(uint *)(lVar4 + 8);
        *(byte *)(lVar4 + 0x68) = *(byte *)(lVar13 + 0x68) & *(byte *)(lVar4 + 0x68);
        uVar22 = *(uint *)(lVar13 + 8);
        pvVar30 = *(void **)(lVar25 + lVar28);
        sVar31 = (ulong)uVar22 << 3;
        uVar27 = (long)sVar31 >> 3;
        if (*(uint *)(lVar4 + 0xc) - uVar14 < uVar27) {
          FUN_00ffe354(lVar4,lVar4 + 0x10,uVar27 + uVar14,8);
          uVar14 = (ulong)*(uint *)(lVar4 + 8);
        }
        if ((ulong)uVar22 != 0) {
          memcpy((void *)(*(long *)(lVar25 + lVar26) + uVar14 * 8),pvVar30,sVar31);
          uVar14 = (ulong)*(uint *)(lVar4 + 8);
        }
        *(int *)(lVar4 + 8) = (int)uVar14 + (int)uVar27;
        puVar19 = *(uint **)(lVar13 + 0x50);
        puVar29 = puVar19 + *(uint *)(lVar13 + 0x58);
        if (puVar19 == puVar29) {
          return param_2;
        }
        lVar13 = *param_1;
        uVar22 = *puVar19;
        goto joined_r0x006ff24c;
      }
      uVar17 = *puVar20;
    } while (uVar21 != *puVar20);
  }
LAB_006ff190:
  if (puVar24 == puVar18) goto LAB_006ff2d0;
  uVar21 = *puVar24;
  puVar24 = puVar24 + 1;
  goto LAB_006ff104;
joined_r0x006ff24c:
  if (lVar13 == 0) goto LAB_006ff2c8;
  uVar5 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)uVar22 * 0x18 + 0x10);
  lVar4 = (ulong)(uVar5 >> 4) * 2;
  psVar1 = (short *)(*(long *)(lVar13 + 0x38) + lVar4);
  uVar8 = *(short *)(*(long *)(lVar13 + 0x38) + lVar4) + (short)uVar22 * ((ushort)uVar5 & 0xf);
  do {
    psVar1 = psVar1 + 1;
    if (psVar1 == (short *)0x0) break;
    *(uint *)(param_1[4] + (ulong)uVar8 * 0xc + 8) = param_2;
    uVar8 = *psVar1 + uVar8;
  } while (*psVar1 != 0);
  puVar19 = puVar19 + 1;
  if (puVar29 == puVar19) {
    return param_2;
  }
  lVar13 = *param_1;
  uVar22 = *puVar19;
  goto joined_r0x006ff24c;
LAB_006ff2d0:
  uVar14 = (ulong)*(uint *)(lVar13 + 8);
  *(byte *)(lVar13 + 0x68) = *(byte *)(lVar4 + 0x68) & *(byte *)(lVar13 + 0x68);
  uVar22 = *(uint *)(lVar4 + 8);
  pvVar30 = *(void **)(lVar25 + lVar26);
  sVar31 = (ulong)uVar22 << 3;
  uVar27 = (long)sVar31 >> 3;
  if (*(uint *)(lVar13 + 0xc) - uVar14 < uVar27) {
    FUN_00ffe354(lVar13,lVar13 + 0x10,uVar27 + uVar14,8);
    uVar14 = (ulong)*(uint *)(lVar13 + 8);
  }
  if ((ulong)uVar22 != 0) {
    memcpy((void *)(*(long *)(lVar25 + lVar28) + uVar14 * 8),pvVar30,sVar31);
    uVar14 = (ulong)*(uint *)(lVar13 + 8);
  }
  puVar19 = *(uint **)(lVar13 + 0x50);
  *(int *)(lVar13 + 8) = (int)uVar14 + (int)uVar27;
  puVar29 = puVar19 + *(uint *)(lVar13 + 0x58);
  while( true ) {
    if (puVar19 == puVar29) {
      return param_3;
    }
    lVar13 = *param_1;
    if (lVar13 == 0) break;
    uVar22 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)*puVar19 * 0x18 + 0x10);
    lVar4 = (ulong)(uVar22 >> 4) * 2;
    psVar1 = (short *)(*(long *)(lVar13 + 0x38) + lVar4);
    uVar8 = *(short *)(*(long *)(lVar13 + 0x38) + lVar4) + (short)*puVar19 * ((ushort)uVar22 & 0xf);
    do {
      psVar1 = psVar1 + 1;
      if (psVar1 == (short *)0x0) break;
      *(uint *)(param_1[4] + (ulong)uVar8 * 0xc + 8) = param_2;
      uVar8 = *psVar1 + uVar8;
    } while (*psVar1 != 0);
    puVar19 = puVar19 + 1;
  }
  goto LAB_006ff2c8;
}


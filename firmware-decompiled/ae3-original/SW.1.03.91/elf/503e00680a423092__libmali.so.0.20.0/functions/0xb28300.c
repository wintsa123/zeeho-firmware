// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00b28300
// address: 0xb28300
// body: available
// range: 0xb28300-0xb28703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00b28300(long param_1,long param_2,byte param_3)

{
  long lVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *__s;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar14;
  uint uVar13;
  ulong *puVar15;
  ulong *puVar16;
  short *psVar17;
  byte *pbVar18;
  ulong uVar19;
  long *plVar20;
  undefined8 uVar21;
  long *plVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  undefined8 uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  
  uVar21 = 0;
  plVar22 = *(long **)(param_1 + (ulong)param_3 * 8 + 0x70);
  if (plVar22 != (long *)0x0) {
    lVar23 = *(long *)(param_2 + 0xf0);
    uVar26 = *(long *)(param_2 + 0xf8) - lVar23 >> 3;
    uVar25 = (uint)uVar26;
    uVar4 = uVar25 + 0x3f >> 6;
    __s = malloc((ulong)uVar4 << 3);
    uVar24 = uVar25;
    if (__s == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      lVar23 = *(long *)(param_2 + 0xf0);
      uVar24 = (uint)((ulong)(*(long *)(param_2 + 0xf8) - lVar23) >> 3);
    }
    if (uVar4 != 0) {
      memset(__s,0,(ulong)uVar4 << 3);
    }
    uVar5 = uVar25 + 0x1f >> 5;
    uVar6 = uVar5 - 2 >> 1;
    psVar17 = (short *)plVar22[2] + 1;
    uVar13 = (uVar6 - 3 >> 2) + 1;
    puVar16 = (ulong *)plVar22[1];
    uVar14 = uVar13 * 4;
    if (*(short *)plVar22[2] == 0) {
      psVar17 = (short *)0x0;
    }
    do {
      puVar16 = (ulong *)((long)puVar16 + (ulong)(uVar24 + 0x1f >> 5) * 4);
      if (psVar17 == (short *)0x0) break;
      if (uVar5 < 2) {
        uVar28 = 0;
        puVar15 = puVar16;
        uVar12 = uVar5;
      }
      else {
        if (uVar5 - 2 < 6) {
          uVar28 = 0;
          puVar15 = puVar16;
          uVar12 = uVar5;
LAB_00b28464:
          __s[uVar28] = *puVar15 | __s[uVar28];
          if (1 < uVar12 - 2) {
            __s[uVar28 + 1] = puVar15[1] | __s[uVar28 + 1];
            if (1 < uVar12 - 4) {
              __s[uVar28 + 2] = puVar15[2] | __s[uVar28 + 2];
            }
          }
        }
        else {
          uVar12 = 0;
          puVar11 = __s;
          puVar15 = puVar16;
          do {
            uVar19 = *puVar15;
            uVar28 = *(uint *)((long)puVar15 + 4);
            uVar8 = puVar15[1];
            uVar29 = *(uint *)((long)puVar15 + 0xc);
            uVar9 = puVar15[2];
            uVar30 = *(uint *)((long)puVar15 + 0x14);
            uVar10 = puVar15[3];
            uVar31 = *(uint *)((long)puVar15 + 0x1c);
            puVar15 = puVar15 + 4;
            uVar12 = uVar12 + 1;
            uVar33 = puVar11[1];
            uVar32 = *puVar11;
            uVar27 = puVar11[3];
            uVar21 = puVar11[2];
            puVar11[1] = CONCAT17((byte)(uVar29 >> 0x18) | (byte)((ulong)uVar33 >> 0x38),
                                  CONCAT16((byte)(uVar29 >> 0x10) | (byte)((ulong)uVar33 >> 0x30),
                                           CONCAT15((byte)(uVar29 >> 8) |
                                                    (byte)((ulong)uVar33 >> 0x28),
                                                    CONCAT14((byte)uVar29 |
                                                             (byte)((ulong)uVar33 >> 0x20),
                                                             CONCAT13((byte)(uVar8 >> 0x18) |
                                                                      (byte)((ulong)uVar33 >> 0x18),
                                                                      CONCAT12((byte)(uVar8 >> 0x10)
                                                                               | (byte)((ulong)
                                                  uVar33 >> 0x10),
                                                  CONCAT11((byte)(uVar8 >> 8) |
                                                           (byte)((ulong)uVar33 >> 8),
                                                           (byte)uVar8 | (byte)uVar33)))))));
            *puVar11 = CONCAT17((byte)(uVar28 >> 0x18) | (byte)((ulong)uVar32 >> 0x38),
                                CONCAT16((byte)(uVar28 >> 0x10) | (byte)((ulong)uVar32 >> 0x30),
                                         CONCAT15((byte)(uVar28 >> 8) |
                                                  (byte)((ulong)uVar32 >> 0x28),
                                                  CONCAT14((byte)uVar28 |
                                                           (byte)((ulong)uVar32 >> 0x20),
                                                           CONCAT13((byte)(uVar19 >> 0x18) |
                                                                    (byte)((ulong)uVar32 >> 0x18),
                                                                    CONCAT12((byte)(uVar19 >> 0x10)
                                                                             | (byte)((ulong)uVar32
                                                                                     >> 0x10),
                                                                             CONCAT11((byte)(uVar19 
                                                  >> 8) | (byte)((ulong)uVar32 >> 8),
                                                  (byte)uVar19 | (byte)uVar32)))))));
            puVar11[3] = CONCAT17((byte)(uVar31 >> 0x18) | (byte)((ulong)uVar27 >> 0x38),
                                  CONCAT16((byte)(uVar31 >> 0x10) | (byte)((ulong)uVar27 >> 0x30),
                                           CONCAT15((byte)(uVar31 >> 8) |
                                                    (byte)((ulong)uVar27 >> 0x28),
                                                    CONCAT14((byte)uVar31 |
                                                             (byte)((ulong)uVar27 >> 0x20),
                                                             CONCAT13((byte)(uVar10 >> 0x18) |
                                                                      (byte)((ulong)uVar27 >> 0x18),
                                                                      CONCAT12((byte)(uVar10 >> 0x10
                                                                                     ) | (byte)((
                                                  ulong)uVar27 >> 0x10),
                                                  CONCAT11((byte)(uVar10 >> 8) |
                                                           (byte)((ulong)uVar27 >> 8),
                                                           (byte)uVar10 | (byte)uVar27)))))));
            puVar11[2] = CONCAT17((byte)(uVar30 >> 0x18) | (byte)((ulong)uVar21 >> 0x38),
                                  CONCAT16((byte)(uVar30 >> 0x10) | (byte)((ulong)uVar21 >> 0x30),
                                           CONCAT15((byte)(uVar30 >> 8) |
                                                    (byte)((ulong)uVar21 >> 0x28),
                                                    CONCAT14((byte)uVar30 |
                                                             (byte)((ulong)uVar21 >> 0x20),
                                                             CONCAT13((byte)(uVar9 >> 0x18) |
                                                                      (byte)((ulong)uVar21 >> 0x18),
                                                                      CONCAT12((byte)(uVar9 >> 0x10)
                                                                               | (byte)((ulong)
                                                  uVar21 >> 0x10),
                                                  CONCAT11((byte)(uVar9 >> 8) |
                                                           (byte)((ulong)uVar21 >> 8),
                                                           (byte)uVar9 | (byte)uVar21)))))));
            puVar11 = puVar11 + 4;
          } while (uVar12 < uVar13);
          if (uVar14 != uVar6 + 1) {
            puVar15 = puVar16 + uVar14;
            uVar12 = uVar5 + uVar13 * -8;
            uVar28 = uVar14;
            goto LAB_00b28464;
          }
        }
        puVar15 = puVar16 + (ulong)uVar6 + 1;
        uVar12 = uVar5 & 1;
        uVar28 = uVar6 + 1;
      }
      if (uVar12 != 0) {
        __s[uVar28] = __s[uVar28] | (ulong)(uint)*puVar15;
      }
      if ((uVar26 & 0x3f) != 0) {
        __s[uVar4 - 1] = __s[uVar4 - 1] & ~(-1L << (uVar25 & 0x3f));
      }
      sVar3 = *psVar17;
      psVar17 = psVar17 + 1;
    } while (sVar3 != 0);
    if (uVar25 != 0) {
      uVar26 = 0;
      uVar4 = uVar25 - 1 >> 6;
      uVar19 = 0xffffffffffffffff >> (~(uVar25 - 1) & 0x3f);
      do {
        uVar13 = (uint)uVar26;
        uVar8 = __s[uVar26] & uVar19;
        if (uVar4 != uVar13) {
          uVar8 = __s[uVar26];
        }
        if (uVar8 != 0) {
          uVar26 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
          uVar26 = (uVar26 & 0xcccccccccccccccc) >> 2 | (uVar26 & 0x3333333333333333) << 2;
          uVar26 = (uVar26 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar26 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar26 = (uVar26 & 0xff00ff00ff00ff00) >> 8 | (uVar26 & 0xff00ff00ff00ff) << 8;
          uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
          uVar13 = (int)LZCOUNT(uVar26 >> 0x20 | uVar26 << 0x20) + uVar13 * 0x40;
          if (uVar13 != 0xffffffff) {
            iVar7 = uVar24 * *(int *)(param_2 + 0x110);
            goto LAB_00b285d4;
          }
          break;
        }
        uVar26 = (ulong)(uVar13 + 1);
      } while (uVar13 + 1 <= uVar4);
    }
LAB_00b28550:
    uVar21 = 1;
    free(__s);
  }
  auVar34._8_8_ = uVar21;
  auVar34._0_8_ = plVar22;
  return auVar34;
LAB_00b285d4:
  plVar20 = *(long **)(lVar23 + (ulong)uVar13 * 8);
  lVar1 = *(long *)(param_2 + 0x108) + (ulong)((uint)*(ushort *)(*plVar20 + 0x18) + iVar7) * 0x18;
  if (*(uint *)(*(long *)(param_2 + 0x108) +
                (ulong)((uint)*(ushort *)(*plVar22 + 0x18) + iVar7) * 0x18 + 4) >> 3 <
      *(uint *)(lVar1 + 4) >> 3) {
    pbVar18 = *(byte **)(lVar1 + 0x10);
    bVar2 = *pbVar18;
    while (bVar2 != 1) {
      if ((bVar2 != 0) && (*(long *)(param_1 + ((long)(int)(uint)bVar2 + 0xe) * 8) != 0)) {
        plVar22 = plVar20;
        break;
      }
      pbVar18 = pbVar18 + 1;
      bVar2 = *pbVar18;
    }
  }
  uVar13 = uVar13 + 1;
  if ((uVar25 == uVar13) || (uVar24 = uVar13 >> 6, uVar4 < uVar24)) goto LAB_00b28550;
  uVar26 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar13 & 0x3f)) & 0x3f));
  uVar14 = uVar24;
  if ((uVar13 & 0x3f) == 0) {
    uVar26 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar8 = __s[uVar14] & uVar26;
    if (uVar24 != uVar14) {
      uVar8 = __s[uVar14];
    }
    uVar9 = uVar8 & uVar19;
    if (uVar14 != uVar4) {
      uVar9 = uVar8;
    }
    if (uVar9 != 0) break;
    uVar14 = uVar14 + 1;
    if (uVar4 < uVar14) goto LAB_00b28550;
  }
  uVar26 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
  uVar26 = (uVar26 & 0xcccccccccccccccc) >> 2 | (uVar26 & 0x3333333333333333) << 2;
  uVar26 = (uVar26 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar26 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar26 = (uVar26 & 0xff00ff00ff00ff00) >> 8 | (uVar26 & 0xff00ff00ff00ff) << 8;
  uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
  uVar13 = (int)LZCOUNT(uVar26 >> 0x20 | uVar26 << 0x20) + uVar14 * 0x40;
  if (uVar13 == 0xffffffff) goto LAB_00b28550;
  goto LAB_00b285d4;
}


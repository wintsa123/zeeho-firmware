// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3f0 处的操作。
// rea decompile_all
// name: FUN_00ae7f4c
// address: 0xae7f4c
// body: available
// range: 0xae7f4c-0xae879b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae7f4c(long param_1)

{
  long lVar1;
  uint uVar2;
  ushort *puVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  byte bVar7;
  undefined8 uVar8;
  code *pcVar9;
  char cVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong *puVar15;
  uint uVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong *puVar20;
  int iVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong *puVar24;
  int iVar25;
  undefined8 *puVar26;
  ulong *puVar27;
  ulong uVar28;
  long lVar29;
  undefined8 *puVar30;
  uint uVar31;
  ulong uVar32;
  int local_c;
  undefined8 *local_8;
  
  FUN_007bf624(param_1 + 0x30,*(undefined4 *)(param_1 + 0x3e0));
  puVar26 = *(undefined8 **)(param_1 + 0x3d0);
  puVar30 = *(undefined8 **)(param_1 + 0x3d8);
  if (puVar26 != puVar30) {
    lVar1 = param_1 + 0x2a8;
    do {
      if (1 < (ushort)(*(short *)puVar26[3] - 0xcU)) {
        puVar13 = *(undefined8 **)(param_1 + 0x38);
        local_c = (int)((long)puVar13 - *(long *)(param_1 + 0x30) >> 3) * -0x6eb3e453;
        uVar16 = (uint)puVar26;
        local_8 = puVar26;
        if (puVar13 == *(undefined8 **)(param_1 + 0x40)) {
          FUN_005eca24(param_1 + 0x30,&local_8,&local_c);
          uVar32 = (ulong)*(uint *)(param_1 + 0x3f8);
          lVar29 = *(long *)(param_1 + 0x38);
          puVar27 = *(ulong **)(param_1 + 1000);
          uVar28 = lVar29 - 0x128;
          if (*(uint *)(param_1 + 0x3f8) != 0) goto LAB_00ae80ac;
LAB_00ae8244:
          uVar12 = (int)uVar32 * 2 - 1;
          uVar12 = uVar12 | uVar12 >> 1;
          uVar12 = uVar12 | uVar12 >> 2;
          uVar12 = uVar12 | uVar12 >> 4;
          uVar12 = uVar12 | uVar12 >> 8;
          uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
          if (uVar12 < 0x40) {
            uVar12 = 0x40;
          }
          *(uint *)(param_1 + 0x3f8) = uVar12;
          puVar13 = operator_new((ulong)uVar12 << 4);
          *(undefined8 **)(param_1 + 1000) = puVar13;
          if (puVar27 == (ulong *)0x0) {
            uVar12 = *(uint *)(param_1 + 0x3f8);
            *(undefined4 *)(param_1 + 0x3f0) = 0;
            *(undefined4 *)(param_1 + 0x3f4) = 0;
            puVar18 = puVar13 + (ulong)uVar12 * 2;
            if (puVar13 == puVar18) {
              iVar25 = 1;
            }
            else {
              do {
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = 0xfffffffffffffff8;
                }
                puVar13 = puVar13 + 2;
              } while (puVar18 != puVar13);
              puVar13 = *(undefined8 **)(param_1 + 1000);
              uVar12 = *(uint *)(param_1 + 0x3f8);
              iVar25 = *(int *)(param_1 + 0x3f0) + 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x3f0) = 0;
            *(undefined4 *)(param_1 + 0x3f4) = 0;
            puVar18 = puVar13 + (ulong)*(uint *)(param_1 + 0x3f8) * 2;
            while( true ) {
              puVar15 = puVar27;
              uVar8 = uRam0000000000000000;
              if (puVar13 == puVar18) break;
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0xfffffffffffffff8;
              }
              puVar13 = puVar13 + 2;
            }
            for (; puVar15 != puVar27 + uVar32 * 2; puVar15 = puVar15 + 2) {
              uRam0000000000000000 = *puVar15;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar14 = *(long *)(param_1 + 1000);
                if (*(int *)(param_1 + 0x3f8) == 0) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(1000,0xae8348);
                  (*pcVar9)();
                }
                uVar12 = *(int *)(param_1 + 0x3f8) - 1;
                uVar19 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar12);
                puVar20 = (ulong *)(lVar14 + uVar19 * 0x10);
                uVar22 = *(ulong *)(lVar14 + uVar19 * 0x10);
                puVar24 = puVar20;
                if ((uRam0000000000000000 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                  iVar25 = 1;
                  puVar23 = (ulong *)0x0;
                  do {
                    if ((puVar23 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                      puVar23 = puVar20;
                    }
                    uVar6 = (int)uVar19 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar19 = (ulong)(uVar6 & uVar12);
                    puVar20 = (ulong *)(lVar14 + uVar19 * 0x10);
                    uVar22 = *(ulong *)(lVar14 + uVar19 * 0x10);
                    puVar24 = puVar20;
                    if (uRam0000000000000000 == uVar22) goto LAB_00ae82f8;
                  } while (uVar22 != 0xfffffffffffffff8);
                  puVar24 = puVar23;
                  if (puVar23 == (ulong *)0x0) {
                    puVar24 = puVar20;
                  }
                }
LAB_00ae82f8:
                *puVar24 = uRam0000000000000000;
                uRam0000000000000000 = uVar8;
                puVar24[1] = puVar15[1];
                *(int *)(param_1 + 0x3f0) = *(int *)(param_1 + 0x3f0) + 1;
                uVar8 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar8;
              uVar8 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar8;
            operator_delete(puVar27);
            puVar13 = *(undefined8 **)(param_1 + 1000);
            uVar12 = *(uint *)(param_1 + 0x3f8);
            iVar25 = *(int *)(param_1 + 0x3f0) + 1;
          }
          if (uVar12 == 0) {
LAB_00ae8544:
            *(int *)(param_1 + 0x3f0) = iVar25;
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0xae8554);
            (*pcVar9)();
          }
          uVar32 = (ulong)(uVar12 - 1 & (uVar16 >> 4 ^ uVar16 >> 9));
          puVar27 = puVar13 + uVar32 * 2;
          puVar18 = (undefined8 *)puVar13[uVar32 * 2];
          puVar15 = puVar27;
          if ((puVar26 != puVar18) && (puVar18 != (undefined8 *)&DAT_fffffffffffffff8)) {
            iVar21 = 1;
            puVar20 = (ulong *)0x0;
            do {
              if ((puVar20 == (ulong *)0x0) && (puVar18 == (undefined8 *)&DAT_fffffffffffffff0)) {
                puVar20 = puVar27;
              }
              uVar16 = (int)uVar32 + iVar21;
              iVar21 = iVar21 + 1;
              uVar32 = (ulong)(uVar16 & uVar12 - 1);
              puVar27 = puVar13 + uVar32 * 2;
              puVar18 = (undefined8 *)puVar13[uVar32 * 2];
              puVar15 = puVar27;
              if (puVar26 == puVar18) goto LAB_00ae8380;
            } while (puVar18 != (undefined8 *)&DAT_fffffffffffffff8);
            puVar15 = puVar20;
            if (puVar20 == (ulong *)0x0) {
              puVar15 = puVar27;
            }
          }
LAB_00ae8380:
          *(int *)(param_1 + 0x3f0) = iVar25;
          if (*puVar15 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + -1;
          }
          *puVar15 = (ulong)puVar26;
          puVar15[1] = 0;
        }
        else {
          if (puVar13 == (undefined8 *)0x0) {
            uVar28 = 0;
          }
          else {
            puVar13[4] = puVar13 + 6;
            *(undefined4 *)((long)puVar13 + 0x2c) = 4;
            puVar13[0xe] = puVar13 + 0x10;
            *(undefined4 *)((long)puVar13 + 0x7c) = 4;
            *(int *)(puVar13 + 0x1b) = local_c;
            *puVar13 = 0;
            puVar13[1] = puVar26;
            puVar13[2] = 0;
            puVar13[3] = 0;
            *(undefined4 *)(puVar13 + 5) = 0;
            *(undefined4 *)(puVar13 + 0xf) = 0;
            puVar13[0x18] = 0;
            puVar13[0x19] = 0;
            *(undefined4 *)(puVar13 + 0x1a) = 0xffffffff;
            *(undefined4 *)((long)puVar13 + 0xd4) = 2;
            *(undefined4 *)((long)puVar13 + 0xdc) = 0;
            *(undefined4 *)(puVar13 + 0x1c) = 0;
            *(undefined4 *)((long)puVar13 + 0xe4) = 0;
            *(undefined4 *)(puVar13 + 0x1d) = 0;
            *(undefined4 *)((long)puVar13 + 0xec) = 0;
            *(undefined4 *)(puVar13 + 0x1e) = 0;
            *(undefined4 *)((long)puVar13 + 0xf4) = 0;
            *(undefined2 *)(puVar13 + 0x1f) = 0;
            *(undefined2 *)((long)puVar13 + 0xfa) = 0;
            *(undefined1 *)((long)puVar13 + 0xfc) = 0;
            *(undefined1 *)((long)puVar13 + 0xfd) = 0;
            *(undefined4 *)(puVar13 + 0x20) = 0;
            *(undefined4 *)(puVar13 + 0x21) = 0;
            *(byte *)((long)puVar13 + 0x104) = *(byte *)((long)puVar13 + 0x104) & 0xfc;
            *(undefined4 *)((long)puVar13 + 0x10c) = 0;
            *(undefined4 *)(puVar13 + 0x22) = 0;
            *(undefined4 *)((long)puVar13 + 0x114) = 0;
            puVar13[0x23] = 0;
            puVar13[0x24] = 0;
            uVar28 = *(ulong *)(param_1 + 0x38);
          }
          lVar29 = uVar28 + 0x128;
          *(long *)(param_1 + 0x38) = lVar29;
          uVar32 = (ulong)*(uint *)(param_1 + 0x3f8);
          puVar27 = *(ulong **)(param_1 + 1000);
          if (*(uint *)(param_1 + 0x3f8) == 0) goto LAB_00ae8244;
LAB_00ae80ac:
          uVar31 = (uint)uVar32;
          uVar6 = uVar31 - 1;
          uVar12 = (uint)((ulong)puVar26 >> 4) & 0xfffffff ^ uVar16 >> 9;
          uVar19 = (ulong)(uVar12 & uVar6);
          puVar15 = puVar27 + uVar19 * 2;
          puVar13 = (undefined8 *)puVar27[uVar19 * 2];
          if (puVar26 != puVar13) {
            if (puVar13 != (undefined8 *)&DAT_fffffffffffffff8) {
              iVar25 = 1;
              puVar20 = (ulong *)0x0;
              do {
                if ((puVar20 == (ulong *)0x0) && (puVar13 == (undefined8 *)&DAT_fffffffffffffff0)) {
                  puVar20 = puVar15;
                }
                uVar2 = (int)uVar19 + iVar25;
                iVar25 = iVar25 + 1;
                uVar19 = (ulong)(uVar2 & uVar6);
                puVar15 = puVar27 + uVar19 * 2;
                puVar13 = (undefined8 *)puVar27[uVar19 * 2];
                if (puVar26 == puVar13) goto LAB_00ae80d0;
              } while (puVar13 != (undefined8 *)&DAT_fffffffffffffff8);
              if (puVar20 != (ulong *)0x0) {
                puVar15 = puVar20;
              }
            }
            iVar25 = *(int *)(param_1 + 0x3f0) + 1;
            if (uVar31 * 3 <= (uint)(iVar25 * 4)) goto LAB_00ae8244;
            if ((uVar31 - *(int *)(param_1 + 0x3f4)) - iVar25 <= uVar31 >> 3) {
              uVar6 = uVar6 | uVar6 >> 1;
              uVar6 = uVar6 | uVar6 >> 2;
              uVar6 = uVar6 | uVar6 >> 4;
              uVar6 = uVar6 | uVar6 >> 8;
              uVar16 = (uVar6 | uVar6 >> 0x10) + 1;
              if (uVar16 < 0x40) {
                uVar16 = 0x40;
              }
              *(uint *)(param_1 + 0x3f8) = uVar16;
              puVar13 = operator_new((ulong)uVar16 << 4);
              *(undefined4 *)(param_1 + 0x3f0) = 0;
              *(undefined8 **)(param_1 + 1000) = puVar13;
              *(undefined4 *)(param_1 + 0x3f4) = 0;
              uVar16 = *(uint *)(param_1 + 0x3f8);
              if (puVar27 == (ulong *)0x0) {
                puVar18 = puVar13 + (ulong)uVar16 * 2;
                if (puVar13 == puVar18) {
                  iVar25 = 1;
                }
                else {
                  do {
                    if (puVar13 != (undefined8 *)0x0) {
                      *puVar13 = 0xfffffffffffffff8;
                    }
                    puVar13 = puVar13 + 2;
                  } while (puVar18 != puVar13);
                  puVar13 = *(undefined8 **)(param_1 + 1000);
                  uVar16 = *(uint *)(param_1 + 0x3f8);
                  iVar25 = *(int *)(param_1 + 0x3f0) + 1;
                }
              }
              else {
                puVar18 = puVar13 + (ulong)uVar16 * 2;
                while( true ) {
                  puVar15 = puVar27;
                  uVar8 = uRam0000000000000000;
                  if (puVar13 == puVar18) break;
                  if (puVar13 != (undefined8 *)0x0) {
                    *puVar13 = 0xfffffffffffffff8;
                  }
                  puVar13 = puVar13 + 2;
                }
                for (; puVar15 != puVar27 + uVar32 * 2; puVar15 = puVar15 + 2) {
                  uRam0000000000000000 = *puVar15;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar14 = *(long *)(param_1 + 1000);
                    if (*(int *)(param_1 + 0x3f8) == 0) {
                    /* WARNING: Does not return */
                      pcVar9 = (code *)SoftwareBreakpoint(1000,0xae84ac);
                      (*pcVar9)();
                    }
                    uVar16 = *(int *)(param_1 + 0x3f8) - 1;
                    uVar19 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar16);
                    puVar20 = (ulong *)(lVar14 + uVar19 * 0x10);
                    uVar22 = *(ulong *)(lVar14 + uVar19 * 0x10);
                    if ((uRam0000000000000000 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                      iVar25 = 1;
                      puVar24 = (ulong *)0x0;
                      do {
                        if ((puVar24 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                          puVar24 = puVar20;
                        }
                        uVar6 = (int)uVar19 + iVar25;
                        iVar25 = iVar25 + 1;
                        uVar19 = (ulong)(uVar6 & uVar16);
                        puVar20 = (ulong *)(lVar14 + uVar19 * 0x10);
                        uVar22 = *(ulong *)(lVar14 + uVar19 * 0x10);
                        if (uRam0000000000000000 == uVar22) goto LAB_00ae845c;
                      } while (uVar22 != 0xfffffffffffffff8);
                      if (puVar24 != (ulong *)0x0) {
                        puVar20 = puVar24;
                      }
                    }
LAB_00ae845c:
                    *puVar20 = uRam0000000000000000;
                    uRam0000000000000000 = uVar8;
                    puVar20[1] = puVar15[1];
                    *(int *)(param_1 + 0x3f0) = *(int *)(param_1 + 0x3f0) + 1;
                    uVar8 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar8;
                  uVar8 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar8;
                operator_delete(puVar27);
                puVar13 = *(undefined8 **)(param_1 + 1000);
                uVar16 = *(uint *)(param_1 + 0x3f8);
                iVar25 = *(int *)(param_1 + 0x3f0) + 1;
              }
              if (uVar16 == 0) goto LAB_00ae8544;
              uVar32 = (ulong)(uVar16 - 1 & uVar12);
              puVar15 = puVar13 + uVar32 * 2;
              puVar18 = (undefined8 *)puVar13[uVar32 * 2];
              if ((puVar26 != puVar18) && (puVar18 != (undefined8 *)&DAT_fffffffffffffff8)) {
                iVar21 = 1;
                puVar27 = (ulong *)0x0;
                do {
                  if ((puVar27 == (ulong *)0x0) && (puVar18 == (undefined8 *)&DAT_fffffffffffffff0))
                  {
                    puVar27 = puVar15;
                  }
                  uVar12 = (int)uVar32 + iVar21;
                  iVar21 = iVar21 + 1;
                  uVar32 = (ulong)(uVar12 & uVar16 - 1);
                  puVar15 = puVar13 + uVar32 * 2;
                  puVar18 = (undefined8 *)puVar13[uVar32 * 2];
                  if (puVar26 == puVar18) goto LAB_00ae8380;
                } while (puVar18 != (undefined8 *)&DAT_fffffffffffffff8);
                if (puVar27 != (ulong *)0x0) {
                  puVar15 = puVar27;
                }
              }
            }
            goto LAB_00ae8380;
          }
        }
LAB_00ae80d0:
        puVar15[1] = uVar28;
        if (((*(ushort *)((long)puVar26 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar26 + 0x36) & 4) != 0)) {
          uVar16 = (uint)(*(ulong *)(puVar26[3] + 8) >> 5) & 1;
        }
        else {
          uVar16 = FUN_00a59d64(puVar26,0x20,1);
          uVar16 = uVar16 & 0xff;
        }
        bVar4 = *(byte *)(lVar29 + -0x2c);
        bVar7 = bVar4 & 1 | (byte)((uVar16 & 1) << 1);
        *(byte *)(lVar29 + -0x2c) = bVar4 & 0xfc | bVar7;
        *(byte *)(lVar29 + -0x2c) =
             bVar4 & 0xe0 |
             bVar4 & 0xc | bVar7 | (byte)(((uint)(*(ulong *)(puVar26[3] + 8) >> 0x16) & 1) << 4);
        uVar11 = FUN_00b38b2c(lVar1,*(undefined8 *)(lVar29 + -0x120),1);
        *(undefined2 *)(lVar29 + -0x2e) = uVar11;
        cVar10 = FUN_00b37fec(lVar1);
        if (cVar10 != '\0') {
          lVar14 = *(long *)(lVar29 + -0x110);
          if (lVar14 == 0) {
            cVar10 = FUN_00b37fec(lVar1);
            if (cVar10 == '\0') {
              lVar14 = *(long *)(lVar29 + -0x110);
            }
            else {
              lVar14 = FUN_00b385b0(lVar1,*(undefined8 *)(lVar29 + -0x120));
              *(long *)(lVar29 + -0x110) = lVar14;
            }
          }
          uVar5 = *(ushort *)(lVar14 + 4);
          lVar17 = *(long *)(*(long *)(param_1 + 0x358) + 0x58);
          lVar14 = (ulong)*(ushort *)(lVar14 + 2) * 4;
          for (puVar3 = (ushort *)(lVar17 + lVar14);
              puVar3 != (ushort *)(lVar17 + lVar14 + (ulong)uVar5 * 4); puVar3 = puVar3 + 2) {
            iVar25 = *(int *)(*(long *)(param_1 + 0x2c8) + (ulong)*puVar3 * 0x20 + 0x10);
            if (iVar25 == 0) {
              *(byte *)(lVar29 + -0x2b) = *(byte *)(lVar29 + -0x2b) | 0x80;
            }
            else if (iVar25 == 1) {
              *(byte *)(lVar29 + -0x2b) = *(byte *)(lVar29 + -0x2b) | 0x40;
            }
          }
        }
      }
      if (((uint)*puVar26 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar26 + 0x36) >> 3 & 1) != 0) {
          puVar26 = (undefined8 *)puVar26[1];
        }
      }
      puVar26 = (undefined8 *)puVar26[1];
    } while (puVar30 != puVar26);
  }
  return;
}


// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800805be48
// address: 0xffffff800805be48
// body: available
// range: 0xffffff800805be48-0xffffff800805c303 inclusive
// range: 0xffffff800805c308-0xffffff800805c313 inclusive
// range: 0xffffff800805c318-0xffffff800805c4c3 inclusive
// range: 0xffffff800805c4c8-0xffffff800805c4f3 inclusive
// range: 0xffffff800805c4f8-0xffffff800805c5c3 inclusive
// range: 0xffffff800805c670-0xffffff800805c833 inclusive
// range: 0xffffff800805c838-0xffffff800805c84f inclusive
// range: 0xffffff800805c988-0xffffff800805c9d7 inclusive
// range: 0xffffff800805ca80-0xffffff800805cbab inclusive
// range: 0xffffff800805cc58-0xffffff800805cc6f inclusive
// range: 0xffffff800805cd08-0xffffff800805cd43 inclusive
// range: 0xffffff800805cd48-0xffffff800805ce23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff800805be48(long param_1,long param_2,int param_3)

{
  long *plVar1;
  undefined4 uVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  int iVar25;
  ulong uVar26;
  ulong *puVar27;
  
  FUN_ffffff8008014090();
  puVar27 = (ulong *)(param_2 + 0x80);
joined_r0xffffff800805be80:
  do {
    if (puVar27 == (ulong *)0x0) {
      if (*(char *)(*(long *)(param_1 + 0x8b0) + 0x29) == '\0') {
        lVar15 = (&DAT_ffffff80089be8c8)[*(int *)(param_2 + 0x44)];
        iVar8 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar15);
        if (-1 < iVar8) {
          uVar19 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar15);
          if ((ulong)(long)iVar8 < *(ulong *)(&DAT_ffffff8008983fc8 + lVar15)) {
            uVar19 = (long)iVar8;
          }
          if ((ulong)(*(long *)(&DAT_ffffff8008983fc0 + lVar15) * 0x400) <
              uVar19 * DAT_ffffff80089d299c) {
            *(undefined1 *)(*(long *)(param_1 + 0x8b0) + 0x29) = 1;
          }
        }
      }
      lVar15 = *(long *)(&DAT_ffffff8008983fc0 + (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x918)])
      ;
      if (lVar15 == *(long *)(*(long *)(&DAT_ffffff8008983fb0 +
                                       (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x918)]) + 0x718))
      {
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        if ((ulong)DAT_ffffff80089d299c * lVar15 <=
            (ulong)(*(long *)(*(long *)(&DAT_ffffff8008983fb0 +
                                       (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x918)]) + 0x718)
                   * 0x400)) {
          uVar18 = (uint)((ulong)(lVar15 << 10) <=
                         (ulong)(DAT_ffffff80089d299c * (int)*(undefined8 *)(param_2 + 0x1a0)));
        }
      }
      *(uint *)(param_1 + 0x30) = uVar18;
      return;
    }
    uVar23 = puVar27[0xf];
    FUN_ffffff8008056b00(uVar23);
    puVar24 = (ulong *)puVar27[0xf];
    uVar19 = *(ulong *)(puVar24[0x19] + 0x8a0);
    if (puVar27[0x20] != 0) {
      uVar26 = uVar19 - puVar27[0x20];
      if ((long)uVar26 < 0) {
        puVar27[0x20] = uVar19;
      }
      else {
        uVar26 = uVar26 >> 10;
        if (uVar26 != 0) {
          uVar2 = *(undefined4 *)(puVar24[0x19] + 0x918);
          puVar11 = (ulong *)puVar24[7];
          uVar13 = puVar27[7];
          puVar27[0x20] = uVar19;
          uVar16 = *puVar27;
          lVar15 = FUN_ffffff800845e7f0(0,uVar2);
          iVar8 = FUN_ffffff8008011548(0,uVar2);
          lVar10 = (uVar16 >> 10) * (ulong)(uint)uVar13;
          uVar18 = *(uint *)((long)puVar27 + 0x114);
          if (uVar26 + uVar18 < 0x400) {
            uVar13 = uVar26 * lVar15 >> 10;
            if (lVar10 == 0) {
              if (puVar11 != puVar27) {
                *(uint *)((long)puVar27 + 0x114) = uVar18 + (int)uVar26;
                goto LAB_ffffff800805c0ac;
              }
              bVar3 = false;
            }
            else {
              bVar3 = false;
LAB_ffffff800805ca90:
              puVar27[0x21] = puVar27[0x21] + lVar10 * uVar13;
              if (puVar11 != puVar27) goto LAB_ffffff800805caa8;
            }
LAB_ffffff800805c7d8:
            iVar25 = (int)uVar13;
            iVar14 = (int)puVar27[0x22];
LAB_ffffff800805c7dc:
            *(uint *)((long)puVar27 + 0x114) = uVar18 + (int)uVar26;
            *(int *)(puVar27 + 0x22) = iVar14 + iVar8 * iVar25;
joined_r0xffffff800805c7ec:
            if (!bVar3) goto LAB_ffffff800805c0ac;
          }
          else {
            *(undefined4 *)((long)puVar27 + 0x114) = 0;
            uVar13 = lVar15 * (ulong)(0x400 - uVar18) >> 10;
            if (lVar10 == 0) {
              uVar16 = puVar27[0x21];
            }
            else {
              uVar16 = puVar27[0x21] + (uVar13 & 0xffffffff) * lVar10;
              puVar27[0x21] = uVar16;
            }
            if (puVar11 == puVar27) {
              *(int *)(puVar11 + 0x22) = (int)puVar11[0x22] + (int)uVar13 * iVar8;
            }
            uVar20 = uVar26 - (0x400 - uVar18);
            uVar26 = uVar20 & 0x3ff;
            uVar20 = uVar20 >> 10;
            uVar13 = uVar20 + 1;
            if (uVar13 < 0x7e1) {
              uVar17 = uVar13 & 0xffffffff;
              if (0x1f < uVar13) {
                uVar17 = (ulong)((uint)uVar13 & 0x1f);
                uVar16 = uVar16 >> (uVar13 >> 5 & 0x3f);
              }
              uVar9 = (uVar16 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar17 * 4)
                      >> 0x20;
              if (uVar16 >> 0x20 != 0) {
                uVar9 = uVar9 + (uVar16 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar17 * 4);
              }
              puVar27[0x21] = uVar9;
              if (uVar13 < 0x20) {
                iVar14 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar13 & 0xffffffff) * 4) *
                               (ulong)(uint)puVar27[0x22] >> 0x20);
                *(int *)(puVar27 + 0x22) = iVar14;
              }
              else {
                iVar14 = (int)((ulong)((uint)puVar27[0x22] >> (uVar13 >> 5 & 0x3f)) *
                               (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar13 & 0x1f) * 4) >> 0x20
                              );
                *(int *)(puVar27 + 0x22) = iVar14;
                if (0x20 < uVar20) {
                  uVar13 = 0xba7e;
                  if (uVar20 < 0x159) {
                    uVar13 = FUN_ffffff80080577f8();
                    uVar13 = uVar13 & 0xffffffff;
                  }
                  goto LAB_ffffff800805c78c;
                }
              }
              uVar13 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar20 * 4);
            }
            else {
              uVar13 = 0xba7e;
              uVar9 = 0;
              iVar14 = 0;
              puVar27[0x21] = 0;
              *(undefined4 *)(puVar27 + 0x22) = 0;
            }
LAB_ffffff800805c78c:
            uVar13 = lVar15 * uVar13 >> 10;
            iVar25 = (int)uVar13;
            if (lVar10 != 0) {
              puVar27[0x21] = uVar9 + (uVar13 & 0xffffffff) * lVar10;
              if (puVar11 == puVar27) {
                bVar3 = true;
                uVar18 = *(uint *)((long)puVar27 + 0x114);
                uVar13 = lVar15 * uVar26 >> 10;
                *(int *)(puVar27 + 0x22) = iVar14 + iVar8 * iVar25;
                goto LAB_ffffff800805ca90;
              }
              bVar3 = true;
              uVar18 = *(uint *)((long)puVar27 + 0x114);
              uVar13 = lVar15 * uVar26 >> 10;
              puVar27[0x21] = puVar27[0x21] + lVar10 * uVar13;
              if (puVar11 == puVar27) goto LAB_ffffff800805c7d8;
LAB_ffffff800805caa8:
              *(uint *)((long)puVar27 + 0x114) = uVar18 + (int)uVar26;
              goto joined_r0xffffff800805c7ec;
            }
            if (puVar11 == puVar27) {
              bVar3 = true;
              iVar14 = iVar14 + iVar8 * iVar25;
              uVar18 = *(uint *)((long)puVar27 + 0x114);
              iVar25 = (int)(lVar15 * uVar26 >> 10);
              goto LAB_ffffff800805c7dc;
            }
            *(int *)((long)puVar27 + 0x114) = *(int *)((long)puVar27 + 0x114) + (int)uVar26;
          }
          puVar27[0x23] = puVar27[0x21] / 0xba7e;
          puVar27[0x24] = (ulong)((uint)puVar27[0x22] >> 1) / 0x5d3f;
        }
      }
    }
LAB_ffffff800805c0ac:
    bVar5 = 0;
    if (puVar24[0x14] != 0) {
      puVar11 = puVar24 + 0x14;
      Hint_Prefetch(puVar11,2,0,1);
      do {
        uVar26 = *puVar11;
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar3) {
          *puVar11 = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      uVar13 = puVar24[0xe] - uVar26;
      bVar5 = 1;
      puVar24[0x13] = 1;
      if (puVar24[0xe] < uVar13) {
        uVar13 = 0;
      }
      puVar24[0xe] = uVar13;
      uVar26 = puVar24[0xc] + uVar26 * -0xba7e;
      if (puVar24[0xc] < uVar26) {
        uVar26 = 0;
      }
      puVar24[0xc] = uVar26;
    }
    bVar6 = 0;
    if (puVar24[0x15] != 0) {
      puVar11 = puVar24 + 0x15;
      Hint_Prefetch(puVar11,2,0,1);
      do {
        uVar26 = *puVar11;
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar3) {
          *puVar11 = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      uVar13 = puVar24[0xf] - uVar26;
      bVar6 = 1;
      puVar24[0x13] = 1;
      if (puVar24[0xf] < uVar13) {
        uVar13 = 0;
      }
      puVar24[0xf] = uVar13;
      uVar18 = (uint)puVar24[0xd] + (int)uVar26 * -0xba7e;
      if ((uint)puVar24[0xd] < uVar18) {
        uVar18 = 0;
      }
      *(uint *)(puVar24 + 0xd) = uVar18;
    }
    uVar26 = puVar24[0x19];
    if ((long)(uVar19 - puVar24[0xb]) < 0) {
      bVar4 = 0;
      puVar24[0xb] = uVar19;
    }
    else {
      uVar13 = uVar19 - puVar24[0xb] >> 10;
      bVar4 = 0;
      if (uVar13 != 0) {
        uVar2 = *(undefined4 *)(uVar26 + 0x918);
        uVar26 = *puVar24;
        uVar16 = puVar24[7];
        puVar24[0xb] = uVar19;
        lVar15 = FUN_ffffff800845e7f0(0,uVar2);
        iVar8 = FUN_ffffff8008011548(0,uVar2);
        uVar18 = *(uint *)((long)puVar24 + 0x6c);
        uVar26 = uVar26 >> 10;
        if (uVar13 + uVar18 < 0x400) {
          bVar4 = 0;
          bVar3 = false;
          uVar19 = uVar13 * lVar15 >> 10;
          if (uVar26 != 0) goto LAB_ffffff800805c51c;
LAB_ffffff800805c540:
          iVar25 = (int)uVar13;
          if (uVar16 != 0) {
            iVar14 = (int)puVar24[0xd];
LAB_ffffff800805c550:
            iVar25 = (int)uVar13;
            *(int *)(puVar24 + 0xd) = iVar14 + iVar8 * (int)uVar19;
          }
          *(uint *)((long)puVar24 + 0x6c) = uVar18 + iVar25;
          if (bVar3) goto LAB_ffffff800805c564;
        }
        else {
          *(undefined4 *)((long)puVar24 + 0x6c) = 0;
          uVar19 = lVar15 * (ulong)(0x400 - uVar18) >> 10;
          if (uVar26 == 0) {
            uVar20 = puVar24[0xc];
          }
          else {
            lVar10 = (uVar19 & 0xffffffff) * uVar26;
            uVar20 = lVar10 + puVar24[0xc];
            puVar24[0xc] = uVar20;
            if (puVar24 != (ulong *)0x0) {
              puVar24[0x10] = puVar24[0x10] + lVar10;
            }
          }
          if (uVar16 != 0) {
            *(int *)(puVar24 + 0xd) = (int)puVar24[0xd] + (int)uVar19 * iVar8;
          }
          uVar9 = uVar13 - (0x400 - uVar18);
          uVar13 = uVar9 & 0x3ff;
          uVar9 = uVar9 >> 10;
          uVar19 = uVar9 + 1;
          if (uVar19 < 0x7e1) {
            uVar21 = uVar19 & 0xffffffff;
            uVar22 = uVar19 & 0xffffffff;
            uVar18 = (uint)uVar19;
            if (0x1f < uVar19) {
              uVar22 = (ulong)(uVar18 & 0x1f);
              uVar20 = uVar20 >> (uVar19 >> 5 & 0x3f);
            }
            uVar17 = (uVar20 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar22 * 4) >>
                     0x20;
            if (uVar20 >> 0x20 != 0) {
              uVar17 = uVar17 + (uVar20 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar22 * 4);
            }
            puVar24[0xc] = uVar17;
            if (puVar24 != (ulong *)0x0) {
              uVar22 = puVar24[0x10];
              if (0x1f < uVar19) {
                uVar21 = (ulong)(uVar18 & 0x1f);
                uVar22 = uVar22 >> ((ulong)(uVar18 >> 5) & 0x3f);
              }
              uVar20 = (uVar22 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4)
                       >> 0x20;
              if (uVar22 >> 0x20 != 0) {
                uVar20 = uVar20 + (uVar22 >> 0x20) *
                                  (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4);
              }
              goto LAB_ffffff800805c438;
            }
LAB_ffffff800805c448:
            if (uVar19 < 0x20) {
              iVar14 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar19 & 0xffffffff) * 4) *
                             (ulong)(uint)puVar24[0xd] >> 0x20);
              *(int *)(puVar24 + 0xd) = iVar14;
            }
            else {
              iVar14 = (int)((ulong)((uint)puVar24[0xd] >> (uVar19 >> 5 & 0x3f)) *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar19 & 0x1f) * 4) >> 0x20);
              *(int *)(puVar24 + 0xd) = iVar14;
              if (0x20 < uVar9) goto LAB_ffffff800805cb1c;
            }
            uVar19 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar9 * 4);
          }
          else {
            puVar24[0xc] = 0;
            uVar17 = 0;
            if (puVar24 != (ulong *)0x0) {
              uVar20 = 0;
LAB_ffffff800805c438:
              puVar24[0x10] = uVar20;
              if (uVar19 < 0x7e1) goto LAB_ffffff800805c448;
            }
            iVar14 = 0;
            *(undefined4 *)(puVar24 + 0xd) = 0;
LAB_ffffff800805cb1c:
            if (uVar9 < 0x159) {
              uVar19 = FUN_ffffff80080577f8();
              uVar19 = uVar19 & 0xffffffff;
            }
            else {
              uVar19 = 0xba7e;
            }
          }
          uVar19 = lVar15 * uVar19 >> 10;
          iVar25 = (int)uVar19;
          if (uVar26 != 0) {
            lVar10 = (uVar19 & 0xffffffff) * uVar26;
            puVar24[0xc] = lVar10 + uVar17;
            if (puVar24 == (ulong *)0x0) goto LAB_ffffff800805cac0;
            puVar24[0x10] = puVar24[0x10] + lVar10;
            if (uVar16 == 0) goto LAB_ffffff800805c4b0;
            bVar4 = 1;
            bVar3 = true;
            uVar19 = lVar15 * uVar13 >> 10;
            *(int *)(puVar24 + 0xd) = iVar14 + iVar25 * iVar8;
            lVar15 = uVar26 * uVar19;
            puVar24[0xc] = puVar24[0xc] + lVar15;
LAB_ffffff800805c530:
            puVar24[0x10] = puVar24[0x10] + lVar15;
LAB_ffffff800805c53c:
            uVar18 = *(uint *)((long)puVar24 + 0x6c);
            goto LAB_ffffff800805c540;
          }
LAB_ffffff800805cac0:
          if (uVar16 != 0) {
            iVar14 = iVar14 + iVar8 * iVar25;
            bVar4 = 1;
            *(int *)(puVar24 + 0xd) = iVar14;
            uVar19 = lVar15 * uVar13 >> 10;
            if (uVar26 != 0) {
              bVar3 = true;
              goto LAB_ffffff800805c51c;
            }
            bVar3 = true;
            uVar18 = *(uint *)((long)puVar24 + 0x6c);
            goto LAB_ffffff800805c550;
          }
          if (uVar26 != 0) {
LAB_ffffff800805c4b0:
            bVar4 = 1;
            bVar3 = true;
            uVar19 = lVar15 * uVar13 >> 10;
LAB_ffffff800805c51c:
            lVar15 = uVar26 * uVar19;
            puVar24[0xc] = puVar24[0xc] + lVar15;
            if (puVar24 != (ulong *)0x0) goto LAB_ffffff800805c530;
            goto LAB_ffffff800805c53c;
          }
          bVar4 = 1;
          *(int *)((long)puVar24 + 0x6c) = *(int *)((long)puVar24 + 0x6c) + (int)uVar13;
LAB_ffffff800805c564:
          puVar24[0xe] = puVar24[0xc] / 0xba7e;
          if (puVar24 != (ulong *)0x0) {
            puVar24[0x11] = puVar24[0x10] / 0xba7e;
          }
          puVar24[0xf] = (ulong)((uint)puVar24[0xd] >> 1) / 0x5d3f;
        }
        uVar26 = puVar24[0x19];
      }
    }
    if ((((bool)(bVar6 | bVar4)) &&
        (lVar15 = tpidr_el1, puVar24 == (ulong *)(&DAT_ffffff8008983768 + lVar15))) &&
       (puVar12 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar15), puVar12 != (undefined8 *)0x0)) {
      (*(code *)*puVar12)(puVar12,*(undefined8 *)(uVar26 + 0x898),0);
    }
    uVar19 = puVar27[0x10];
    if (uVar19 == 0) {
      if ((bool)(bVar4 | bVar5)) {
        uVar19 = puVar24[0x1d];
        uVar26 = puVar24[0x12];
        uVar13 = puVar24[0xe] - uVar26;
        goto joined_r0xffffff800805bfc0;
      }
    }
    else {
      if (*(long *)(uVar19 + 0x98) == 0) {
        if (!(bool)(bVar4 | bVar5)) goto LAB_ffffff800805bffc;
        uVar19 = puVar24[0x1d];
        uVar26 = puVar24[0x12];
        uVar13 = puVar24[0xe] - uVar26;
      }
      else {
        *(undefined8 *)(uVar19 + 0x98) = 0;
        uVar19 = puVar27[0xf];
        *(undefined8 *)(uVar19 + 0x98) = 1;
        uVar26 = puVar27[0x10];
        uVar13 = *(ulong *)(uVar26 + 0x78);
        lVar15 = uVar13 - puVar27[0x24];
        if (lVar15 != 0) {
          puVar27[0x24] = uVar13;
          *(int *)(puVar27 + 0x22) = (int)uVar13 * 0xba7e;
          uVar26 = lVar15 + *(ulong *)(uVar19 + 0x78);
          if (lVar15 < 0 && *(ulong *)(uVar19 + 0x78) < uVar26) {
            uVar26 = 0;
          }
          *(ulong *)(uVar19 + 0x78) = uVar26;
          *(int *)(uVar19 + 0x68) = (int)*(undefined8 *)(uVar19 + 0x78) * 0xba7e;
          uVar26 = puVar27[0x10];
        }
        uVar13 = *(ulong *)(uVar26 + 0x70);
        if (uVar13 != 0) {
          uVar16 = uVar13 + ((*(long *)(*(long *)(uVar26 + 0xe8) + 0x100) + 1) -
                            *(long *)(uVar26 + 0x90));
          uVar26 = *(ulong *)(*(long *)(uVar26 + 0xe8) + 200) >> 10;
          if (uVar26 < uVar16) {
            lVar15 = uVar13 * uVar26;
            uVar13 = 0;
            if (uVar16 != 0) {
              uVar13 = lVar15 / (long)uVar16;
            }
          }
        }
        lVar15 = uVar13 - puVar27[0x23];
        if (lVar15 != 0) {
          puVar27[0x23] = uVar13;
          puVar27[0x21] = uVar13 * 0xba7e;
          uVar26 = lVar15 + *(ulong *)(uVar19 + 0x70);
          uVar18 = (uint)((ulong)lVar15 >> 0x3f);
          if ((uVar18 & *(ulong *)(uVar19 + 0x70) < uVar26) != 0) {
            uVar26 = 0;
          }
          *(ulong *)(uVar19 + 0x70) = uVar26;
          *(long *)(uVar19 + 0x60) = *(long *)(uVar19 + 0x70) * 0xba7e;
          if ((int)puVar27[7] != 0) {
            uVar26 = lVar15 + *(ulong *)(uVar19 + 0x88);
            if ((uVar18 & *(ulong *)(uVar19 + 0x88) < uVar26) != 0) {
              uVar26 = 0;
            }
            *(ulong *)(uVar19 + 0x88) = uVar26;
            *(long *)(uVar19 + 0x80) = *(long *)(uVar19 + 0x88) * 0xba7e;
          }
        }
        uVar19 = puVar24[0x1d];
        uVar26 = puVar24[0x12];
        uVar13 = puVar24[0xe] - uVar26;
      }
joined_r0xffffff800805bfc0:
      if (uVar19 != 0xffffff8008aa3100) {
        uVar16 = -uVar13;
        if (-1 < (long)uVar13) {
          uVar16 = uVar13;
        }
        if (uVar26 >> 6 < uVar16) {
          plVar1 = (long *)(uVar19 + 0x100);
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar3) {
              *plVar1 = *plVar1 + uVar13;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          puVar24[0x12] = puVar24[0xe];
        }
      }
    }
LAB_ffffff800805bffc:
    FUN_ffffff8008056cd0(puVar27);
    if (param_3 != 0) {
LAB_ffffff800805c1f8:
      FUN_ffffff800804da30(*(undefined8 *)(uVar23 + 200));
      puVar27 = (ulong *)puVar27[0xe];
      goto joined_r0xffffff800805be80;
    }
    if ((((DAT_ffffff800869935c >> 7 & 1) != 0) ||
        (cVar7 = FUN_ffffff80080935e0(*(long *)(uVar23 + 200) + 0x990), cVar7 == '\0')) &&
       (1 < *(uint *)(uVar23 + 0x10))) {
      uVar19 = FUN_ffffff80080576e0(*(uint *)(uVar23 + 0x10),puVar27);
      if (uVar19 < puVar27[9] - puVar27[0xb]) {
        FUN_ffffff800804da30(*(undefined8 *)(uVar23 + 200));
        FUN_ffffff8008056f20(uVar23,puVar27);
      }
      else if ((ulong)DAT_ffffff80089d2984 <= puVar27[9] - puVar27[0xb]) {
        if (*(long *)(uVar23 + 0x30) == 0) {
          lVar15 = 0;
        }
        else {
          lVar15 = *(long *)(uVar23 + 0x30) + -0x10;
        }
        uVar26 = puVar27[10] - *(long *)(lVar15 + 0x50);
        if (-1 < (long)uVar26 && uVar19 < uVar26) goto LAB_ffffff800805c1f8;
      }
    }
    puVar27 = (ulong *)puVar27[0xe];
  } while( true );
}


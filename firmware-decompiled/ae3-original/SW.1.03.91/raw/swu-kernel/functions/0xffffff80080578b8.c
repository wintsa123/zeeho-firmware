// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080578b8
// address: 0xffffff80080578b8
// body: available
// range: 0xffffff80080578b8-0xffffff80080578fb inclusive
// range: 0xffffff8008057900-0xffffff8008057bdb inclusive
// range: 0xffffff8008057be0-0xffffff8008057beb inclusive
// range: 0xffffff8008057bf0-0xffffff8008057dd3 inclusive
// range: 0xffffff8008057dd8-0xffffff8008057de7 inclusive
// range: 0xffffff8008057e94-0xffffff80080580f7 inclusive
// range: 0xffffff8008058230-0xffffff800805827f inclusive
// range: 0xffffff8008058318-0xffffff8008058363 inclusive
// range: 0xffffff8008058368-0xffffff80080583a3 inclusive
// range: 0xffffff80080583a8-0xffffff80080583f3 inclusive
// range: 0xffffff80080583f8-0xffffff80080584eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080578b8(ulong *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  int iVar21;
  bool bVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  
  FUN_ffffff8008014090();
joined_r0xffffff80080578e4:
  do {
    if (param_1 == (ulong *)0x0) {
      return;
    }
    puVar20 = (ulong *)param_1[0xf];
    uVar24 = *(ulong *)(puVar20[0x19] + 0x8a0);
    if (param_1[0x20] != 0) {
      uVar25 = uVar24 - param_1[0x20];
      if ((long)uVar25 < 0) {
        param_1[0x20] = uVar24;
      }
      else {
        uVar25 = uVar25 >> 10;
        if (uVar25 != 0) {
          uVar2 = *(undefined4 *)(puVar20[0x19] + 0x918);
          puVar11 = (ulong *)puVar20[7];
          param_1[0x20] = uVar24;
          uVar14 = param_1[7];
          uVar15 = *param_1;
          lVar9 = FUN_ffffff800845e7f0(0,uVar2);
          iVar8 = FUN_ffffff8008011548(0,uVar2);
          uVar17 = *(uint *)((long)param_1 + 0x114);
          lVar10 = (uVar15 >> 10) * (ulong)(uint)uVar14;
          if (uVar25 + uVar17 < 0x400) {
            uVar14 = uVar25 * lVar9 >> 10;
            if (lVar10 == 0) {
              if (puVar11 != param_1) {
                *(uint *)((long)param_1 + 0x114) = uVar17 + (int)uVar25;
                goto LAB_ffffff8008057a90;
              }
              bVar4 = false;
            }
            else {
              bVar4 = false;
LAB_ffffff8008058328:
              param_1[0x21] = param_1[0x21] + lVar10 * uVar14;
              if (puVar11 != param_1) goto LAB_ffffff8008058340;
            }
LAB_ffffff800805809c:
            iVar21 = (int)uVar14;
            iVar13 = (int)param_1[0x22];
LAB_ffffff80080580a4:
            *(uint *)((long)param_1 + 0x114) = uVar17 + (int)uVar25;
            *(int *)(param_1 + 0x22) = iVar13 + iVar8 * iVar21;
joined_r0xffffff80080580b4:
            if (!bVar4) goto LAB_ffffff8008057a90;
          }
          else {
            *(undefined4 *)((long)param_1 + 0x114) = 0;
            uVar14 = lVar9 * (ulong)(0x400 - uVar17) >> 10;
            if (lVar10 == 0) {
              uVar15 = param_1[0x21];
            }
            else {
              uVar15 = param_1[0x21] + (uVar14 & 0xffffffff) * lVar10;
              param_1[0x21] = uVar15;
            }
            if (puVar11 == param_1) {
              *(int *)(puVar11 + 0x22) = (int)puVar11[0x22] + (int)uVar14 * iVar8;
            }
            uVar14 = uVar25 - (0x400 - uVar17);
            uVar25 = uVar14 & 0x3ff;
            uVar14 = (uVar14 >> 10) + 1;
            if (uVar14 < 0x7e1) {
              uVar23 = uVar14 & 0xffffffff;
              uVar18 = uVar14 & 0xffffffff;
              uVar17 = (uint)uVar14;
              if (0x1f < uVar14) {
                uVar18 = (ulong)(uVar17 & 0x1f);
                uVar15 = uVar15 >> ((ulong)(uVar17 >> 5) & 0x3f);
              }
              uVar16 = (uVar15 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar18 * 4)
                       >> 0x20;
              if (uVar15 >> 0x20 != 0) {
                uVar16 = uVar16 + (uVar15 >> 0x20) *
                                  (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar18 * 4);
              }
              param_1[0x21] = uVar16;
              uVar5 = (uint)param_1[0x22];
              if (0x1f < uVar14) {
                uVar23 = (ulong)(uVar17 & 0x1f);
                uVar5 = uVar5 >> (uVar14 >> 5 & 0x3f);
              }
              iVar13 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + uVar23 * 4) * (ulong)uVar5 >>
                            0x20);
            }
            else {
              iVar13 = 0;
              uVar16 = 0;
              param_1[0x21] = 0;
            }
            *(int *)(param_1 + 0x22) = iVar13;
            uVar14 = FUN_ffffff8008057858();
            uVar14 = (uVar14 & 0xffffffff) * lVar9 >> 10;
            iVar26 = (int)uVar14;
            if (lVar10 != 0) {
              param_1[0x21] = uVar16 + (uVar14 & 0xffffffff) * lVar10;
              if (puVar11 == param_1) {
                bVar4 = true;
                uVar14 = lVar9 * uVar25 >> 10;
                *(int *)(param_1 + 0x22) = iVar13 + iVar8 * iVar26;
                uVar17 = 0;
                goto LAB_ffffff8008058328;
              }
              uVar17 = 0;
              bVar4 = true;
              uVar14 = lVar9 * uVar25 >> 10;
              param_1[0x21] = param_1[0x21] + lVar10 * uVar14;
              if (puVar11 == param_1) goto LAB_ffffff800805809c;
LAB_ffffff8008058340:
              *(uint *)((long)param_1 + 0x114) = uVar17 + (int)uVar25;
              goto joined_r0xffffff80080580b4;
            }
            if (puVar11 == param_1) {
              bVar4 = true;
              iVar21 = (int)(lVar9 * uVar25 >> 10);
              iVar13 = iVar13 + iVar8 * iVar26;
              uVar17 = 0;
              goto LAB_ffffff80080580a4;
            }
            *(int *)((long)param_1 + 0x114) = (int)uVar25;
          }
          param_1[0x23] = param_1[0x21] / 0xba7e;
          param_1[0x24] = (ulong)((uint)param_1[0x22] >> 1) / 0x5d3f;
        }
      }
    }
LAB_ffffff8008057a90:
    bVar4 = false;
    if (puVar20[0x14] != 0) {
      puVar11 = puVar20 + 0x14;
      Hint_Prefetch(puVar11,2,0,1);
      do {
        uVar25 = *puVar11;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar4) {
          *puVar11 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      uVar14 = puVar20[0xe] - uVar25;
      bVar4 = true;
      puVar20[0x13] = 1;
      if (puVar20[0xe] < uVar14) {
        uVar14 = 0;
      }
      puVar20[0xe] = uVar14;
      uVar25 = puVar20[0xc] + uVar25 * -0xba7e;
      if (puVar20[0xc] < uVar25) {
        uVar25 = 0;
      }
      puVar20[0xc] = uVar25;
    }
    bVar22 = false;
    if (puVar20[0x15] != 0) {
      puVar11 = puVar20 + 0x15;
      Hint_Prefetch(puVar11,2,0,1);
      do {
        uVar25 = *puVar11;
        cVar3 = '\x01';
        bVar22 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar22) {
          *puVar11 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      uVar14 = puVar20[0xf] - uVar25;
      bVar22 = true;
      puVar20[0x13] = 1;
      if (puVar20[0xf] < uVar14) {
        uVar14 = 0;
      }
      puVar20[0xf] = uVar14;
      uVar17 = (uint)puVar20[0xd] + (int)uVar25 * -0xba7e;
      if ((uint)puVar20[0xd] < uVar17) {
        uVar17 = 0;
      }
      *(uint *)(puVar20 + 0xd) = uVar17;
    }
    uVar25 = puVar20[0x19];
    if ((long)(uVar24 - puVar20[0xb]) < 0) {
      bVar6 = false;
      puVar20[0xb] = uVar24;
    }
    else {
      uVar14 = uVar24 - puVar20[0xb] >> 10;
      bVar6 = false;
      if (uVar14 != 0) {
        uVar2 = *(undefined4 *)(uVar25 + 0x918);
        uVar25 = *puVar20;
        uVar15 = puVar20[7];
        puVar20[0xb] = uVar24;
        lVar9 = FUN_ffffff800845e7f0(0,uVar2);
        iVar8 = FUN_ffffff8008011548(0,uVar2);
        uVar17 = *(uint *)((long)puVar20 + 0x6c);
        uVar25 = uVar25 >> 10;
        if (uVar14 + uVar17 < 0x400) {
          bVar6 = false;
          bVar7 = false;
          uVar24 = uVar14 * lVar9 >> 10;
          if (uVar25 != 0) goto LAB_ffffff8008057ea8;
LAB_ffffff8008057ecc:
          iVar26 = (int)uVar14;
          if (uVar15 != 0) {
            iVar13 = (int)puVar20[0xd];
LAB_ffffff8008057edc:
            iVar26 = (int)uVar14;
            *(int *)(puVar20 + 0xd) = iVar13 + iVar8 * (int)uVar24;
          }
          *(uint *)((long)puVar20 + 0x6c) = uVar17 + iVar26;
          if (bVar7) goto LAB_ffffff8008057ef0;
        }
        else {
          *(undefined4 *)((long)puVar20 + 0x6c) = 0;
          uVar24 = lVar9 * (ulong)(0x400 - uVar17) >> 10;
          if (uVar25 == 0) {
            uVar16 = puVar20[0xc];
          }
          else {
            lVar10 = (uVar24 & 0xffffffff) * uVar25;
            uVar16 = lVar10 + puVar20[0xc];
            puVar20[0xc] = uVar16;
            if (puVar20 != (ulong *)0x0) {
              puVar20[0x10] = puVar20[0x10] + lVar10;
            }
          }
          if (uVar15 != 0) {
            *(int *)(puVar20 + 0xd) = (int)puVar20[0xd] + (int)uVar24 * iVar8;
          }
          uVar24 = uVar14 - (0x400 - uVar17);
          uVar14 = uVar24 & 0x3ff;
          uVar24 = (uVar24 >> 10) + 1;
          uVar17 = (uint)uVar24;
          if (uVar24 < 0x7e1) {
            uVar19 = uVar24 & 0xffffffff;
            uVar18 = uVar24 & 0xffffffff;
            if (0x1f < uVar24) {
              uVar18 = (ulong)(uVar17 & 0x1f);
              uVar16 = uVar16 >> (uVar24 >> 5 & 0x3f);
            }
            uVar23 = (uVar16 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar18 * 4) >>
                     0x20;
            if (uVar16 >> 0x20 != 0) {
              uVar23 = uVar23 + (uVar16 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar18 * 4);
            }
            puVar20[0xc] = uVar23;
            if (puVar20 != (ulong *)0x0) {
              uVar18 = puVar20[0x10];
              if (0x1f < uVar24) {
                uVar19 = (ulong)(uVar17 & 0x1f);
                uVar18 = uVar18 >> ((ulong)(uVar17 >> 5) & 0x3f);
              }
              uVar16 = (uVar18 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4)
                       >> 0x20;
              if (uVar18 >> 0x20 != 0) {
                uVar16 = uVar16 + (uVar18 >> 0x20) *
                                  (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4);
              }
              goto LAB_ffffff8008057cf8;
            }
LAB_ffffff8008057d08:
            uVar16 = uVar24 & 0xffffffff;
            uVar5 = (uint)puVar20[0xd];
            if (0x1f < uVar24) {
              uVar5 = uVar5 >> ((ulong)(uVar17 >> 5) & 0x3f);
              uVar16 = (ulong)(uVar17 & 0x1f);
            }
            iVar13 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + uVar16 * 4) * (ulong)uVar5 >>
                          0x20);
          }
          else {
            puVar20[0xc] = 0;
            uVar23 = 0;
            if (puVar20 != (ulong *)0x0) {
              uVar16 = 0;
LAB_ffffff8008057cf8:
              puVar20[0x10] = uVar16;
              if (uVar24 < 0x7e1) goto LAB_ffffff8008057d08;
            }
            iVar13 = 0;
          }
          *(int *)(puVar20 + 0xd) = iVar13;
          uVar24 = FUN_ffffff8008057858();
          uVar24 = (uVar24 & 0xffffffff) * lVar9 >> 10;
          iVar26 = (int)uVar24;
          if (uVar25 != 0) {
            lVar10 = (uVar24 & 0xffffffff) * uVar25;
            puVar20[0xc] = uVar23 + lVar10;
            if (puVar20 == (ulong *)0x0) goto LAB_ffffff8008058368;
            puVar20[0x10] = puVar20[0x10] + lVar10;
            if (uVar15 == 0) goto LAB_ffffff8008057d74;
            bVar6 = true;
            bVar7 = true;
            uVar24 = lVar9 * uVar14 >> 10;
            *(int *)(puVar20 + 0xd) = iVar13 + iVar26 * iVar8;
            lVar9 = uVar25 * uVar24;
            puVar20[0xc] = puVar20[0xc] + lVar9;
LAB_ffffff8008057ebc:
            puVar20[0x10] = puVar20[0x10] + lVar9;
LAB_ffffff8008057ec8:
            uVar17 = *(uint *)((long)puVar20 + 0x6c);
            goto LAB_ffffff8008057ecc;
          }
LAB_ffffff8008058368:
          if (uVar15 != 0) {
            iVar13 = iVar13 + iVar8 * iVar26;
            bVar6 = true;
            *(int *)(puVar20 + 0xd) = iVar13;
            uVar24 = lVar9 * uVar14 >> 10;
            if (uVar25 != 0) {
              bVar7 = true;
              goto LAB_ffffff8008057ea8;
            }
            bVar7 = true;
            uVar17 = *(uint *)((long)puVar20 + 0x6c);
            goto LAB_ffffff8008057edc;
          }
          if (uVar25 != 0) {
LAB_ffffff8008057d74:
            bVar6 = true;
            bVar7 = true;
            uVar24 = lVar9 * uVar14 >> 10;
LAB_ffffff8008057ea8:
            lVar9 = uVar25 * uVar24;
            puVar20[0xc] = puVar20[0xc] + lVar9;
            if (puVar20 != (ulong *)0x0) goto LAB_ffffff8008057ebc;
            goto LAB_ffffff8008057ec8;
          }
          bVar6 = true;
          *(int *)((long)puVar20 + 0x6c) = *(int *)((long)puVar20 + 0x6c) + (int)uVar14;
LAB_ffffff8008057ef0:
          puVar20[0xe] = puVar20[0xc] / 0xba7e;
          if (puVar20 != (ulong *)0x0) {
            puVar20[0x11] = puVar20[0x10] / 0xba7e;
          }
          puVar20[0xf] = (ulong)((uint)puVar20[0xd] >> 1) / 0x5d3f;
        }
        uVar25 = puVar20[0x19];
      }
    }
    if (((bVar22 || bVar6) &&
        (lVar9 = tpidr_el1, puVar20 == (ulong *)(&DAT_ffffff8008983768 + lVar9))) &&
       (puVar12 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar9), puVar12 != (undefined8 *)0x0)) {
      (*(code *)*puVar12)(puVar12,*(undefined8 *)(uVar25 + 0x898),0);
    }
    uVar24 = param_1[0x10];
    if (uVar24 == 0) {
      if (bVar6 || bVar4) {
        uVar25 = puVar20[0x1d];
        uVar14 = puVar20[0x12];
        uVar24 = puVar20[0xe] - uVar14;
        if (uVar25 != 0xffffff8008aa3100) goto LAB_ffffff8008057a2c;
      }
code_r0xffffff8008057db0:
      param_1 = (ulong *)param_1[0xe];
      goto joined_r0xffffff80080578e4;
    }
    if (*(long *)(uVar24 + 0x98) == 0) {
      if (bVar6 || bVar4) {
        uVar25 = puVar20[0x1d];
        uVar14 = puVar20[0x12];
        uVar24 = puVar20[0xe] - uVar14;
        if (uVar25 != 0xffffff8008aa3100) goto LAB_ffffff8008057a2c;
      }
    }
    else {
      *(undefined8 *)(uVar24 + 0x98) = 0;
      uVar24 = param_1[0xf];
      *(undefined8 *)(uVar24 + 0x98) = 1;
      uVar25 = param_1[0x10];
      uVar14 = *(ulong *)(uVar25 + 0x78);
      lVar9 = uVar14 - param_1[0x24];
      if (lVar9 != 0) {
        param_1[0x24] = uVar14;
        *(int *)(param_1 + 0x22) = (int)uVar14 * 0xba7e;
        uVar25 = lVar9 + *(ulong *)(uVar24 + 0x78);
        if (lVar9 < 0 && *(ulong *)(uVar24 + 0x78) < uVar25) {
          uVar25 = 0;
        }
        *(ulong *)(uVar24 + 0x78) = uVar25;
        *(int *)(uVar24 + 0x68) = (int)*(undefined8 *)(uVar24 + 0x78) * 0xba7e;
        uVar25 = param_1[0x10];
      }
      uVar14 = *(ulong *)(uVar25 + 0x70);
      if (uVar14 != 0) {
        uVar15 = uVar14 + ((*(long *)(*(long *)(uVar25 + 0xe8) + 0x100) + 1) -
                          *(long *)(uVar25 + 0x90));
        uVar25 = *(ulong *)(*(long *)(uVar25 + 0xe8) + 200) >> 10;
        if (uVar25 < uVar15) {
          lVar9 = uVar14 * uVar25;
          uVar14 = 0;
          if (uVar15 != 0) {
            uVar14 = lVar9 / (long)uVar15;
          }
        }
      }
      lVar9 = uVar14 - param_1[0x23];
      if (lVar9 != 0) {
        param_1[0x23] = uVar14;
        param_1[0x21] = uVar14 * 0xba7e;
        uVar25 = lVar9 + *(ulong *)(uVar24 + 0x70);
        uVar17 = (uint)((ulong)lVar9 >> 0x3f);
        if ((uVar17 & *(ulong *)(uVar24 + 0x70) < uVar25) != 0) {
          uVar25 = 0;
        }
        *(ulong *)(uVar24 + 0x70) = uVar25;
        *(long *)(uVar24 + 0x60) = *(long *)(uVar24 + 0x70) * 0xba7e;
        if ((int)param_1[7] != 0) {
          uVar25 = lVar9 + *(ulong *)(uVar24 + 0x88);
          if ((uVar17 & *(ulong *)(uVar24 + 0x88) < uVar25) != 0) {
            uVar25 = 0;
          }
          *(ulong *)(uVar24 + 0x88) = uVar25;
          *(long *)(uVar24 + 0x80) = *(long *)(uVar24 + 0x88) * 0xba7e;
        }
      }
      uVar25 = puVar20[0x1d];
      uVar14 = puVar20[0x12];
      uVar24 = puVar20[0xe] - uVar14;
      if (uVar25 != 0xffffff8008aa3100) {
LAB_ffffff8008057a2c:
        uVar15 = -uVar24;
        if (-1 < (long)uVar24) {
          uVar15 = uVar24;
        }
        if (uVar14 >> 6 < uVar15) {
          plVar1 = (long *)(uVar25 + 0x100);
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *plVar1 = *plVar1 + uVar24;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          puVar20[0x12] = puVar20[0xe];
        }
      }
      if (param_1[0x10] == 0) goto code_r0xffffff8008057db0;
    }
    param_1 = (ulong *)param_1[0xe];
  } while( true );
}


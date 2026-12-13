// 功能：功能未能确认；可见对 strtol、strlen 的调用。
// rea decompile_all
// name: FUN_0011d22c
// address: 0x11d22c
// body: available
// range: 0x11d22c-0x11e2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0011d22c(undefined8 param_1,code *param_2,byte *param_3,undefined8 *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  uint *puVar11;
  double dVar12;
  undefined8 uVar13;
  size_t sVar14;
  long lVar15;
  undefined1 uVar16;
  ulong *puVar17;
  long lVar18;
  double dVar19;
  uint uVar20;
  double dVar21;
  ulong uVar22;
  uint uVar23;
  char *pcVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  int iVar27;
  long lVar28;
  double dVar29;
  ulong *puVar30;
  uint uVar31;
  long *local_1588;
  char *local_1578;
  byte *local_1570;
  char local_1568;
  undefined1 uStack_1567;
  undefined8 local_1566;
  undefined8 uStack_155e;
  undefined8 local_1556;
  undefined4 local_154e;
  undefined2 local_154a;
  byte *local_1548 [40];
  char local_1404 [4];
  long local_1400 [128];
  uint local_1000 [2];
  double local_ff8 [2];
  ulong local_fe8 [509];
  
  lVar10 = param_4[2];
  dVar29 = 0.0;
  iVar7 = *(int *)(param_4 + 3);
  iVar9 = *(int *)((long)param_4 + 0x1c);
  puVar17 = (ulong *)*param_4;
  lVar28 = param_4[1];
  iVar27 = 0;
  local_1548[0] = param_3;
  local_1588 = local_1400;
LAB_0011d294:
  while (pbVar1 = local_1548[0], *local_1548[0] != 0) {
    local_1548[0] = local_1548[0] + 1;
    if (*pbVar1 == 0x25) {
      if (pbVar1[1] != 0x25) {
        iVar27 = iVar27 + 1;
        dVar19 = (double)FUN_0011d148(local_1548[0],local_1548);
        if (dVar19 == 0.0) {
          dVar19 = (double)(long)iVar27;
        }
        uVar23 = 0;
        if ((long)dVar29 < (long)dVar19) {
          dVar29 = dVar19;
        }
        dVar12 = 0.0;
        dVar21 = 0.0;
LAB_0011d364:
        pbVar1 = local_1548[0];
        bVar3 = *local_1548[0];
        uVar20 = (uint)bVar3;
        if (bVar3 < 0x3a) {
          if (uVar20 < 0x30) {
            if (bVar3 < 0x2c) {
              if ((uVar20 < 0x2a) && (bVar3 != 0x20)) {
                bVar5 = bVar3 == 0x23;
                goto LAB_0011d398;
              }
            }
            else if (1 < uVar20 - 0x2d) goto LAB_0011d39c;
          }
        }
        else if (bVar3 != 0x68) {
          if (bVar3 < 0x69) {
            if (uVar20 != 0x4c) {
              bVar5 = uVar20 == 0x4f;
              goto LAB_0011d398;
            }
          }
          else if ((bVar3 != 0x71) && (bVar3 != 0x7a)) {
            bVar5 = uVar20 == 0x6c;
LAB_0011d398:
            if (!bVar5) goto LAB_0011d39c;
          }
        }
        local_1548[0] = local_1548[0] + 1;
        bVar3 = *pbVar1;
        if (0x39 < bVar3) {
          if (bVar3 == 0x68) {
            uVar23 = uVar23 | 0x10;
            goto LAB_0011d364;
          }
          if (bVar3 < 0x69) {
            if (bVar3 == 0x4c) {
              uVar23 = uVar23 | 0x80;
              goto LAB_0011d364;
            }
            if (bVar3 != 0x4f) goto LAB_0011d364;
          }
          else {
            if (bVar3 == 0x71) {
              uVar23 = uVar23 | 0x40;
              goto LAB_0011d364;
            }
            if (bVar3 != 0x7a) {
              if (bVar3 == 0x6c) {
                uVar20 = uVar23 | 0x40;
                uVar31 = uVar23 & 0x20;
                uVar23 = uVar23 | 0x20;
                if (uVar31 != 0) {
                  uVar23 = uVar20;
                }
              }
              goto LAB_0011d364;
            }
          }
          uVar23 = uVar23 | 0x20;
          goto LAB_0011d364;
        }
        if (bVar3 < 0x31) {
          if (bVar3 == 0x2b) {
            uVar23 = uVar23 | 2;
          }
          else if (bVar3 < 0x2c) {
            if (bVar3 == 0x23) {
              uVar23 = uVar23 | 8;
            }
            else if (bVar3 == 0x2a) {
              uVar23 = uVar23 | 0x4000;
              iVar27 = iVar27 + 1;
              dVar21 = (double)FUN_0011d148(local_1548[0],local_1548);
              if (dVar21 == 0.0) {
                dVar21 = (double)(long)iVar27;
              }
              if ((long)dVar29 < (long)dVar21) {
                dVar29 = dVar21;
              }
            }
            else if (bVar3 == 0x20) {
              uVar23 = uVar23 | 1;
            }
          }
          else if (bVar3 == 0x2e) {
            if (pbVar1[1] == 0x2a) {
              local_1548[0] = pbVar1 + 2;
              uVar23 = uVar23 | 0x10000;
              iVar27 = iVar27 + 1;
              dVar12 = (double)FUN_0011d148(local_1548[0],local_1548);
              if (dVar12 == 0.0) {
                dVar12 = (double)(long)iVar27;
              }
              if ((long)dVar29 < (long)dVar12) {
                dVar29 = dVar12;
              }
            }
            else {
              uVar23 = uVar23 | 0x8000;
              dVar12 = (double)strtol((char *)local_1548[0],(char **)local_1548,10);
            }
          }
          else {
            if (bVar3 == 0x30) {
              if ((uVar23 >> 2 & 1) == 0) {
                uVar23 = uVar23 | 0x100;
              }
              goto LAB_0011d484;
            }
            if (bVar3 == 0x2d) {
              uVar23 = uVar23 & 0xfffffeff | 4;
            }
          }
        }
        else {
LAB_0011d484:
          uVar23 = uVar23 | 0x2000;
          dVar21 = (double)strtol((char *)pbVar1,(char **)local_1548,10);
        }
        goto LAB_0011d364;
      }
      local_1548[0] = pbVar1 + 2;
    }
  }
  lVar18 = 0;
  puVar11 = local_1000;
  do {
    if ((long)dVar29 <= lVar18) {
      lVar28 = 0;
      iVar27 = 0;
      local_1578 = "0123456789abcdefghijklmnopqrstuvwxyz";
      local_1588 = local_1400;
      local_1570 = param_3;
      do {
        while( true ) {
          while( true ) {
            if (*local_1570 == 0) {
              return iVar27;
            }
            if (*local_1570 == 0x25) break;
            do {
              iVar7 = (*param_2)(*local_1570,param_1);
              if (iVar7 == -1) {
                return iVar27;
              }
              iVar27 = iVar27 + 1;
              pbVar2 = local_1570 + 1;
              pbVar1 = local_1570 + 1;
              local_1570 = pbVar2;
            } while ((*pbVar1 != 0) && (*pbVar1 != 0x25));
          }
          pbVar1 = local_1570 + 1;
          if (local_1570[1] != 0x25) break;
          local_1570 = local_1570 + 2;
          iVar7 = (*param_2)(0x25,param_1);
          if (iVar7 == -1) {
            return iVar27;
          }
          iVar27 = iVar27 + 1;
        }
        local_1570 = pbVar1;
        lVar18 = FUN_0011d148(pbVar1,&local_1570);
        lVar10 = lVar18 + -1;
        if (lVar18 == 0) {
          lVar10 = lVar28;
        }
        dVar29 = local_ff8[lVar10 * 4];
        if ((local_1000[lVar10 * 8 + 1] >> 0xe & 1) == 0) {
          lVar28 = lVar28 + 1;
          dVar19 = dVar29;
        }
        else {
          lVar28 = lVar28 + 2;
          dVar19 = local_ff8[(long)dVar29 * 4 + 2];
          if ((long)dVar19 < 0) {
            dVar19 = (double)-(long)dVar19;
            local_1000[lVar10 * 8 + 1] = local_1000[lVar10 * 8 + 1] & 0xfffffeff | 4;
          }
        }
        uVar23 = local_1000[lVar10 * 8 + 1];
        if ((uVar23 >> 0x10 & 1) == 0) {
          if ((uVar23 >> 0xf & 1) == 0) {
            dVar12 = -NAN;
          }
          else {
            dVar12 = local_ff8[lVar10 * 4 + 1];
          }
        }
        else {
          lVar28 = lVar28 + 1;
          dVar12 = local_ff8[(long)local_ff8[lVar10 * 4 + 1] * 4 + 2];
          if ((long)dVar12 < 0) {
            dVar12 = -NAN;
          }
        }
        uVar20 = uVar23 >> 3 & 1;
        switch(local_1000[lVar10 * 8]) {
        case 1:
          pcVar24 = (char *)local_ff8[lVar10 * 4 + 2];
          if (pcVar24 == (char *)0x0) {
            if ((long)dVar12 < 5 && dVar12 != -NAN) {
              pcVar24 = "";
              dVar12 = 0.0;
            }
            else {
              pcVar24 = "(nil)";
              local_1000[lVar10 * 8 + 1] = uVar23 & 0xfffffff7;
              dVar12 = 2.47032822920623e-323;
            }
          }
          else if (dVar12 == -NAN) {
            dVar12 = (double)strlen(pcVar24);
          }
          uVar23 = local_1000[lVar10 * 8 + 1];
          dVar29 = dVar12;
          if ((long)dVar12 < 0) {
            dVar29 = NAN;
          }
          lVar10 = (long)dVar19 - (long)dVar29;
          if ((uVar23 >> 3 & 1) != 0) {
            iVar7 = (*param_2)(0x22,param_1);
            if (iVar7 == -1) {
              return iVar27;
            }
            iVar27 = iVar27 + 1;
          }
          if ((uVar23 >> 2 & 1) == 0) {
            iVar7 = (int)lVar10;
            lVar18 = lVar10;
            while( true ) {
              iVar9 = (iVar27 + iVar7) - (int)lVar18;
              lVar10 = lVar18 + -1;
              if (lVar18 < 1) break;
              iVar8 = (*param_2)(0x20,param_1);
              lVar18 = lVar10;
              if (iVar8 == -1) {
                return iVar9;
              }
            }
          }
          else {
            iVar9 = iVar27;
          }
          dVar29 = 0.0;
          while ((iVar27 = iVar9 + SUB84(dVar29,0), dVar29 != dVar12 &&
                 (pcVar24[(long)dVar29] != '\0'))) {
            iVar7 = (*param_2)(pcVar24[(long)dVar29],param_1);
            dVar29 = (double)((long)dVar29 + 1);
            if (iVar7 == -1) {
              return iVar27;
            }
          }
          if ((uVar23 & 4) != 0) {
            iVar7 = iVar27 + (int)lVar10;
            while (iVar27 = iVar7 - (int)lVar10, 0 < lVar10) {
              lVar10 = lVar10 + -1;
              iVar9 = (*param_2)(0x20,param_1);
              if (iVar9 == -1) {
                return iVar27;
              }
            }
          }
          if ((uVar23 & 8) != 0) {
            iVar7 = (*param_2)(0x22,param_1);
            if (iVar7 == -1) {
              return iVar27;
            }
            iVar27 = iVar27 + 1;
          }
          break;
        case 2:
          dVar29 = local_ff8[lVar10 * 4 + 2];
          if (dVar29 != 0.0) {
            uVar22 = 0x10;
            local_1578 = "0123456789abcdefghijklmnopqrstuvwxyz";
            if ((uVar23 & 0x1000) != 0) {
              local_1578 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
            }
            uVar31 = 0;
            uVar20 = 1;
            goto LAB_0011dbc8;
          }
          lVar18 = (long)dVar19 + -5;
          lVar10 = lVar18;
          if ((uVar23 >> 2 & 1) != 0) {
            while (lVar18 = lVar10 + -1, 0 < lVar10) {
              iVar7 = (*param_2)(0x20,param_1);
              if (iVar7 == -1) {
                return iVar27;
              }
              iVar27 = iVar27 + 1;
              lVar10 = lVar18;
            }
          }
          lVar10 = 0;
          while( true ) {
            iVar7 = iVar27 + (int)lVar10;
            if ((&DAT_0014b48a)[lVar10] == '\0') break;
            iVar9 = (*param_2)((&DAT_0014b48a)[lVar10],param_1);
            lVar10 = lVar10 + 1;
            if (iVar9 == -1) {
              return iVar7;
            }
          }
          if ((uVar23 & 4) == 0) {
            iVar9 = (int)lVar18;
            while (iVar27 = (iVar7 + iVar9) - (int)lVar18, 0 < lVar18) {
              lVar18 = lVar18 + -1;
              iVar8 = (*param_2)(0x20,param_1);
              if (iVar8 == -1) {
                return iVar27;
              }
            }
            break;
          }
          goto LAB_0011e200;
        case 3:
          dVar29 = local_ff8[lVar10 * 4 + 2];
          uVar31 = uVar23 & 0x20000;
          if ((uVar23 >> 0x11 & 1) == 0) {
            if ((uVar23 >> 10 & 1) == 0) {
              if ((uVar23 >> 0xb & 1) == 0) {
                uVar31 = uVar23 & 0x200;
                if ((uVar23 >> 9 & 1) == 0) {
                  if ((long)dVar29 < 0) {
                    dVar29 = (double)-(long)dVar29;
                    uVar22 = 10;
                    uVar31 = 1;
                    goto LAB_0011dbc8;
                  }
                }
                else {
                  uVar31 = 0;
                }
                uVar22 = 10;
              }
              else {
                uVar31 = uVar23 & 0x1000;
                if ((uVar23 >> 0xc & 1) == 0) {
                  local_1578 = "0123456789abcdefghijklmnopqrstuvwxyz";
                }
                else {
                  uVar31 = 0;
                  local_1578 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
                }
                uVar22 = 0x10;
              }
            }
            else {
              uVar22 = 8;
            }
LAB_0011dbc8:
            if (dVar12 == -NAN) {
              dVar12 = 4.94065645841247e-324;
            }
            pcVar24 = local_1404;
            while (dVar29 != 0.0) {
              dVar21 = 0.0;
              if (uVar22 != 0) {
                dVar21 = (double)((ulong)dVar29 / uVar22);
              }
              *pcVar24 = local_1578[(long)dVar29 - (long)dVar21 * uVar22];
              pcVar24 = pcVar24 + -1;
              dVar29 = dVar21;
            }
            lVar10 = (long)local_1404 - (long)pcVar24;
            lVar18 = (long)dVar19 - lVar10;
            lVar10 = (long)dVar12 - lVar10;
            if (uVar20 == 0 || uVar22 != 8) {
              if (0 < lVar10) goto LAB_0011dd04;
            }
            else if (lVar10 < 1) {
              lVar18 = lVar18 + -1;
              *pcVar24 = '0';
              pcVar24 = pcVar24 + -1;
            }
            else {
LAB_0011dd04:
              lVar18 = lVar18 - lVar10;
              pcVar24 = pcVar24 + -lVar10;
              for (; lVar10 != 0; lVar10 = lVar10 + -1) {
                pcVar24[lVar10] = '0';
              }
            }
            if (uVar22 != 0x10) {
              uVar20 = 0;
            }
            if (uVar20 != 0) {
              lVar18 = lVar18 + -2;
            }
            if ((uVar31 != 0) || ((uVar23 & 3) != 0)) {
              lVar18 = lVar18 + -1;
            }
            if ((uVar23 & 0x104) == 0) {
              iVar7 = iVar27 + (int)lVar18;
              lVar10 = lVar18;
              while( true ) {
                iVar27 = iVar7 - (int)lVar10;
                lVar18 = lVar10 + -1;
                if (lVar10 < 1) break;
                iVar9 = (*param_2)(0x20,param_1);
                lVar10 = lVar18;
                if (iVar9 == -1) {
                  return iVar27;
                }
              }
            }
            if (uVar31 == 0) {
              if ((uVar23 >> 1 & 1) != 0) {
                uVar13 = 0x2b;
                goto LAB_0011dc54;
              }
              if ((uVar23 & 1) != 0) {
                uVar13 = 0x20;
                goto LAB_0011dc54;
              }
            }
            else {
              uVar13 = 0x2d;
LAB_0011dc54:
              iVar7 = (*param_2)(uVar13,param_1);
              if (iVar7 == -1) {
                return iVar27;
              }
              iVar27 = iVar27 + 1;
            }
            if (uVar20 != 0) {
              iVar7 = (*param_2)(0x30,param_1);
              if (iVar7 == -1) {
                return iVar27;
              }
              if ((uVar23 >> 0xc & 1) == 0) {
                uVar13 = 0x78;
              }
              else {
                uVar13 = 0x58;
              }
              iVar7 = (*param_2)(uVar13,param_1);
              if (iVar7 == -1) {
                return iVar27 + 1;
              }
              iVar27 = iVar27 + 2;
            }
            if ((uVar23 & 0x104) == 0x100) {
              iVar7 = iVar27 + (int)lVar18;
              lVar10 = lVar18;
              while( true ) {
                iVar27 = iVar7 - (int)lVar10;
                lVar18 = lVar10 + -1;
                if (lVar10 < 1) break;
                iVar9 = (*param_2)(0x30,param_1);
                lVar10 = lVar18;
                if (iVar9 == -1) {
                  return iVar27;
                }
              }
            }
            iVar7 = iVar27 - (int)pcVar24;
            while( true ) {
              iVar27 = iVar7 + (int)pcVar24;
              pcVar24 = pcVar24 + 1;
              if (local_1404 < pcVar24) break;
              iVar9 = (*param_2)(*pcVar24,param_1);
              if (iVar9 == -1) {
                return iVar27;
              }
            }
            if ((uVar23 >> 2 & 1) != 0) {
              iVar7 = iVar27 + (int)lVar18;
              while (iVar27 = iVar7 - (int)lVar18, 0 < lVar18) {
                lVar18 = lVar18 + -1;
                iVar9 = (*param_2)(0x20,param_1);
                if (iVar9 == -1) {
                  return iVar27;
                }
              }
            }
          }
          else {
            if ((uVar23 >> 2 & 1) == 0) {
              iVar7 = iVar27 + SUB84(dVar19,0);
              while( true ) {
                iVar27 = iVar7 - SUB84(dVar19,0);
                dVar19 = (double)((long)dVar19 + -1);
                if ((long)dVar19 < 1) break;
                iVar9 = (*param_2)(0x20,param_1);
                if (iVar9 == -1) {
                  return iVar27;
                }
              }
            }
            iVar7 = (*param_2)(SUB84(dVar29,0) & 0xff,param_1);
            if (iVar7 == -1) {
              return iVar27;
            }
            iVar27 = iVar27 + 1;
            if ((uVar23 & 4) != 0) {
              while (dVar19 = (double)((long)dVar19 + -1), 0 < (long)dVar19) {
                iVar7 = (*param_2)(0x20,param_1);
                if (iVar7 == -1) {
                  return iVar27;
                }
                iVar27 = iVar27 + 1;
              }
            }
          }
          break;
        case 4:
          if (((uVar23 >> 6 & 1) == 0) && ((uVar23 >> 5 & 1) == 0)) {
            if ((uVar23 >> 4 & 1) == 0) {
              *(int *)local_ff8[lVar10 * 4 + 2] = iVar27;
            }
            else {
              *(short *)local_ff8[lVar10 * 4 + 2] = (short)iVar27;
            }
          }
          else {
            *(long *)local_ff8[lVar10 * 4 + 2] = (long)iVar27;
          }
          break;
        case 7:
          local_1556 = 0;
          _local_1568 = 0x25;
          local_154e = 0;
          local_154a = 0;
          local_1566 = 0;
          uStack_155e = 0;
          sVar14 = strlen(&local_1568);
          lVar18 = 0x20 - sVar14;
          if ((uVar23 >> 0xd & 1) == 0) {
            if ((uVar23 >> 0xe & 1) == 0) {
              dVar29 = -NAN;
            }
            else {
              dVar29 = local_ff8[(long)dVar29 * 4 + 2];
            }
          }
          if ((uVar23 >> 0xf & 1) == 0) {
            if ((uVar23 & 0x10000) == 0) {
              dVar19 = -NAN;
            }
            else {
              dVar19 = local_ff8[(long)local_ff8[lVar10 * 4 + 1] * 4 + 2];
            }
          }
          else {
            dVar19 = local_ff8[lVar10 * 4 + 1];
          }
          if ((uVar23 >> 2 & 1) == 0) {
            puVar26 = (undefined8 *)&uStack_1567;
          }
          else {
            puVar26 = &local_1566;
            _local_1568 = CONCAT11(0x2d,local_1568);
          }
          puVar25 = puVar26;
          if ((uVar23 >> 1 & 1) != 0) {
            puVar25 = (undefined8 *)((long)puVar26 + 1);
            *(undefined1 *)puVar26 = 0x2b;
          }
          puVar26 = puVar25;
          if ((uVar23 & 1) != 0) {
            puVar26 = (undefined8 *)((long)puVar25 + 1);
            *(undefined1 *)puVar25 = 0x20;
          }
          puVar25 = puVar26;
          if ((uVar23 >> 3 & 1) != 0) {
            puVar25 = (undefined8 *)((long)puVar26 + 1);
            *(undefined1 *)puVar26 = 0x23;
          }
          *(undefined1 *)puVar25 = 0;
          if (-1 < (long)dVar29) {
            if (0x145 < (long)dVar29) {
              dVar29 = 1.60571334898405e-321;
            }
            iVar7 = curl_msnprintf(puVar25,lVar18,"%ld",dVar29);
            puVar25 = (undefined8 *)((long)puVar25 + (long)iVar7);
            lVar18 = lVar18 - iVar7;
          }
          if (-1 < (long)dVar19) {
            lVar15 = 0x144;
            for (dVar29 = local_ff8[lVar10 * 4 + 2]; 10.0 <= dVar29; dVar29 = dVar29 / 10.0) {
              lVar15 = lVar15 + -1;
            }
            if (lVar15 < (long)dVar19) {
              dVar19 = (double)(lVar15 + -1);
            }
            iVar7 = curl_msnprintf(puVar25,lVar18,&DAT_0014b4b0,dVar19);
            puVar25 = (undefined8 *)((long)puVar25 + (long)iVar7);
          }
          puVar26 = puVar25;
          if ((uVar23 >> 5 & 1) != 0) {
            puVar26 = (undefined8 *)((long)puVar25 + 1);
            *(undefined1 *)puVar25 = 0x6c;
          }
          if ((uVar23 >> 0x12 & 1) == 0) {
            if ((uVar23 >> 0x13 & 1) != 0) {
              uVar6 = 0x67;
              uVar16 = 0x47;
              goto LAB_0011e1d0;
            }
            uVar6 = 0x66;
          }
          else {
            uVar6 = 0x65;
            uVar16 = 0x45;
LAB_0011e1d0:
            if ((uVar23 & 0x1000) != 0) {
              uVar6 = uVar16;
            }
          }
          *(undefined1 *)puVar26 = uVar6;
          lVar18 = 0;
          dVar29 = local_ff8[lVar10 * 4 + 2];
          *(undefined1 *)((long)puVar26 + 1) = 0;
          sprintf((char *)local_1548,&local_1568,dVar29);
          while( true ) {
            iVar7 = iVar27 + (int)lVar18;
            cVar4 = *(char *)((long)local_1548 + lVar18);
            if (cVar4 == '\0') break;
            lVar18 = lVar18 + 1;
            iVar9 = (*param_2)(cVar4,param_1);
            if (iVar9 == -1) {
              return iVar7;
            }
          }
LAB_0011e200:
          iVar27 = iVar7;
        }
        local_1570 = (byte *)*local_1588;
        local_1588 = local_1588 + 1;
      } while( true );
    }
    uVar23 = puVar11[1];
    if ((uVar23 >> 0xe & 1) != 0) {
      puVar30 = puVar17;
      if (iVar7 < 0) {
        iVar27 = iVar7 + 8;
        if (iVar27 < 1) {
          puVar30 = (ulong *)(lVar28 + iVar7);
          iVar7 = iVar27;
        }
        else {
          puVar17 = (ulong *)((long)puVar17 + 0xbU & 0xfffffffffffffff8);
          iVar7 = iVar27;
        }
      }
      else {
        puVar17 = (ulong *)((long)puVar17 + 0xbU & 0xfffffffffffffff8);
      }
      local_ff8[*(long *)(puVar11 + 2) * 4 + 2] = (double)(long)(int)(uint)*puVar30;
    }
    if ((uVar23 >> 0x10 & 1) != 0) {
      puVar30 = puVar17;
      if (iVar7 < 0) {
        iVar27 = iVar7 + 8;
        if (iVar27 < 1) {
          puVar30 = (ulong *)(lVar28 + iVar7);
          iVar7 = iVar27;
        }
        else {
          puVar17 = (ulong *)((long)puVar17 + 0xbU & 0xfffffffffffffff8);
          iVar7 = iVar27;
        }
      }
      else {
        puVar17 = (ulong *)((long)puVar17 + 0xbU & 0xfffffffffffffff8);
      }
      local_ff8[*(long *)(puVar11 + 4) * 4 + 2] = (double)(long)(int)(uint)*puVar30;
    }
    switch(*puVar11) {
    case 0:
    case 1:
    case 2:
    case 4:
switchD_0011d7d0_caseD_0:
      puVar30 = puVar17;
      if (iVar7 < 0) {
        iVar27 = iVar7 + 8;
        if (iVar27 < 1) {
          puVar30 = (ulong *)(lVar28 + iVar7);
        }
        else {
          puVar17 = (ulong *)((long)puVar17 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar17 = (ulong *)((long)puVar17 + 0xfU & 0xfffffffffffffff8);
        iVar27 = iVar7;
      }
      uVar22 = *puVar30;
      iVar7 = iVar27;
      goto LAB_0011d83c;
    case 3:
      if (((((uVar23 & 0x240) == 0x240) || ((uVar23 >> 6 & 1) != 0)) || ((uVar23 & 0x220) == 0x220))
         || ((uVar23 >> 5 & 1) != 0)) goto switchD_0011d7d0_caseD_0;
      if ((uVar23 >> 9 & 1) == 0) {
        puVar30 = puVar17;
        if (iVar7 < 0) {
          iVar27 = iVar7 + 8;
          if (iVar27 < 1) {
            puVar30 = (ulong *)(lVar28 + iVar7);
            iVar7 = iVar27;
          }
          else {
            puVar17 = (ulong *)((long)puVar17 + 0xbU & 0xfffffffffffffff8);
            iVar7 = iVar27;
          }
        }
        else {
          puVar17 = (ulong *)((long)puVar17 + 0xbU & 0xfffffffffffffff8);
        }
        uVar22 = (ulong)(int)(uint)*puVar30;
      }
      else {
        puVar30 = puVar17;
        if (iVar7 < 0) {
          iVar27 = iVar7 + 8;
          if (iVar27 < 1) {
            puVar30 = (ulong *)(lVar28 + iVar7);
            iVar7 = iVar27;
          }
          else {
            puVar17 = (ulong *)((long)puVar17 + 0xbU & 0xfffffffffffffff8);
            iVar7 = iVar27;
          }
        }
        else {
          puVar17 = (ulong *)((long)puVar17 + 0xbU & 0xfffffffffffffff8);
        }
        uVar22 = (ulong)(uint)*puVar30;
      }
LAB_0011d83c:
      *(ulong *)(puVar11 + 6) = uVar22;
      break;
    case 7:
      puVar30 = puVar17;
      if (iVar9 < 0) {
        iVar27 = iVar9 + 0x10;
        if (iVar27 < 1) {
          puVar30 = (ulong *)(lVar10 + iVar9);
        }
        else {
          puVar17 = (ulong *)((long)puVar17 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar17 = (ulong *)((long)puVar17 + 0xfU & 0xfffffffffffffff8);
        iVar27 = iVar9;
      }
      *(ulong *)(puVar11 + 6) = *puVar30;
      iVar9 = iVar27;
      break;
    case 9:
      *puVar11 = 3;
    }
    lVar18 = lVar18 + 1;
    puVar11 = puVar11 + 8;
  } while( true );
LAB_0011d39c:
  uVar22 = (long)dVar19 - 1;
  if (0x7f < uVar22) {
    return -1;
  }
  if (bVar3 == 0x66) {
    uVar20 = 7;
    goto LAB_0011d66c;
  }
  if (bVar3 < 0x67) {
    if (bVar3 == 0x58) {
      local_1000[uVar22 * 8] = 3;
      uVar20 = 0x1a00;
    }
    else {
      if (0x58 < bVar3) {
        if (bVar3 == 100) goto LAB_0011d6e0;
        if (100 < bVar3) {
          uVar23 = uVar23 | 0x40000;
          local_1000[uVar22 * 8] = 7;
          goto LAB_0011d670;
        }
        if (bVar3 == 99) {
          uVar23 = uVar23 | 0x20000;
          local_1000[uVar22 * 8] = 3;
          goto LAB_0011d670;
        }
        goto LAB_0011d5e8;
      }
      if (bVar3 == 0x47) {
        local_1000[uVar22 * 8] = 7;
        uVar20 = 0x81000;
      }
      else {
        if (bVar3 == 0x53) {
          uVar23 = uVar23 | 8;
          goto LAB_0011d668;
        }
        if (bVar3 != 0x45) goto LAB_0011d5e8;
        local_1000[uVar22 * 8] = 7;
        uVar20 = 0x41000;
      }
    }
LAB_0011d65c:
    uVar23 = uVar23 | uVar20;
    goto LAB_0011d670;
  }
  if (bVar3 == 0x6f) {
    uVar23 = uVar23 | 0x400;
    local_1000[uVar22 * 8] = 3;
    goto LAB_0011d670;
  }
  if (bVar3 < 0x70) {
    if (bVar3 == 0x69) {
LAB_0011d6e0:
      uVar20 = 3;
    }
    else {
      if (bVar3 != 0x6e) {
        if (bVar3 == 0x67) {
          uVar23 = uVar23 | 0x80000;
          local_1000[uVar22 * 8] = 7;
          goto LAB_0011d670;
        }
        goto LAB_0011d5e8;
      }
      uVar20 = 4;
    }
  }
  else {
    if (bVar3 != 0x73) {
      if (bVar3 < 0x74) {
        if (bVar3 == 0x70) {
          uVar20 = 2;
          goto LAB_0011d66c;
        }
      }
      else {
        if (bVar3 == 0x75) {
          uVar23 = uVar23 | 0x200;
          local_1000[uVar22 * 8] = 3;
          goto LAB_0011d670;
        }
        if (bVar3 == 0x78) {
          local_1000[uVar22 * 8] = 3;
          uVar20 = 0xa00;
          goto LAB_0011d65c;
        }
      }
LAB_0011d5e8:
      local_1000[uVar22 * 8] = 0;
      goto LAB_0011d670;
    }
LAB_0011d668:
    uVar20 = 1;
  }
LAB_0011d66c:
  local_1000[uVar22 * 8] = uVar20;
LAB_0011d670:
  local_1000[uVar22 * 8 + 1] = uVar23;
  local_ff8[uVar22 * 4] = dVar21;
  local_ff8[uVar22 * 4 + 1] = dVar12;
  if ((uVar23 >> 0xe & 1) != 0) {
    dVar21 = (double)((long)dVar21 + -1);
    local_ff8[uVar22 * 4] = dVar21;
    local_1000[(long)dVar21 * 8] = 9;
    local_1000[(long)dVar21 * 8 + 1] = 0;
    local_ff8[(long)dVar21 * 4] = 0.0;
    local_ff8[(long)dVar21 * 4 + 1] = 0.0;
  }
  if ((uVar23 >> 0x10 & 1) != 0) {
    dVar12 = (double)((long)dVar12 + -1);
    local_ff8[uVar22 * 4 + 1] = dVar12;
    local_1000[(long)dVar12 * 8] = 9;
    local_1000[(long)dVar12 * 8 + 1] = 0;
    local_ff8[(long)dVar12 * 4] = 0.0;
    local_ff8[(long)dVar12 * 4 + 1] = 0.0;
  }
  *local_1588 = (long)(local_1548[0] + 1);
  local_1588 = local_1588 + 1;
  goto LAB_0011d294;
}


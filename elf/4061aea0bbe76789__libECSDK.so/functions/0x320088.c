// 功能：功能未能确认；可见对 SUB84、strlen 的调用。
// rea decompile_all
// name: FUN_00320088
// address: 0x320088
// body: available
// range: 0x320088-0x32143b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00320088(undefined8 param_1,code *param_2,byte *param_3,undefined8 *param_4)

{
  bool bVar1;
  byte *pbVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  uint *puVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  long lVar12;
  char *pcVar13;
  undefined8 *puVar14;
  uint *puVar15;
  byte bVar16;
  undefined1 uVar17;
  uint uVar18;
  double dVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  uint uVar23;
  uint uVar24;
  double dVar25;
  int iVar26;
  long *plVar27;
  uint *puVar28;
  long *plVar29;
  long lVar30;
  char *pcVar31;
  double dVar32;
  char *pcVar34;
  char *pcVar33;
  uint local_15b0;
  uint local_15a0;
  char *local_1598;
  double local_1590;
  byte *local_1570;
  undefined1 local_1568 [2];
  undefined8 local_1566;
  undefined8 uStack_155e;
  undefined8 local_1556;
  undefined4 local_154e;
  undefined2 local_154a;
  undefined8 local_1548;
  char local_1404 [4];
  long local_1400 [128];
  uint local_1000 [2];
  double local_ff8 [2];
  ulong local_fe8 [509];
  
  plVar27 = local_1400;
  puVar28 = (uint *)*param_4;
  lVar30 = param_4[1];
  lVar7 = param_4[2];
  iVar6 = *(int *)(param_4 + 3);
  dVar32 = 0.0;
  uVar18 = (uint)*param_3;
  iVar26 = 0;
  iVar4 = *(int *)((long)param_4 + 0x1c);
  plVar29 = plVar27;
  local_1548 = param_3;
LAB_003200fc:
  if (uVar18 != 0) {
    do {
      pbVar2 = local_1548 + 1;
      bVar16 = local_1548[1];
      if (*local_1548 == 0x25) {
        if (bVar16 != 0x25) goto code_r0x00320248;
        bVar16 = local_1548[2];
        local_1548 = local_1548 + 2;
      }
      else {
        local_1548 = pbVar2;
      }
      if (bVar16 == 0) break;
    } while( true );
  }
  if (dVar32 != 0.0) {
    puVar8 = local_1000;
    puVar3 = puVar8 + (long)dVar32 * 8;
    do {
      uVar18 = puVar8[1];
      if ((uVar18 >> 0xe & 1) != 0) {
        puVar15 = puVar28;
        if (iVar6 < 0) {
          iVar26 = iVar6 + 8;
          if (iVar26 < 1) {
            puVar15 = (uint *)(lVar30 + iVar6);
            iVar6 = iVar26;
          }
          else {
            puVar28 = (uint *)((long)puVar28 + 0xbU & 0xfffffffffffffff8);
            iVar6 = iVar26;
          }
        }
        else {
          puVar28 = (uint *)((long)puVar28 + 0xbU & 0xfffffffffffffff8);
        }
        local_ff8[*(long *)(puVar8 + 2) * 4 + 2] = (double)(long)(int)*puVar15;
      }
      if ((uVar18 >> 0x10 & 1) != 0) {
        puVar15 = puVar28;
        if (iVar6 < 0) {
          iVar26 = iVar6 + 8;
          if (iVar26 < 1) {
            puVar15 = (uint *)(lVar30 + iVar6);
            iVar6 = iVar26;
          }
          else {
            puVar28 = (uint *)((long)puVar28 + 0xbU & 0xfffffffffffffff8);
            iVar6 = iVar26;
          }
        }
        else {
          puVar28 = (uint *)((long)puVar28 + 0xbU & 0xfffffffffffffff8);
        }
        local_ff8[*(long *)(puVar8 + 4) * 4 + 2] = (double)(long)(int)*puVar15;
      }
      uVar23 = *puVar8;
      if (uVar23 == 3) {
        if (((((uVar18 & 0x240) == 0x240) || ((uVar18 >> 6 & 1) != 0)) ||
            ((uVar18 & 0x220) == 0x220)) || ((uVar18 >> 5 & 1) != 0)) goto LAB_00320398;
        if ((uVar18 >> 9 & 1) == 0) {
          puVar15 = puVar28;
          if (iVar6 < 0) {
            iVar26 = iVar6 + 8;
            if (iVar26 < 1) {
              puVar15 = (uint *)(lVar30 + iVar6);
            }
            else {
              puVar28 = (uint *)((long)puVar28 + 0xbU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar28 = (uint *)((long)puVar28 + 0xbU & 0xfffffffffffffff8);
            iVar26 = iVar6;
          }
          *(long *)(puVar8 + 6) = (long)(int)*puVar15;
          iVar6 = iVar26;
        }
        else {
          puVar15 = puVar28;
          if (iVar6 < 0) {
            iVar26 = iVar6 + 8;
            if (iVar26 < 1) {
              puVar15 = (uint *)(lVar30 + iVar6);
            }
            else {
              puVar28 = (uint *)((long)puVar28 + 0xbU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar28 = (uint *)((long)puVar28 + 0xbU & 0xfffffffffffffff8);
            iVar26 = iVar6;
          }
          *(ulong *)(puVar8 + 6) = (ulong)*puVar15;
          iVar6 = iVar26;
        }
      }
      else if (uVar23 < 4) {
LAB_00320398:
        puVar15 = puVar28;
        if (iVar6 < 0) {
          iVar26 = iVar6 + 8;
          if (iVar26 < 1) {
            puVar15 = (uint *)(lVar30 + iVar6);
          }
          else {
            puVar28 = (uint *)((long)puVar28 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar28 = (uint *)((long)puVar28 + 0xfU & 0xfffffffffffffff8);
          iVar26 = iVar6;
        }
        *(undefined8 *)(puVar8 + 6) = *(undefined8 *)puVar15;
        iVar6 = iVar26;
      }
      else if (uVar23 == 7) {
        puVar15 = puVar28;
        if (iVar4 < 0) {
          iVar26 = iVar4 + 0x10;
          if (iVar26 < 1) {
            puVar15 = (uint *)(lVar7 + iVar4);
          }
          else {
            puVar28 = (uint *)((long)puVar28 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar28 = (uint *)((long)puVar28 + 0xfU & 0xfffffffffffffff8);
          iVar26 = iVar4;
        }
        *(undefined8 *)(puVar8 + 6) = *(undefined8 *)puVar15;
        iVar4 = iVar26;
      }
      else if (uVar23 == 9) {
        *puVar8 = 3;
      }
      else if (uVar23 == 4) goto LAB_00320398;
      puVar8 = puVar8 + 8;
    } while (puVar8 != puVar3);
  }
  bVar16 = *param_3;
  pcVar31 = "0123456789abcdefghijklmnopqrstuvwxyz";
  lVar30 = 0;
  iVar26 = 0;
  local_1570 = param_3;
  do {
    while( true ) {
      while( true ) {
        if (bVar16 == 0) {
          return iVar26;
        }
        if (bVar16 == 0x25) break;
        iVar6 = (*param_2)(bVar16,param_1);
        pbVar2 = local_1570;
        while( true ) {
          if (iVar6 == -1) {
            return iVar26;
          }
          iVar26 = iVar26 + 1;
          local_1570 = pbVar2 + 1;
          bVar16 = pbVar2[1];
          if (bVar16 == 0x25 || bVar16 == 0) break;
          iVar6 = (*param_2)(bVar16,param_1);
          pbVar2 = local_1570;
        }
      }
      pbVar2 = local_1570 + 1;
      if (local_1570[1] != 0x25) break;
      local_1570 = local_1570 + 2;
      iVar6 = (*param_2)(0x25,param_1);
      if (iVar6 == -1) {
        return iVar26;
      }
      iVar26 = iVar26 + 1;
      bVar16 = *local_1570;
    }
    local_1570 = pbVar2;
    lVar9 = FUN_0031ff90(pbVar2,&local_1570);
    lVar7 = lVar9 + -1;
    if (lVar9 == 0) {
      lVar7 = lVar30;
    }
    uVar18 = local_1000[lVar7 * 8 + 1];
    uVar20 = (ulong)uVar18;
    dVar32 = local_ff8[lVar7 * 4];
    if ((uVar18 >> 0xe & 1) == 0) {
      lVar30 = lVar30 + 1;
      dVar19 = dVar32;
    }
    else {
      lVar30 = lVar30 + 2;
      dVar19 = local_ff8[(long)dVar32 * 4 + 2];
      if ((long)dVar19 < 0) {
        dVar19 = (double)-(long)dVar19;
        uVar18 = uVar18 & 0xfffffeff | 4;
        uVar20 = (ulong)uVar18;
        local_1000[lVar7 * 8 + 1] = uVar18;
      }
    }
    uVar18 = (uint)uVar20;
    if ((uVar18 >> 0x10 & 1) == 0) {
      dVar10 = -NAN;
      if ((uVar18 >> 0xf & 1) != 0) {
        dVar10 = local_ff8[lVar7 * 4 + 1];
      }
    }
    else {
      lVar30 = lVar30 + 1;
      dVar10 = local_ff8[(long)local_ff8[lVar7 * 4 + 1] * 4 + 2];
      if ((long)dVar10 < 0) {
        dVar10 = -NAN;
      }
    }
    uVar23 = local_1000[lVar7 * 8];
    if (uVar23 == 3) {
      uVar23 = uVar18 & 0x20000;
      dVar32 = local_ff8[lVar7 * 4 + 2];
      if ((uVar18 >> 0x11 & 1) != 0) {
        if ((uVar18 >> 2 & 1) == 0) {
          lVar7 = (long)dVar19 + -1;
          if (0 < lVar7) {
            do {
              iVar6 = (*param_2)(0x20,param_1);
              if (iVar6 == -1) {
                return iVar26;
              }
              iVar26 = iVar26 + 1;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
          iVar6 = (*param_2)(SUB84(dVar32,0) & 0xff,param_1);
          if (iVar6 == -1) {
            return iVar26;
          }
          iVar26 = iVar26 + 1;
        }
        else {
          iVar6 = (*param_2)(SUB84(dVar32,0) & 0xff,param_1);
          if (iVar6 == -1) {
            return iVar26;
          }
          lVar7 = (long)dVar19 + -1;
          iVar26 = iVar26 + 1;
          if (0 < lVar7) {
            do {
              iVar6 = (*param_2)(0x20,param_1);
              if (iVar6 == -1) {
                return iVar26;
              }
              iVar26 = iVar26 + 1;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
        }
        goto LAB_00320718;
      }
      local_1590._0_4_ = (uint)(uVar20 >> 3);
      uVar24 = local_1590._0_4_ & 1;
      if ((uVar18 >> 10 & 1) == 0) {
        if ((uVar18 >> 0xb & 1) == 0) {
          uVar23 = uVar18 & 0x200;
          if ((uVar18 >> 9 & 1) == 0) {
            if ((long)dVar32 < 0) {
              dVar32 = (double)-(long)dVar32;
              uVar24 = 0;
              uVar21 = 10;
              uVar23 = 1;
              local_1590._0_4_ = 0;
            }
            else {
              uVar24 = 0;
              uVar21 = 10;
              local_1590._0_4_ = 0;
            }
          }
          else {
            uVar23 = 0;
            uVar24 = 0;
            uVar21 = 10;
            local_1590._0_4_ = 0;
          }
        }
        else {
          uVar23 = uVar18 & 0x1000;
          if ((uVar18 >> 0xc & 1) == 0) {
            local_1590._0_4_ = local_1590._0_4_ & 1;
            uVar21 = 0x10;
            pcVar31 = "0123456789abcdefghijklmnopqrstuvwxyz";
            uVar24 = 0;
          }
          else {
            local_1590._0_4_ = local_1590._0_4_ & 1;
            uVar23 = 0;
            uVar21 = 0x10;
            pcVar31 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
            uVar24 = 0;
          }
        }
      }
      else {
        uVar21 = 8;
        local_1590._0_4_ = 0;
      }
LAB_003205e0:
      pcVar13 = local_1404;
      if (dVar10 == -NAN) {
        dVar10 = 4.94065645841247e-324;
        if (dVar32 != 0.0) goto LAB_003205ec;
LAB_00320624:
        dVar19 = (double)((long)dVar19 - (long)dVar10);
        pcVar34 = pcVar13;
        do {
          pcVar33 = pcVar34 + -1;
          *pcVar34 = '0';
          pcVar34 = pcVar33;
        } while (0 < (long)(pcVar33 + ((long)dVar10 - (long)pcVar13)));
      }
      else {
        if (dVar32 != 0.0) {
LAB_003205ec:
          pcVar33 = local_1404;
          do {
            dVar25 = 0.0;
            if (uVar21 != 0) {
              dVar25 = (double)((ulong)dVar32 / uVar21);
            }
            pcVar13 = pcVar33 + -1;
            *pcVar33 = pcVar31[(long)dVar32 - (long)dVar25 * uVar21];
            pcVar33 = pcVar13;
            dVar32 = dVar25;
          } while (dVar25 != 0.0);
          lVar7 = (long)local_1404 - (long)pcVar13;
          dVar19 = (double)((long)dVar19 - lVar7);
          dVar10 = (double)((long)dVar10 - lVar7);
        }
        if (uVar24 == 0) {
          pcVar33 = pcVar13;
          if (0 < (long)dVar10) goto LAB_00320624;
        }
        else {
          if (0 < (long)dVar10) goto LAB_00320624;
          *pcVar13 = '0';
          dVar19 = (double)((long)dVar19 + -1);
          pcVar33 = pcVar13 + -1;
        }
      }
      local_15b0 = uVar18 & 0x104;
      dVar32 = (double)((long)dVar19 + -2);
      if (local_1590._0_4_ == 0) {
        dVar32 = dVar19;
      }
      if (uVar23 == 0) {
        if ((uVar20 & 3) == 0) {
          dVar19 = dVar32;
          if (((uVar20 & 0x104) == 0) && (dVar19 = (double)((long)dVar32 + -1), 0 < (long)dVar32))
          goto LAB_003206a0;
        }
        else {
          dVar19 = (double)((long)dVar32 + -1);
          if ((uVar20 & 0x104) == 0) goto LAB_00320678;
        }
LAB_00321068:
        if ((uVar18 >> 1 & 1) != 0) {
          iVar6 = (*param_2)(0x2b,param_1);
          goto joined_r0x00320de8;
        }
        if ((uVar20 & 1) != 0) {
          iVar6 = (*param_2)(0x20,param_1);
          if (iVar6 == -1) {
            return iVar26;
          }
          iVar26 = iVar26 + 1;
        }
      }
      else {
        dVar19 = (double)((long)dVar32 + -1);
        if ((uVar20 & 0x104) == 0) {
LAB_00320678:
          dVar19 = (double)((long)dVar32 + -2);
          if (0 < (long)dVar32 + -1) {
LAB_003206a0:
            do {
              dVar19 = (double)((long)dVar19 + -1);
              iVar6 = (*param_2)(0x20,param_1);
              if (iVar6 == -1) {
                return iVar26;
              }
              iVar26 = iVar26 + 1;
            } while (dVar19 != -NAN);
          }
          if (uVar23 == 0) goto LAB_00321068;
        }
        iVar6 = (*param_2)(0x2d,param_1);
joined_r0x00320de8:
        if (iVar6 == -1) {
          return iVar26;
        }
        iVar26 = iVar26 + 1;
      }
      if (local_1590._0_4_ != 0) {
        iVar6 = (*param_2)(0x30,param_1);
        if (iVar6 == -1) {
          return iVar26;
        }
        if ((uVar18 >> 0xc & 1) == 0) {
          iVar6 = (*param_2)(0x78,param_1);
          if (iVar6 == -1) {
            return iVar26 + 1;
          }
          iVar26 = iVar26 + 2;
        }
        else {
          iVar6 = (*param_2)(0x58,param_1);
          if (iVar6 == -1) {
            return iVar26 + 1;
          }
          iVar26 = iVar26 + 2;
        }
      }
      if (local_15b0 == 0x100) {
        dVar32 = (double)((long)dVar19 + -1);
        bVar1 = 0 < (long)dVar19;
        dVar19 = dVar32;
        if (bVar1) {
          do {
            dVar32 = (double)((long)dVar32 + -1);
            iVar6 = (*param_2)(0x30,param_1);
            if (iVar6 == -1) {
              return iVar26;
            }
            iVar26 = iVar26 + 1;
            dVar19 = dVar32;
          } while (dVar32 != -NAN);
        }
      }
      pcVar33 = pcVar33 + 1;
      if (pcVar33 <= local_1404) {
        do {
          cVar5 = *pcVar33;
          pcVar33 = pcVar33 + 1;
          iVar6 = (*param_2)(cVar5,param_1);
          if (iVar6 == -1) {
            return iVar26;
          }
          iVar26 = iVar26 + 1;
        } while (pcVar33 != local_1404 + 1);
      }
      if (((uVar18 >> 2 & 1) != 0) && (lVar7 = (long)dVar19 + -1, 0 < (long)dVar19)) {
        do {
          lVar7 = lVar7 + -1;
          iVar6 = (*param_2)(0x20,param_1);
          if (iVar6 == -1) {
            return iVar26;
          }
          iVar26 = iVar26 + 1;
        } while (lVar7 != -1);
      }
    }
    else if (uVar23 < 4) {
      if (uVar23 == 1) {
        local_1598 = (char *)local_ff8[lVar7 * 4 + 2];
        if (local_1598 == (char *)0x0) {
          if ((long)dVar10 < 5 && dVar10 != -NAN) {
            local_1598 = "";
            local_1590 = 0.0;
            goto LAB_00320bb8;
          }
          local_1000[lVar7 * 8 + 1] = uVar18 & 0xfffffff7;
          dVar19 = (double)((long)dVar19 + -5);
          if ((uVar18 >> 2 & 1) != 0) {
            local_15a0 = 0;
            local_1598 = "(nil)";
            local_1590 = 2.47032822920623e-323;
            goto LAB_00320bfc;
          }
          local_15a0 = 0;
          local_1598 = "(nil)";
          local_1590 = 2.47032822920623e-323;
LAB_00320d24:
          dVar32 = (double)((long)dVar19 + -1);
          bVar1 = 0 < (long)dVar19;
          dVar19 = dVar32;
          if (bVar1) {
            do {
              dVar32 = (double)((long)dVar32 + -1);
              iVar6 = (*param_2)(0x20,param_1);
              if (iVar6 == -1) {
                return iVar26;
              }
              iVar26 = iVar26 + 1;
              dVar19 = dVar32;
            } while (dVar32 != -NAN);
          }
          if ((local_1590 != 0.0) && (cVar5 = *local_1598, cVar5 != '\0')) {
LAB_00320c08:
            pcVar13 = local_1598 + (long)local_1590;
            do {
              local_1598 = local_1598 + 1;
              iVar6 = (*param_2)(cVar5,param_1);
              if (iVar6 == -1) {
                return iVar26;
              }
              iVar26 = iVar26 + 1;
            } while ((pcVar13 != local_1598) && (cVar5 = *local_1598, cVar5 != '\0'));
            if ((uVar20 & 4) != 0) goto LAB_003210e0;
          }
        }
        else {
          if (dVar10 == -NAN) {
            local_1590 = (double)strlen(local_1598);
          }
          else {
            local_1590 = dVar10;
          }
          dVar32 = (double)((long)dVar19 - (long)local_1590);
          dVar19 = (double)((long)dVar19 + -0x7fffffffffffffff);
          if (-1 < (long)local_1590) {
            dVar19 = dVar32;
          }
LAB_00320bb8:
          local_15a0 = uVar18 & 8;
          if ((uVar20 & 8) != 0) {
            iVar6 = (*param_2)(0x22,param_1);
            if (iVar6 == -1) {
              return iVar26;
            }
            iVar26 = iVar26 + 1;
          }
          if ((uVar18 >> 2 & 1) == 0) goto LAB_00320d24;
          if (local_1590 != 0.0) {
LAB_00320bfc:
            cVar5 = *local_1598;
            if (cVar5 == '\0') goto LAB_003210e0;
            goto LAB_00320c08;
          }
LAB_003210e0:
          lVar7 = (long)dVar19 + -1;
          if (0 < (long)dVar19) {
            do {
              lVar7 = lVar7 + -1;
              iVar6 = (*param_2)(0x20,param_1);
              if (iVar6 == -1) {
                return iVar26;
              }
              iVar26 = iVar26 + 1;
            } while (lVar7 != -1);
          }
        }
        if (local_15a0 != 0) {
          iVar6 = (*param_2)(0x22,param_1);
          if (iVar6 == -1) {
            return iVar26;
          }
          iVar26 = iVar26 + 1;
        }
      }
      else if (uVar23 == 2) {
        dVar32 = local_ff8[lVar7 * 4 + 2];
        if (dVar32 != 0.0) {
          uVar24 = 0;
          pcVar31 = "0123456789abcdefghijklmnopqrstuvwxyz";
          if ((uVar20 & 0x1000) != 0) {
            pcVar31 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
          }
          uVar21 = 0x10;
          uVar23 = 0;
          local_1590._0_4_ = 1;
          goto LAB_003205e0;
        }
        local_1590 = (double)((long)dVar19 + -5);
        if (((uVar18 >> 2 & 1) != 0) &&
           (local_1590 = (double)((long)dVar19 + -6), 0 < (long)dVar19 + -5)) {
          do {
            local_1590 = (double)((long)local_1590 + -1);
            iVar6 = (*param_2)(0x20,param_1);
            if (iVar6 == -1) {
              return iVar26;
            }
            iVar26 = iVar26 + 1;
          } while (local_1590 != -NAN);
        }
        cVar5 = '(';
        pcVar13 = "nil)";
        do {
          iVar6 = (*param_2)(cVar5,param_1);
          if (iVar6 == -1) {
            return iVar26;
          }
          cVar5 = *pcVar13;
          iVar26 = iVar26 + 1;
          pcVar13 = pcVar13 + 1;
        } while (cVar5 != '\0');
        if (((uVar20 & 4) == 0) && (lVar7 = (long)local_1590 + -1, 0 < (long)local_1590)) {
          do {
            lVar7 = lVar7 + -1;
            iVar6 = (*param_2)(0x20,param_1);
            if (iVar6 == -1) {
              return iVar26;
            }
            iVar26 = iVar26 + 1;
          } while (lVar7 != -1);
        }
      }
    }
    else if (uVar23 == 4) {
      if (((uVar18 >> 6 & 1) == 0) && ((uVar18 >> 5 & 1) == 0)) {
        if ((uVar18 >> 4 & 1) == 0) {
          *(int *)local_ff8[lVar7 * 4 + 2] = iVar26;
        }
        else {
          *(short *)local_ff8[lVar7 * 4 + 2] = (short)iVar26;
        }
      }
      else {
        *(long *)local_ff8[lVar7 * 4 + 2] = (long)iVar26;
      }
    }
    else if (uVar23 == 7) {
      local_1556 = 0;
      local_154e = 0;
      local_1566 = 0;
      uStack_155e = 0;
      local_1568 = (undefined1  [2])0x25;
      local_154a = 0;
      if ((uVar18 >> 0xd & 1) == 0) {
        if ((uVar18 >> 0xe & 1) == 0) {
          dVar32 = -NAN;
        }
        else {
          dVar32 = local_ff8[(long)dVar32 * 4 + 2];
        }
      }
      if ((uVar18 >> 0xf & 1) == 0) {
        dVar19 = -NAN;
        if ((uVar20 & 0x10000) != 0) {
          dVar19 = local_ff8[(long)local_ff8[lVar7 * 4 + 1] * 4 + 2];
        }
      }
      else {
        dVar19 = local_ff8[lVar7 * 4 + 1];
      }
      puVar14 = (undefined8 *)(local_1568 + 1);
      if ((uVar18 >> 2 & 1) != 0) {
        puVar14 = &local_1566;
        local_1568 = (undefined1  [2])0x2d25;
      }
      puVar22 = puVar14;
      if ((uVar18 >> 1 & 1) != 0) {
        puVar22 = (undefined8 *)((long)puVar14 + 1);
        *(undefined1 *)puVar14 = 0x2b;
      }
      puVar14 = puVar22;
      if ((uVar20 & 1) != 0) {
        puVar14 = (undefined8 *)((long)puVar22 + 1);
        *(undefined1 *)puVar22 = 0x20;
      }
      puVar22 = puVar14;
      if ((uVar18 >> 3 & 1) != 0) {
        puVar22 = (undefined8 *)((long)puVar14 + 1);
        *(undefined1 *)puVar14 = 0x23;
      }
      *(undefined1 *)puVar22 = 0;
      lVar9 = 0x1f;
      if (-1 < (long)dVar32) {
        if (0x145 < (long)dVar32) {
          dVar32 = 1.60571334898405e-321;
        }
        iVar6 = FUN_00320010(puVar22,0x1f,"%ld",dVar32);
        puVar22 = (undefined8 *)((long)puVar22 + (long)iVar6);
        lVar9 = 0x1f - (long)iVar6;
      }
      if (-1 < (long)dVar19) {
        lVar12 = 0x144;
        for (dVar32 = local_ff8[lVar7 * 4 + 2]; 10.0 <= dVar32; dVar32 = dVar32 / 10.0) {
          lVar12 = lVar12 + -1;
        }
        dVar32 = (double)(lVar12 + -1);
        if ((long)dVar19 <= lVar12) {
          dVar32 = dVar19;
        }
        iVar6 = FUN_00320010(puVar22,lVar9,&DAT_00426e20,dVar32);
        puVar22 = (undefined8 *)((long)puVar22 + (long)iVar6);
      }
      puVar14 = (undefined8 *)((long)puVar22 + 1);
      if ((uVar18 >> 5 & 1) != 0) {
        puVar14 = (undefined8 *)((long)puVar22 + 2);
        *(undefined1 *)puVar22 = 0x6c;
        puVar22 = (undefined8 *)((long)puVar22 + 1);
      }
      if ((uVar18 >> 0x12 & 1) == 0) {
        if ((uVar18 >> 0x13 & 1) == 0) {
          *(undefined1 *)puVar22 = 0x66;
        }
        else {
          uVar17 = 0x67;
          if ((uVar20 & 0x1000) != 0) {
            uVar17 = 0x47;
          }
          *(undefined1 *)puVar22 = uVar17;
        }
      }
      else {
        uVar17 = 0x65;
        if ((uVar20 & 0x1000) != 0) {
          uVar17 = 0x45;
        }
        *(undefined1 *)puVar22 = uVar17;
      }
      dVar32 = local_ff8[lVar7 * 4 + 2];
      *(undefined1 *)puVar14 = 0;
      sprintf((char *)&local_1548,local_1568,dVar32);
      if ((char)local_1548 != '\0') {
        pcVar13 = (char *)((long)&local_1548 + 1);
        cVar5 = (char)local_1548;
        do {
          iVar6 = (*param_2)(cVar5,param_1);
          if (iVar6 == -1) {
            return iVar26;
          }
          cVar5 = *pcVar13;
          iVar26 = iVar26 + 1;
          pcVar13 = pcVar13 + 1;
        } while (cVar5 != '\0');
      }
    }
LAB_00320718:
    local_1570 = (byte *)*plVar27;
    plVar27 = plVar27 + 1;
    bVar16 = *local_1570;
  } while( true );
code_r0x00320248:
  iVar26 = iVar26 + 1;
  local_1548 = pbVar2;
  dVar10 = (double)FUN_0031ff90(pbVar2,&local_1548);
  dVar19 = (double)(long)iVar26;
  if (dVar10 != 0.0) {
    dVar19 = dVar10;
  }
  uVar23 = 0;
  if ((long)dVar32 < (long)dVar19) {
    dVar32 = dVar19;
  }
  dVar25 = 0.0;
  dVar10 = 0.0;
LAB_00320280:
  bVar16 = *local_1548;
  pbVar2 = local_1548;
  do {
    uVar18 = (uint)bVar16;
    if (uVar18 < 0x3a) {
      if (uVar18 < 0x30) {
        if (uVar18 < 0x2c) {
          if (((uVar18 < 0x2a) && (uVar18 != 0x20)) && (uVar18 != 0x23)) goto joined_r0x0032045c;
        }
        else if (1 < uVar18 - 0x2d) goto joined_r0x0032045c;
      }
    }
    else if (uVar18 != 0x68) {
      if (uVar18 < 0x69) {
        if ((uVar18 != 0x4c) && (uVar18 != 0x4f)) goto joined_r0x0032045c;
      }
      else if ((uVar18 != 0x71) && ((uVar18 != 0x7a && (uVar18 != 0x6c)))) {
joined_r0x0032045c:
        if (0x7f < (long)dVar19 - 1U) {
          return -1;
        }
        lVar9 = (long)dVar19 + -1;
        if (uVar18 == 0x66) {
LAB_00320aa8:
          local_1000[lVar9 * 8] = 7;
        }
        else if (uVar18 < 0x67) {
          if (uVar18 == 0x58) {
            local_1000[lVar9 * 8] = 3;
            uVar23 = uVar23 | 0x1a00;
          }
          else if (uVar18 < 0x59) {
            if (uVar18 == 0x47) {
              uVar23 = uVar23 | 0x81000;
              goto LAB_00320aa8;
            }
            if (uVar18 == 0x53) {
              uVar23 = uVar23 | 8;
              goto LAB_00320b14;
            }
            if (uVar18 != 0x45) goto LAB_00320750;
            uVar23 = uVar23 | 0x41000;
            local_1000[lVar9 * 8] = 7;
          }
          else {
            if (uVar18 == 100) goto LAB_00320b24;
            if (uVar18 < 0x65) {
              if (uVar18 != 99) goto LAB_00320750;
              uVar23 = uVar23 | 0x20000;
              local_1000[lVar9 * 8] = 3;
            }
            else {
              uVar23 = uVar23 | 0x40000;
              local_1000[lVar9 * 8] = 7;
            }
          }
        }
        else if (uVar18 == 0x6f) {
          uVar23 = uVar23 | 0x400;
          local_1000[lVar9 * 8] = 3;
        }
        else if (uVar18 < 0x70) {
          if (uVar18 == 0x69) {
LAB_00320b24:
            local_1000[lVar9 * 8] = 3;
          }
          else if (uVar18 == 0x6e) {
            local_1000[lVar9 * 8] = 4;
          }
          else {
            if (uVar18 != 0x67) goto LAB_00320750;
            uVar23 = uVar23 | 0x80000;
            local_1000[lVar9 * 8] = 7;
          }
        }
        else if (uVar18 == 0x73) {
LAB_00320b14:
          local_1000[lVar9 * 8] = 1;
        }
        else if (uVar18 < 0x74) {
          if (uVar18 == 0x70) {
            local_1000[lVar9 * 8] = 2;
          }
          else {
LAB_00320750:
            local_1000[lVar9 * 8] = 0;
          }
        }
        else {
          if (uVar18 == 0x75) {
            uVar23 = uVar23 | 0x200;
            goto LAB_00320b24;
          }
          if (uVar18 != 0x78) goto LAB_00320750;
          local_1000[lVar9 * 8] = 3;
          uVar23 = uVar23 | 0xa00;
        }
        local_1000[lVar9 * 8 + 1] = uVar23;
        local_ff8[lVar9 * 4] = dVar10;
        local_ff8[lVar9 * 4 + 1] = dVar25;
        if ((uVar23 >> 0xe & 1) != 0) {
          dVar10 = (double)((long)dVar10 + -1);
          local_ff8[lVar9 * 4] = dVar10;
          local_1000[(long)dVar10 * 8] = 9;
          local_1000[(long)dVar10 * 8 + 1] = 0;
          local_ff8[(long)dVar10 * 4] = 0.0;
          local_ff8[(long)dVar10 * 4 + 1] = 0.0;
        }
        if ((uVar23 >> 0x10 & 1) != 0) {
          dVar25 = (double)((long)dVar25 + -1);
          local_ff8[lVar9 * 4 + 1] = dVar25;
          local_1000[(long)dVar25 * 8] = 9;
          local_1000[(long)dVar25 * 8 + 1] = 0;
          local_ff8[(long)dVar25 * 4] = 0.0;
          local_ff8[(long)dVar25 * 4 + 1] = 0.0;
        }
        *plVar29 = (long)(pbVar2 + 1);
        plVar29 = plVar29 + 1;
        local_1548 = pbVar2;
        goto LAB_003200fc;
      }
    }
    local_1548 = pbVar2 + 1;
    bVar16 = *pbVar2;
    if (0x39 < bVar16) {
      if (bVar16 == 0x68) {
        uVar23 = uVar23 | 0x10;
        goto LAB_00320280;
      }
      if (bVar16 < 0x69) {
        if (bVar16 == 0x4c) {
          uVar23 = uVar23 | 0x80;
          goto LAB_00320280;
        }
        if (bVar16 != 0x4f) goto LAB_00320420;
      }
      else {
        if (bVar16 == 0x71) {
LAB_00320490:
          uVar23 = uVar23 | 0x40;
          goto LAB_00320280;
        }
        if (bVar16 != 0x7a) {
          if (bVar16 != 0x6c) goto LAB_00320420;
          if ((uVar23 >> 5 & 1) != 0) goto LAB_00320490;
        }
      }
      uVar23 = uVar23 | 0x20;
      goto LAB_00320280;
    }
    uVar18 = uVar23;
    if (0x30 < bVar16) {
LAB_003204fc:
      uVar23 = uVar18 | 0x2000;
      dVar10 = (double)strtol((char *)pbVar2,(char **)&local_1548,10);
      goto LAB_00320280;
    }
    if (bVar16 == 0x2b) {
      uVar23 = uVar23 | 2;
      goto LAB_00320280;
    }
    if (bVar16 < 0x2c) {
      if (bVar16 == 0x23) {
        uVar23 = uVar23 | 8;
        goto LAB_00320280;
      }
      if (bVar16 == 0x2a) {
        iVar26 = iVar26 + 1;
        uVar23 = uVar23 | 0x4000;
        dVar11 = (double)FUN_0031ff90(local_1548,&local_1548);
        dVar10 = (double)(long)iVar26;
        if (dVar11 != 0.0) {
          dVar10 = dVar11;
        }
        if ((long)dVar32 < (long)dVar10) {
          dVar32 = dVar10;
        }
        goto LAB_00320280;
      }
      if (bVar16 == 0x20) break;
    }
    else {
      if (bVar16 == 0x2e) {
        if (pbVar2[1] == 0x2a) {
          iVar26 = iVar26 + 1;
          local_1548 = pbVar2 + 2;
          uVar23 = uVar23 | 0x10000;
          dVar11 = (double)FUN_0031ff90(local_1548,&local_1548);
          dVar25 = (double)(long)iVar26;
          if (dVar11 != 0.0) {
            dVar25 = dVar11;
          }
          if ((long)dVar32 < (long)dVar25) {
            dVar32 = dVar25;
          }
        }
        else {
          uVar23 = uVar23 | 0x8000;
          dVar25 = (double)strtol((char *)local_1548,(char **)&local_1548,10);
        }
        goto LAB_00320280;
      }
      if (bVar16 == 0x30) {
        uVar18 = uVar23 | 0x100;
        if ((uVar23 & 4) != 0) {
          uVar18 = uVar23;
        }
        goto LAB_003204fc;
      }
      if (bVar16 == 0x2d) {
        uVar23 = uVar23 & 0xfffffeff | 4;
        goto LAB_00320280;
      }
    }
LAB_00320420:
    bVar16 = *local_1548;
    pbVar2 = local_1548;
  } while( true );
  uVar23 = uVar23 | 1;
  goto LAB_00320280;
}


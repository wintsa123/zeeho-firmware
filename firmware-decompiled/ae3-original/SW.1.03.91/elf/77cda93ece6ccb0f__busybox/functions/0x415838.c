// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00415838
// address: 0x415838
// body: available
// range: 0x415838-0x4159fb inclusive
// range: 0x415a00-0x415a8b inclusive
// range: 0x415a90-0x415b63 inclusive
// range: 0x415b68-0x415b83 inclusive
// range: 0x415b88-0x415d7b inclusive
// range: 0x415d80-0x41620b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0041604c) */
/* WARNING: Removing unreachable block (ram,0x00415bb0) */
/* WARNING: Removing unreachable block (ram,0x004159d4) */
/* WARNING: Removing unreachable block (ram,0x00415a2c) */
/* WARNING: Removing unreachable block (ram,0x00415c08) */
/* WARNING: Removing unreachable block (ram,0x00415e60) */
/* WARNING: Type propagation algorithm not settling */

ulong * FUN_00415838(long param_1,long param_2,undefined8 param_3,int param_4,ulong *param_5)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulong *puVar14;
  char *pcVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  byte *pbVar21;
  ulong uVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  ulong *puVar26;
  undefined8 *puVar27;
  ulong uVar28;
  long lVar29;
  uint uVar30;
  byte *pbVar31;
  ulong uVar32;
  long *plVar33;
  byte abStack_130 [128];
  long local_30;
  ulong *local_18;
  long *local_10;
  uint local_8 [2];
  
  if (*(int *)(param_1 + 8) < 1) {
    FUN_00416c60();
  }
  plVar33 = *(long **)(param_1 + 0x10);
  if (plVar33 == (long *)0x0) {
    return (ulong *)0x0;
  }
  uVar13 = *(uint *)(plVar33 + 5);
  if (plVar33[0xc] != 0) {
    uVar9 = FUN_00401240(param_3);
    uVar10 = FUN_004196c8(param_3);
    uVar1 = *(uint *)(plVar33 + 0xb);
    lVar20 = plVar33[0xd];
    uVar5 = uVar1 - 2;
    lVar29 = plVar33[0xc];
    uVar30 = 0;
    if (uVar1 != 0) {
      uVar30 = uVar10 / uVar1;
    }
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar10 / uVar5;
    }
    uVar30 = uVar10 - uVar30 * uVar1;
    iVar12 = (uVar10 - uVar6 * uVar5) + 1;
    do {
      uVar5 = *(uint *)(lVar29 + (ulong)uVar30 * 4);
      if ((int)lVar20 != 0) {
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
      }
      if (uVar5 == 0) {
        return (ulong *)0x0;
      }
      uVar5 = uVar5 - 1;
      uVar32 = (ulong)uVar5;
      if (uVar5 < uVar13) {
        lVar19 = plVar33[6];
        if ((int)plVar33[3] == 0) {
          if (uVar9 <= *(uint *)(lVar19 + uVar32 * 8)) {
            uVar5 = *(uint *)(lVar19 + uVar32 * 8 + 4);
            lVar19 = *plVar33;
            goto LAB_00415924;
          }
        }
        else {
          uVar5 = *(uint *)(lVar19 + uVar32 * 8);
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          if (uVar9 <= (uVar5 >> 0x10 | uVar5 << 0x10)) {
            uVar5 = *(uint *)(lVar19 + uVar32 * 8 + 4);
            lVar19 = *plVar33;
            uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
            uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
LAB_00415924:
            iVar11 = FUN_00400fc0(param_3,lVar19 + (ulong)uVar5);
            goto joined_r0x00415974;
          }
        }
      }
      else {
        lVar19 = (ulong)(uVar5 - uVar13) * 0x10;
        if (*(ulong *)(plVar33[9] + lVar19) <= (ulong)uVar9) goto LAB_00415934;
        iVar11 = FUN_00400fc0(param_3,*(undefined8 *)(plVar33[9] + lVar19 + 8));
joined_r0x00415974:
        if (iVar11 == 0) goto LAB_0041597c;
      }
LAB_00415934:
      iVar11 = iVar12;
      if (uVar1 - iVar12 <= uVar30) {
        iVar11 = iVar12 - uVar1;
      }
      uVar30 = uVar30 + iVar11;
    } while( true );
  }
  uVar22 = (ulong)uVar13;
  uVar28 = 0;
  while( true ) {
    if (uVar22 <= uVar28) {
      return (ulong *)0x0;
    }
    lVar20 = plVar33[3];
    lVar29 = *plVar33;
    lVar19 = plVar33[6];
    while( true ) {
      uVar32 = uVar28 + uVar22 >> 1;
      uVar1 = *(uint *)(lVar19 + uVar32 * 8 + 4);
      if ((int)lVar20 != 0) {
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      }
      iVar12 = FUN_00400fc0(param_3,lVar29 + (ulong)uVar1);
      if (-1 < iVar12) break;
      uVar22 = uVar32;
      if (uVar32 <= uVar28) {
        return (ulong *)0x0;
      }
    }
    if (iVar12 == 0) break;
    uVar28 = uVar32 + 1;
  }
LAB_0041597c:
  if (uVar32 < uVar13) {
    lVar20 = plVar33[7];
    if ((int)plVar33[3] == 0) {
      uVar28 = (ulong)(*(int *)(lVar20 + uVar32 * 8) + 1);
      puVar26 = (ulong *)(*plVar33 + (ulong)*(uint *)(lVar20 + uVar32 * 8 + 4));
    }
    else {
      uVar5 = *(uint *)(lVar20 + uVar32 * 8);
      uVar1 = *(uint *)(lVar20 + uVar32 * 8 + 4);
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      uVar28 = (ulong)((uVar5 >> 0x10 | uVar5 << 0x10) + 1);
      puVar26 = (ulong *)(*plVar33 + (ulong)(uVar1 >> 0x10 | uVar1 << 0x10));
    }
  }
  else {
    lVar20 = (uVar32 - uVar13) * 0x10;
    uVar28 = *(ulong *)(plVar33[10] + lVar20);
    puVar26 = *(ulong **)(plVar33[10] + lVar20 + 8);
  }
  if (param_4 != 0) {
    if ((param_2 == 0) || (lVar20 = *(long *)(param_2 + 0x10), *(long *)(param_2 + 0x10) == 0)) {
      if (DAT_00527308 == 0) {
        pcVar15 = (char *)FUN_0041a800("OUTPUT_CHARSET");
        if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
        }
        else {
          lVar20 = FUN_00401240();
          lVar29 = FUN_00437870(lVar20 + 1);
          if (lVar29 != 0) {
            FUN_00401d00(lVar29,pcVar15,lVar20 + 1);
          }
          DAT_00527310 = lVar29;
        }
        DAT_00527308 = 1;
      }
      lVar20 = DAT_00527310;
      if (DAT_00527310 == 0) {
        lVar20 = tpidr_el0;
        lVar20 = *(long *)(**(long **)((undefined *)0x18 + lVar20) + 0xb0);
      }
    }
    lVar29 = plVar33[0xf];
    if (lVar29 != 0) {
      puVar27 = (undefined8 *)(plVar33[0xe] + lVar29 * 0x18 + -0x18);
      do {
        lVar29 = lVar29 + -1;
        iVar12 = FUN_00400fc0(*puVar27,lVar20);
        if (iVar12 == 0) goto LAB_00415a38;
        puVar27 = puVar27 + -3;
      } while (lVar29 != 0);
    }
    lVar29 = plVar33[0xf];
    if (lVar29 == 0) {
      local_30 = plVar33[0xe];
    }
    else {
      local_30 = plVar33[0xe];
      puVar27 = (undefined8 *)(local_30 + lVar29 * 0x18 + -0x18);
      lVar19 = lVar29;
      do {
        lVar19 = lVar19 + -1;
        iVar12 = FUN_00400fc0(*puVar27,lVar20);
        if (iVar12 == 0) goto LAB_00415a38;
        puVar27 = puVar27 + -3;
      } while (lVar19 != 0);
    }
    if (local_30 == 0) {
      lVar19 = FUN_00437870((lVar29 + 1) * 0x18);
    }
    else {
      lVar19 = FUN_00438090(local_30,(lVar29 + 1) * 0x18);
    }
    if (lVar19 == 0) {
      return (ulong *)0xffffffffffffffff;
    }
    plVar33[0xe] = lVar19;
    pbVar16 = (byte *)FUN_00439e78(lVar20);
    if (pbVar16 == (byte *)0x0) {
      return (ulong *)0xffffffffffffffff;
    }
    *(byte **)(lVar19 + lVar29 * 0x18) = pbVar16;
    puVar27 = (undefined8 *)(lVar19 + lVar29 * 0x18);
    puVar27[1] = 0xffffffffffffffff;
    lVar20 = FUN_00415838(param_1,param_2,"",0,local_8);
    if (lVar20 == -1) {
      return (ulong *)0xffffffffffffffff;
    }
    if ((lVar20 != 0) && (lVar20 = FUN_0043aac0(lVar20,"charset="), lVar20 != 0)) {
      bVar2 = *(byte *)(lVar20 + 8);
      if ((bVar2 & 0xdf) == 0) {
        lVar29 = 0;
      }
      else {
        lVar29 = 0;
        do {
          if ((byte)(bVar2 - 9) < 2) break;
          lVar29 = lVar29 + 1;
          bVar2 = *(byte *)(lVar20 + lVar29 + 8);
        } while ((bVar2 & 0xdf) != 0);
      }
      lVar29 = -(lVar29 + 0x1fU & 0xfffffffffffffff0);
      pbVar31 = abStack_130 + lVar29 + 0x80;
      pbVar21 = abStack_130 + lVar29 + 0x80;
      puVar17 = (undefined1 *)FUN_0043b060(abStack_130 + lVar29 + 0x80,lVar20 + 8);
      *puVar17 = 0;
      uVar22 = 0;
      pbVar24 = pbVar16;
      while (bVar2 = *pbVar24, bVar2 != 0) {
        pbVar24 = pbVar24 + 1;
        if (bVar2 == 0x2f) {
          uVar22 = uVar22 + 1;
        }
      }
      bVar2 = *pbVar16;
      lVar20 = -((ulong)(pbVar24 + (0x29 - (long)pbVar16)) & 0xfffffffffffffff0);
      pbVar24 = abStack_130 + lVar20 + lVar29 + 0x80;
      if (bVar2 != 0) {
        pbVar23 = abStack_130 + lVar20 + lVar29 + 0x80;
        pbVar25 = pbVar16;
        do {
          pbVar24 = pbVar23 + 1;
          *pbVar23 = (char)*(undefined4 *)(&LAB_004f9228 + (ulong)bVar2 * 4);
          pbVar25 = pbVar25 + 1;
          bVar2 = *pbVar25;
          pbVar23 = pbVar24;
        } while (bVar2 != 0);
      }
      puVar17 = pbVar24;
      if (uVar22 < 2) {
        puVar17 = pbVar24 + 1;
        *pbVar24 = 0x2f;
        if (uVar22 == 0) {
          pbVar24[1] = 0x2f;
          puVar17 = pbVar24 + 10;
          pcVar15 = (char *)(pbVar24 + 2);
          pcVar15[0] = 'T';
          pcVar15[1] = 'R';
          pcVar15[2] = 'A';
          pcVar15[3] = 'N';
          pcVar15[4] = 'S';
          pcVar15[5] = 'L';
          pcVar15[6] = 'I';
          pcVar15[7] = 'T';
        }
      }
      *puVar17 = 0;
      uVar22 = 0;
      while (cVar3 = *pbVar21, cVar3 != '\0') {
        pbVar21 = pbVar21 + 1;
        if (cVar3 == '/') {
          uVar22 = uVar22 + 1;
        }
      }
      bVar2 = abStack_130[lVar29 + 0x80];
      lVar19 = -((ulong)(pbVar21 + (0x21 - (long)(abStack_130 + lVar29 + 0x80))) &
                0xfffffffffffffff0);
      pbVar24 = abStack_130 + lVar19 + lVar20 + lVar29 + 0x80;
      if (bVar2 != 0) {
        pbVar21 = abStack_130 + lVar19 + lVar20 + lVar29 + 0x80;
        do {
          pbVar24 = pbVar21 + 1;
          *pbVar21 = (char)*(undefined4 *)(&LAB_004f9228 + (ulong)bVar2 * 4);
          pbVar31 = pbVar31 + 1;
          bVar2 = *pbVar31;
          pbVar21 = pbVar24;
        } while (bVar2 != 0);
      }
      puVar17 = pbVar24;
      if (uVar22 < 2) {
        puVar17 = pbVar24 + 1;
        *pbVar24 = 0x2f;
        if (uVar22 == 0) {
          pbVar24[1] = 0x2f;
          puVar17 = pbVar24 + 2;
        }
      }
      *puVar17 = 0;
      iVar12 = FUN_00470220(abStack_130 + lVar20 + lVar29 + 0x80,
                            abStack_130 + lVar19 + lVar20 + lVar29 + 0x80,puVar27 + 1,1);
      if (iVar12 != 0) {
        if (iVar12 != -1) {
          FUN_00437fd0(pbVar16);
          return (ulong *)0x0;
        }
        puVar27[1] = 0xffffffffffffffff;
      }
    }
    lVar20 = plVar33[0xf];
    puVar27[2] = 0;
    plVar33[0xf] = lVar20 + 1;
LAB_00415a38:
    if (puVar27[1] == -1) goto LAB_00415b38;
    lVar20 = puVar27[2];
    if (lVar20 == 0) {
      local_8[0] = 0;
      do {
        uVar1 = DAT_00527318;
        bVar8 = DAT_00527318 != 0;
        if (bVar8) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x527318,0x10);
        if (bVar4) {
          DAT_00527318 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (bVar8) {
        local_8[0] = uVar1;
        FUN_00463408();
      }
      if (puVar27[2] == 0) {
        lVar20 = FUN_00438368(uVar13 + (int)plVar33[8],8);
        puVar27[2] = lVar20;
        if (lVar20 != 0) goto LAB_00415f24;
        puVar27[2] = 0xffffffffffffffff;
      }
      do {
        uVar13 = DAT_00527318;
        cVar3 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0x527318,0x10);
        if (bVar8) {
          DAT_00527318 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < (int)uVar13) {
        CallSupervisor(0);
      }
      lVar20 = puVar27[2];
    }
    if (lVar20 == -1) {
      return (ulong *)0xffffffffffffffff;
    }
    puVar14 = *(ulong **)(lVar20 + uVar32 * 8);
    if (puVar14 == (ulong *)0x0) {
      local_8[0] = 0;
      do {
        uVar13 = DAT_00527318;
        bVar8 = DAT_00527318 != 0;
        if (bVar8) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x527318,0x10);
        if (bVar4) {
          DAT_00527318 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (bVar8) {
        local_8[0] = uVar13;
        FUN_00463408();
      }
LAB_00415f24:
      iVar12 = 0;
      local_10 = DAT_00527320 + 1;
      local_18 = puVar26;
      do {
        if (7 < DAT_00527328) {
          uVar13 = FUN_004706f8(puVar27[1],&local_18,(long)local_18 + uVar28,&local_10,
                                (long)local_10 + (DAT_00527328 - 8),local_8);
          if ((uVar13 & 0xfffffffb) != 0) {
            if (uVar13 != 5) {
              do {
                uVar13 = DAT_00527318;
                cVar3 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(0x527318,0x10);
                if (bVar8) {
                  DAT_00527318 = 0;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if ((int)uVar13 < 2) {
                return (ulong *)0x0;
              }
              CallSupervisor(0);
              return (ulong *)0x0;
            }
            local_18 = puVar26;
            goto LAB_00415f44;
          }
          lVar20 = puVar27[2];
          *DAT_00527320 = (long)local_10 + (-8 - (long)DAT_00527320);
          *(long **)(lVar20 + uVar32 * 8) = DAT_00527320;
          uVar28 = DAT_00527328 - ((long)local_10 - (long)DAT_00527320);
          DAT_00527328 = uVar28 & 0xfffffffffffffff8;
          DAT_00527320 = (long *)((long)local_10 + (uVar28 & 7));
          do {
            uVar1 = DAT_00527318;
            cVar3 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(0x527318,0x10);
            if (bVar8) {
              cVar3 = ExclusiveMonitorsStatus();
              DAT_00527318 = uVar13 & 0xfffffffb;
            }
          } while (cVar3 != '\0');
          if (1 < (int)uVar1) {
            CallSupervisor(0);
          }
          puVar14 = *(ulong **)(puVar27[2] + uVar32 * 8);
          break;
        }
LAB_00415f44:
        puVar7 = DAT_00527300;
        if (iVar12 == 0) {
          DAT_00527328 = 0xff0;
          puVar18 = (undefined8 *)FUN_00437870(0xff0);
          if (puVar18 != (undefined8 *)0x0) {
            iVar12 = 1;
            puVar7 = puVar18;
            *puVar18 = DAT_00527300;
            DAT_00527300 = puVar7;
            uVar22 = 0xfe8;
            goto LAB_00415f7c;
          }
          goto LAB_00416014;
        }
        iVar12 = iVar12 + 1;
        lVar20 = (long)(iVar12 * 0xff0);
        DAT_00527328 = lVar20;
        puVar18 = (undefined8 *)FUN_00438090(DAT_00527300,lVar20);
        uVar22 = lVar20 - 8;
        if (puVar18 == (undefined8 *)0x0) {
          DAT_00527300 = (undefined8 *)*puVar7;
          FUN_00437fd0(puVar7);
LAB_00416014:
          do {
            uVar13 = DAT_00527318;
            cVar3 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(0x527318,0x10);
            if (bVar8) {
              DAT_00527318 = 0;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)uVar13 < 2) {
            DAT_00527320 = (long *)0x0;
            DAT_00527328 = 0;
            return (ulong *)0xffffffffffffffff;
          }
          CallSupervisor(0);
          DAT_00527320 = (long *)0x0;
          DAT_00527328 = 0;
          return (ulong *)0xffffffffffffffff;
        }
        DAT_00527300 = puVar18;
LAB_00415f7c:
        DAT_00527320 = puVar18 + 1;
        local_10 = puVar18 + 2;
        DAT_00527328 = uVar22;
      } while( true );
    }
    puVar26 = puVar14 + 1;
    uVar28 = *puVar14;
  }
LAB_00415b38:
  *param_5 = uVar28;
  return puVar26;
}


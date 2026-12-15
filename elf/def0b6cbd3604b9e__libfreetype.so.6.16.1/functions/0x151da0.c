// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x22 处的操作。
// rea decompile_all
// name: FUN_00151da0
// address: 0x151da0
// body: available
// range: 0x151da0-0x1526bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00151da0(uint *param_1,char param_2)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  long lVar6;
  long *plVar7;
  ulong **ppuVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  long lVar18;
  short sVar19;
  ulong uVar20;
  byte *pbVar21;
  code *pcVar22;
  long extraout_x9;
  long lVar23;
  uint uVar24;
  int extraout_w10;
  int extraout_w11;
  int iVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  long lVar29;
  undefined8 uVar30;
  long lVar31;
  long *plVar32;
  long *plVar33;
  short local_1c;
  short local_1a;
  long local_18;
  ulong *local_10;
  ulong *local_8;
  
LAB_00151dd0:
  do {
    uVar24 = param_1[0x1e4];
    if ((int)uVar24 < 0) {
      return 0;
    }
    uVar20 = 0;
    *(long *)(param_1 + 0x20) =
         (long)(int)*(short *)((long)param_1 + (long)(int)uVar24 * 4 + 0x752) *
         (long)(int)param_1[1];
    uVar24 = param_1[(long)(int)uVar24 + 0x1d4];
    *(long *)(param_1 + 0xc) = *(long *)(param_1 + 10) + -0x40;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *(undefined2 *)((long)param_1 + 0x8a) = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    *(long *)(param_1 + 0x1e) = (long)(int)(short)uVar24 * (long)(int)param_1[1];
    lVar31 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 0xe) = lVar31;
    *(long *)(param_1 + 0x24) = lVar31;
    *(long *)(lVar31 + 0x10) = lVar31;
    *(undefined2 *)(param_1 + 0x22) = 0;
    lVar31 = 0;
LAB_00151e34:
    if ((int)lVar31 < (int)(short)param_1[0x36]) {
      uVar20 = (ulong)((uint)uVar20 & 0xffff);
      lVar18 = *(long *)(param_1 + 0x38);
      uVar11 = (ulong)param_1[6];
      uVar14 = (ulong)*(ushort *)(*(long *)(param_1 + 0x3c) + lVar31 * 2);
      plVar7 = (long *)(lVar18 + uVar20 * 0x10);
      lVar12 = (long)(int)param_1[2];
      lVar6 = uVar14 * 0x10;
      lVar29 = *(long *)(lVar18 + uVar20 * 0x10);
      plVar33 = (long *)(lVar18 + lVar6);
      lVar26 = plVar7[1];
      lVar18 = *(long *)(lVar18 + lVar6);
      lVar6 = plVar33[1];
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      lVar29 = (lVar29 << (uVar11 & 0x3f)) - lVar12;
      param_1[0x2a] = 0;
      lVar18 = (lVar18 << (uVar11 & 0x3f)) - lVar12;
      lVar27 = (lVar26 << (uVar11 & 0x3f)) - lVar12;
      lVar12 = (lVar6 << (uVar11 & 0x3f)) - lVar12;
      lVar6 = lVar12;
      lVar26 = lVar27;
      if (param_2 == '\0') {
        lVar6 = lVar18;
        lVar18 = lVar12;
        lVar26 = lVar29;
        lVar29 = lVar27;
      }
      lVar12 = *(long *)(param_1 + 0x3a);
      pbVar21 = (byte *)(lVar12 + uVar20);
      if ((*(byte *)(lVar12 + uVar20) >> 2 & 1) != 0) {
        *(byte *)(param_1 + 0x4e) = *(byte *)(lVar12 + uVar20) >> 5;
      }
      if ((*(byte *)(lVar12 + uVar20) & 3) != 2) {
        if ((*(byte *)(lVar12 + uVar20) & 3) == 0) {
          if ((*(byte *)(lVar12 + uVar14) & 3) == 1) {
            plVar33 = plVar33 + -2;
          }
          else {
            lVar6 = (lVar26 + lVar6) / 2;
            lVar18 = (lVar29 + lVar18) / 2;
          }
          plVar7 = plVar7 + -2;
          pbVar21 = pbVar21 + -1;
          lVar26 = lVar6;
          lVar29 = lVar18;
        }
        *(long *)(param_1 + 0x1a) = lVar26;
        *(long *)(param_1 + 0x1c) = lVar29;
LAB_00152074:
        do {
          if (plVar33 <= plVar7) goto code_r0x0015207c;
          plVar32 = plVar7 + 2;
          pbVar1 = pbVar21 + 1;
          if ((pbVar21[1] & 3) == 0) {
            lVar18 = (plVar7[2] << ((ulong)param_1[6] & 0x3f)) - (long)(int)param_1[2];
            lVar12 = (plVar7[3] << ((ulong)param_1[6] & 0x3f)) - (long)(int)param_1[2];
            lVar6 = lVar12;
            pbVar21 = pbVar1;
            plVar7 = plVar32;
            if (param_2 == '\0') {
              lVar6 = lVar18;
              lVar18 = lVar12;
            }
            while( true ) {
              if (plVar33 <= plVar7) {
                cVar5 = FUN_00151854(param_1,lVar6,lVar18,lVar26,lVar29);
                goto LAB_0015223c;
              }
              plVar32 = plVar7 + 2;
              pbVar21 = pbVar21 + 1;
              lVar27 = (*plVar32 << ((ulong)param_1[6] & 0x3f)) - (long)(int)param_1[2];
              lVar10 = (plVar7[3] << ((ulong)param_1[6] & 0x3f)) - (long)(int)param_1[2];
              lVar12 = lVar10;
              if (param_2 == '\0') {
                lVar12 = lVar27;
                lVar27 = lVar10;
              }
              if ((*pbVar21 & 3) == 1) break;
              if ((*pbVar21 & 3) != 0) goto LAB_001523bc;
              cVar5 = FUN_00151854(param_1,lVar6,lVar18,(lVar6 + lVar12) / 2,(lVar18 + lVar27) / 2);
              lVar6 = lVar12;
              lVar18 = lVar27;
              plVar7 = plVar32;
              if (cVar5 != '\0') goto LAB_001521c4;
            }
            cVar5 = FUN_00151854(param_1,lVar6,lVar18,lVar12,lVar27);
          }
          else {
            if ((pbVar21[1] & 3) != 1) {
              if ((plVar33 < plVar7 + 4) || ((pbVar21[2] & 3) != 2)) break;
              uVar20 = (ulong)param_1[6];
              lVar23 = (long)(int)param_1[2];
              lVar18 = (plVar7[2] << (uVar20 & 0x3f)) - lVar23;
              lVar10 = (plVar7[3] << (uVar20 & 0x3f)) - lVar23;
              lVar27 = (plVar7[4] << (uVar20 & 0x3f)) - lVar23;
              lVar13 = (plVar7[5] << (uVar20 & 0x3f)) - lVar23;
              lVar6 = lVar10;
              lVar12 = lVar13;
              if (param_2 == '\0') {
                lVar6 = lVar18;
                lVar18 = lVar10;
                lVar12 = lVar27;
                lVar27 = lVar13;
              }
              if (plVar33 < plVar7 + 6) {
                cVar5 = FUN_001519e0(param_1,lVar6,lVar18,lVar12,lVar27,lVar26,lVar29);
                goto LAB_0015223c;
              }
              lVar13 = (plVar7[6] << (uVar20 & 0x3f)) - lVar23;
              lVar23 = (plVar7[7] << (uVar20 & 0x3f)) - lVar23;
              lVar10 = lVar23;
              if (param_2 == '\0') {
                lVar10 = lVar13;
                lVar13 = lVar23;
              }
              cVar5 = FUN_001519e0(param_1,lVar6,lVar18,lVar12,lVar27,lVar10,lVar13);
              if (cVar5 != '\0') goto LAB_001521c4;
              pbVar21 = pbVar21 + 3;
              plVar7 = plVar7 + 6;
              goto LAB_00152074;
            }
            lVar18 = (plVar7[2] << ((ulong)param_1[6] & 0x3f)) - (long)(int)param_1[2];
            lVar12 = (plVar7[3] << ((ulong)param_1[6] & 0x3f)) - (long)(int)param_1[2];
            lVar6 = lVar12;
            if (param_2 == '\0') {
              lVar6 = lVar18;
              lVar18 = lVar12;
            }
            cVar5 = FUN_00151b88(param_1,lVar6,lVar18);
            pbVar21 = pbVar1;
          }
          plVar7 = plVar32;
          if (cVar5 != '\0') goto LAB_001521c4;
        } while( true );
      }
LAB_001523bc:
      param_1[0x10] = 0x14;
      goto LAB_001521c4;
    }
    lVar31 = *(long *)(param_1 + 0x26);
    uVar24 = (uint)(ushort)param_1[0x22];
    if (lVar31 == 0 || (ushort)param_1[0x22] < 2) {
      param_1[0x26] = 0;
      param_1[0x27] = 0;
    }
    else {
      do {
        lVar6 = *(long *)(lVar31 + 0x20);
        if (uVar24 == 1) {
          *(undefined8 *)(lVar31 + 8) = 0;
        }
        else {
          *(long *)(lVar31 + 8) = *(long *)(lVar31 + 0x10) + lVar6 * 8;
        }
        uVar20 = *(ulong *)(lVar31 + 0x28) & 0xffffffff;
        if ((*(ushort *)(lVar31 + 0x18) >> 3 & 1) == 0) {
          uVar24 = ((int)*(ulong *)(lVar31 + 0x28) + 1) - (int)lVar6;
          uVar20 = (ulong)uVar24;
          *(long *)(lVar31 + 0x28) = (long)(int)uVar24;
          *(long *)(lVar31 + 0x10) = *(long *)(lVar31 + 0x10) + lVar6 * 8 + -8;
        }
        cVar5 = FUN_0015085c(param_1,uVar20);
        if ((cVar5 != '\0') || (cVar5 = FUN_0015085c(param_1,extraout_w11 + 1), cVar5 != '\0'))
        goto LAB_001521c4;
        lVar31 = *(long *)(extraout_x9 + 8);
        uVar24 = extraout_w10 - 1U & 0xffff;
      } while (uVar24 != 0);
    }
    if (*(ulong *)(param_1 + 0xc) <= *(ulong *)(param_1 + 0xe)) {
LAB_001521c4:
      if (param_1[0x10] != 0x62) {
        return 1;
      }
      uVar24 = param_1[0x1e4];
      param_1[0x10] = 0;
      sVar4 = (short)param_1[(long)(int)uVar24 + 0x1d4];
      sVar19 = *(short *)((long)param_1 + (long)(int)uVar24 * 4 + 0x752);
      sVar2 = (short)(((int)sVar4 + (int)sVar19) / 2);
      if ((6 < (int)uVar24) || ((int)sVar4 != (int)sVar2 && (int)sVar2 <= (int)sVar4)) {
        param_1[0x1e4] = 0;
LAB_00152208:
        param_1[0x10] = 0x14;
        return 0x14;
      }
      *(short *)(param_1 + (long)(int)uVar24 + 0x1d5) = sVar2;
      *(short *)((long)param_1 + (long)(int)uVar24 * 4 + 0x752) = sVar2 + -1;
      *(short *)((long)param_1 + (long)(int)uVar24 * 4 + 0x756) = sVar19;
      param_1[0x1e4] = uVar24 + 1;
      goto LAB_00151dd0;
    }
    puVar9 = *(undefined8 **)(param_1 + 0x26);
    if (puVar9 != (undefined8 *)0x0) {
      local_18 = 0;
      local_10 = (ulong *)0x0;
      local_8 = (ulong *)0x0;
      local_1a = (short)(*(long *)(param_1 + 0x1e) >> ((ulong)*param_1 & 0x3f));
      local_1c = (short)(*(long *)(param_1 + 0x20) >> ((ulong)*param_1 & 0x3f));
      do {
        sVar4 = (short)puVar9[5];
        sVar19 = sVar4 + (short)puVar9[4] + -1;
        if (sVar4 < local_1c) {
          local_1c = sVar4;
        }
        if (local_1a < sVar19) {
          local_1a = sVar19;
        }
        *puVar9 = 0;
        puVar9 = (undefined8 *)puVar9[1];
        FUN_00150ccc(&local_18);
      } while (puVar9 != (undefined8 *)0x0);
      if (param_1[0x11] == 0) goto LAB_00152208;
      (**(code **)(param_1 + 0x46))(param_1,&local_1c,&local_1a);
      iVar25 = (int)local_1c;
      for (lVar31 = local_18; lVar31 != 0; lVar31 = *(long *)(lVar31 + 8)) {
        *(int *)(lVar31 + 0x30) = (int)*(undefined8 *)(lVar31 + 0x28) - iVar25;
      }
      uVar24 = param_1[0x11];
      if (0 < (int)uVar24) {
        if (*(long *)(*(long *)(param_1 + 10) + (long)(int)-uVar24 * 8) == (long)local_1c) {
          param_1[0x11] = uVar24 - 1;
        }
        iVar28 = 0;
        while (0 < (int)param_1[0x11]) {
          lVar31 = local_18;
          while (lVar31 != 0) {
            lVar6 = *(long *)(lVar31 + 8);
            iVar3 = *(int *)(lVar31 + 0x30) - iVar28;
            *(int *)(lVar31 + 0x30) = iVar3;
            if (iVar3 == 0) {
              FUN_00150cfc(&local_18,lVar31);
              if ((*(ushort *)(lVar31 + 0x18) >> 3 & 1) == 0) {
                ppuVar8 = &local_8;
              }
              else {
                ppuVar8 = &local_10;
              }
              FUN_00150ccc(ppuVar8);
            }
            lVar31 = lVar6;
          }
          FUN_00150d24(&local_10);
          FUN_00150d24(&local_8);
          uVar30 = *(undefined8 *)(*(long *)(param_1 + 10) + (long)(int)-param_1[0x11] * 8);
          param_1[0x11] = param_1[0x11] - 1;
          sVar4 = (short)uVar30;
          iVar28 = (int)(short)(sVar4 - (short)iVar25);
          while (puVar17 = local_10, iVar25 < sVar4) {
            sVar19 = 0;
            puVar16 = local_8;
            for (; puVar17 != (ulong *)0x0; puVar17 = (ulong *)puVar17[1]) {
              uVar14 = *puVar17;
              uVar11 = *puVar16;
              uVar20 = uVar11;
              if ((long)uVar14 <= (long)uVar11) {
                uVar20 = uVar14;
                uVar14 = uVar11;
              }
              lVar31 = (long)(int)param_1[1];
              if (lVar31 < (long)(uVar14 - uVar20)) {
LAB_001525ec:
                (**(code **)(param_1 + 0x48))(param_1,iVar25,uVar20,uVar14,puVar17,puVar16);
              }
              else {
                uVar11 = (ulong)(int)-param_1[1];
                uVar15 = uVar11 & uVar20;
                uVar11 = (lVar31 + uVar14) - 1 & uVar11;
                if ((uVar20 == uVar15 || uVar14 == uVar11) ||
                   (((long)uVar15 <= (long)uVar11 && (uVar11 != uVar15 + lVar31))))
                goto LAB_001525ec;
                if ((puVar17[3] & 7) != 2) {
                  sVar19 = sVar19 + 1;
                  *puVar17 = uVar20;
                  *puVar16 = uVar14;
                  *(undefined4 *)(puVar17 + 6) = 1;
                }
              }
              puVar16 = (ulong *)puVar16[1];
            }
            if (0 < sVar19) {
              puVar16 = local_8;
              for (puVar17 = local_10; puVar17 != (ulong *)0x0; puVar17 = (ulong *)puVar17[1]) {
                if ((int)puVar17[6] != 0) {
                  uVar20 = *puVar16;
                  pcVar22 = *(code **)(param_1 + 0x4a);
                  *(undefined4 *)(puVar17 + 6) = 0;
                  (*pcVar22)(param_1,iVar25,*puVar17,uVar20,puVar17,puVar16);
                }
                puVar16 = (ulong *)puVar16[1];
              }
            }
            iVar25 = (int)(short)((short)iVar25 + 1);
            (**(code **)(param_1 + 0x4c))(param_1);
            if (iVar25 < sVar4) {
              FUN_00150d24(&local_10);
              FUN_00150d24(&local_8);
            }
          }
          while (puVar17 != (ulong *)0x0) {
            puVar16 = (ulong *)puVar17[1];
            if (puVar17[4] == 0) {
              FUN_00150cfc(&local_10,puVar17);
            }
            puVar17 = puVar16;
          }
          puVar17 = local_8;
          while (puVar17 != (ulong *)0x0) {
            puVar16 = puVar17 + 4;
            puVar17 = (ulong *)puVar17[1];
            if (*puVar16 == 0) {
              FUN_00150cfc(&local_8);
            }
          }
        }
      }
      for (; iVar25 <= local_1a; iVar25 = (int)(short)((short)iVar25 + 1)) {
        (**(code **)(param_1 + 0x4c))(param_1);
      }
    }
    param_1[0x1e4] = param_1[0x1e4] - 1;
  } while( true );
code_r0x0015207c:
  cVar5 = FUN_00151b88(param_1,lVar26,lVar29);
LAB_0015223c:
  if (cVar5 != '\0') goto LAB_001521c4;
  uVar11 = *(ulong *)(param_1 + 0x1c);
  lVar6 = *(long *)(param_1 + 0x24);
  uVar20 = (ulong)(*(ushort *)(*(long *)(param_1 + 0x3c) + lVar31 * 2) + 1);
  uVar24 = param_1[1];
  uVar14 = (long)(int)(uVar24 - 1) & uVar11;
  if ((((uVar14 == 0) && (*(long *)(param_1 + 0x1e) <= (long)uVar11)) &&
      ((long)uVar11 <= *(long *)(param_1 + 0x20))) &&
     ((*(long *)(param_1 + 0x28) != 0 &&
      (((*(ushort *)(*(long *)(param_1 + 0x28) + 0x18) ^ *(ushort *)(lVar6 + 0x18)) >> 3 & 1) == 0))
     )) {
    *(long *)(param_1 + 0xe) = *(long *)(param_1 + 0xe) + -8;
  }
  if ((*(long *)(param_1 + 0xe) == *(long *)(lVar6 + 0x10)) ||
     ((*(ushort *)(lVar6 + 0x18) >> 3 & 1) == 0)) {
    uVar14 = ((uVar11 + (long)(int)uVar24) - 1 & (long)(int)-uVar24) - uVar11;
  }
  cVar5 = FUN_001517bc(param_1,(long)(int)param_1[2] <= (long)uVar14);
  if (cVar5 != '\0') goto LAB_001521c4;
  if (*(long *)(param_1 + 0x28) != 0) {
    *(long *)(lVar6 + 0x38) = *(long *)(param_1 + 0x28);
  }
  lVar31 = lVar31 + 1;
  goto LAB_00151e34;
}


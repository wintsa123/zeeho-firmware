// 功能：功能未能确认；可见将 0x100000001 写入 param_4 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_00115120
// address: 0x115120
// body: available
// range: 0x115120-0x115cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00115120(long param_1,float *param_2,int *param_3,long param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  float *pfVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  int *piVar13;
  int *piVar14;
  byte *pbVar15;
  float *param3;
  float *pfVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  undefined *puVar21;
  uint uVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  undefined4 uVar26;
  ulong uVar27;
  uint uVar28;
  short *psVar29;
  int *piVar30;
  byte *pbVar31;
  int iVar32;
  uint uVar33;
  int *piVar34;
  short *psVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  uint local_20;
  undefined8 local_1c;
  int local_10 [4];
  
  iVar20 = *(int *)(param_4 + 4);
  pfVar16 = param_2;
  if (iVar20 == 0) {
    uVar10 = 0;
    *(undefined8 *)(param_4 + 0x24) = 0x100000001;
    *(undefined8 *)(param_4 + 0x2c) = 0x100000001;
    *(undefined4 *)(param_4 + 0x34) = 1;
  }
  else {
    iVar18 = *(int *)(param_4 + 0x44);
    uVar28 = -*(int *)(param_1 + 0x4f00) & 7;
    iVar9 = FUN_00114b64(param_1,uVar28);
    iVar24 = *(int *)(param_4 + 8);
    local_20 = *(int *)(param_4 + 0x38);
    uVar10 = (iVar9 << 0x18) << (ulong)(8 - uVar28 & 0x1f);
    iVar9 = (iVar20 - param_6) - uVar28;
    iVar20 = 0x120 - iVar24 >> 1;
    if ((int)local_20 < iVar24) {
      iVar17 = *(int *)(param_4 + 0x3c);
      if (iVar17 < iVar24) {
        local_1c = CONCAT44(iVar24 - iVar17,iVar17 - local_20);
      }
      else {
        local_1c = (ulong)(iVar24 - local_20);
      }
    }
    else {
      local_1c = 0;
      local_20 = iVar24;
    }
    uVar1 = iVar18 + 1;
    lVar19 = (long)param_5;
    if (*(int *)(param_4 + 0x10) == 2) {
      if (*(int *)(param_4 + 0x14) == 0) {
        local_10[0] = -1;
        local_10[1] = -1;
        local_10[2] = -1;
        local_10[3] = -1;
        piVar13 = (int *)(&DAT_0013acb0)[lVar19 * 3];
        piVar34 = (int *)(&DAT_0013ad88)[lVar19 * 3];
      }
      else {
        local_10[0] = 2;
        local_10[1] = 2;
        local_10[2] = 2;
        local_10[3] = -1;
        piVar13 = (int *)(&DAT_0013aca8)[lVar19 * 3];
        piVar34 = (int *)(&DAT_0013ad80)[lVar19 * 3];
      }
      fVar38 = 0.0;
      lVar23 = 0;
      iVar17 = 0;
      iVar24 = 0;
      iVar18 = 3;
      lVar25 = 0;
      do {
        uVar27 = (ulong)*(uint *)(param_4 + lVar23 + 0x18);
        for (iVar32 = *(int *)((long)local_10 + lVar23 + -0x10); iVar32 != 0; iVar32 = iVar32 + -1)
        {
          piVar14 = piVar13;
          piVar30 = param_3;
          if (iVar17 == 0) {
            piVar30 = param_3 + 1;
            piVar14 = piVar13 + 4;
            uVar22 = *param_3 << (ulong)(uVar1 & 0x1f);
            iVar17 = *piVar13;
            uVar12 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2;
            pfVar16 = param_2 + piVar13[1];
            iVar18 = piVar13[2];
            iVar24 = piVar13[3];
            if (iVar18 == 3) {
              lVar25 = 1;
              fVar38 = *(float *)(*(long *)(param_4 + 0x68) + uVar12);
            }
            else {
              lVar25 = 3;
              fVar38 = *(float *)(*(long *)(param_4 + (long)iVar18 * 8 + 0x50) + uVar12);
            }
          }
          puVar21 = (&PTR_DAT_00135898)[uVar27 * 2];
          iVar3 = iVar9 + uVar28;
          for (; uVar28 < 0x18; uVar28 = uVar28 + 8) {
            pbVar31 = *(byte **)(param_1 + 0x4f08);
            *(byte **)(param_1 + 0x4f08) = pbVar31 + 1;
            iVar2 = iVar9 + 0x18;
            iVar9 = iVar9 + -8;
            uVar10 = uVar10 | (uint)*pbVar31 << (ulong)(iVar2 - iVar3 & 0x1f);
          }
          while( true ) {
            sVar5 = *(short *)(puVar21 + (ulong)(uVar10 >> 0x1c) * 2);
            if (-1 < sVar5) break;
            puVar21 = puVar21 + (long)(int)sVar5 * -2;
            uVar28 = uVar28 - 4;
            uVar10 = uVar10 << 4;
          }
          uVar11 = (int)sVar5 >> 8;
          uVar22 = (int)sVar5 & 0xf;
          uVar28 = uVar28 - uVar11;
          uVar10 = uVar10 << (ulong)(uVar11 & 0x1f);
          uVar11 = (uint)((ulong)(long)sVar5 >> 4) & 0xf;
          if (param_2 + 0x240 <= pfVar16) {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
              return true;
            }
            iVar20 = 0x37c;
            param3 = pfVar16;
            goto LAB_001153d4;
          }
          if (uVar11 == 0xf) {
            uVar33 = *(uint *)(&DAT_00135890 + uVar27 * 0x10);
            if (uVar33 == 0) goto LAB_00115500;
            local_10[iVar18] = iVar24;
            iVar3 = 0x18 - iVar9;
            for (uVar11 = uVar28; uVar11 < 0x18; uVar11 = uVar11 + 8) {
              pbVar31 = *(byte **)(param_1 + 0x4f08);
              *(byte **)(param_1 + 0x4f08) = pbVar31 + 1;
              iVar2 = iVar9 - uVar28;
              iVar9 = iVar9 + -8;
              uVar10 = uVar10 | (uint)*pbVar31 << (ulong)(iVar2 + iVar3 & 0x1f);
            }
            uVar28 = ~uVar33 + uVar11;
            iVar3 = uVar10 << (ulong)(uVar33 & 0x1f);
            uVar11 = uVar10 >> (ulong)(0x20 - uVar33 & 0x1f);
            uVar10 = iVar3 << 1;
            fVar36 = -(fVar38 * (float)(&DAT_0013e9c0)[(int)(uVar11 + 0xf)]);
            if (-1 < iVar3) {
              fVar36 = fVar38 * (float)(&DAT_0013e9c0)[(int)(uVar11 + 0xf)];
            }
            *pfVar16 = fVar36;
          }
          else if (((ulong)(long)sVar5 >> 4 & 0xf) == 0) {
            *pfVar16 = 0.0;
          }
          else {
LAB_00115500:
            fVar37 = (float)(&DAT_0013e9c0)[(int)uVar11];
            bVar8 = -1 < (int)uVar10;
            local_10[iVar18] = iVar24;
            uVar28 = uVar28 - 1;
            uVar10 = uVar10 << 1;
            fVar36 = -(fVar38 * fVar37);
            if (bVar8) {
              fVar36 = fVar38 * fVar37;
            }
            *pfVar16 = fVar36;
          }
          param3 = pfVar16 + lVar25;
          if (param_2 + 0x240 <= param3) {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
              return true;
            }
            iVar20 = 0x395;
            goto LAB_001153d4;
          }
          if (uVar22 == 0xf) {
            uVar11 = *(uint *)(&DAT_00135890 + uVar27 * 0x10);
            if (uVar11 == 0) goto LAB_001155c8;
            iVar3 = iVar9 + uVar28;
            local_10[iVar18] = iVar24;
            for (; uVar28 < 0x18; uVar28 = uVar28 + 8) {
              pbVar31 = *(byte **)(param_1 + 0x4f08);
              *(byte **)(param_1 + 0x4f08) = pbVar31 + 1;
              iVar2 = iVar9 + 0x18;
              iVar9 = iVar9 + -8;
              uVar10 = uVar10 | (uint)*pbVar31 << (ulong)(iVar2 - iVar3 & 0x1f);
            }
            uVar28 = ~uVar11 + uVar28;
            iVar3 = uVar10 << (ulong)(uVar11 & 0x1f);
            uVar22 = uVar10 >> (ulong)(0x20 - uVar11 & 0x1f);
            uVar10 = iVar3 << 1;
            fVar36 = -(fVar38 * (float)(&DAT_0013e9c0)[(int)(uVar22 + 0xf)]);
            if (-1 < iVar3) {
              fVar36 = fVar38 * (float)(&DAT_0013e9c0)[(int)(uVar22 + 0xf)];
            }
            *param3 = fVar36;
          }
          else if (uVar22 == 0) {
            *param3 = 0.0;
          }
          else {
LAB_001155c8:
            fVar37 = (float)(&DAT_0013e9c0)[(int)uVar22];
            bVar8 = -1 < (int)uVar10;
            local_10[iVar18] = iVar24;
            uVar28 = uVar28 - 1;
            uVar10 = uVar10 << 1;
            fVar36 = -(fVar38 * fVar37);
            if (bVar8) {
              fVar36 = fVar38 * fVar37;
            }
            *param3 = fVar36;
          }
          pfVar16 = param3 + lVar25;
          iVar17 = iVar17 + -1;
          piVar13 = piVar14;
          param_3 = piVar30;
        }
        lVar23 = lVar23 + 4;
      } while (lVar23 != 8);
      while( true ) {
        if ((iVar20 == 0) || (iVar32 = iVar9 + uVar28, iVar32 < 1)) goto LAB_001152c4;
        psVar35 = (short *)(&PTR_DAT_00135a98)[(ulong)*(uint *)(param_4 + 0x48) * 2];
        for (; uVar28 < 0x18; uVar28 = uVar28 + 8) {
          pbVar31 = *(byte **)(param_1 + 0x4f08);
          iVar3 = iVar9 + 0x18;
          *(byte **)(param_1 + 0x4f08) = pbVar31 + 1;
          iVar9 = iVar9 + -8;
          uVar10 = uVar10 | (uint)*pbVar31 << (ulong)(iVar3 - iVar32 & 0x1f);
        }
        while( true ) {
          sVar5 = *psVar35;
          psVar35 = psVar35 + 1;
          if (-1 < sVar5) break;
          if ((int)uVar10 < 0) {
            psVar35 = psVar35 + -(long)(int)sVar5;
          }
          uVar28 = uVar28 - 1;
          uVar10 = uVar10 << 1;
        }
        if ((int)(iVar9 + uVar28) < 1) break;
        uVar22 = 0;
        piVar14 = piVar13;
        piVar30 = param_3;
        do {
          piVar13 = piVar14;
          param_3 = piVar30;
          if ((uVar22 & 1) == 0) {
            if (iVar17 == 0) {
              piVar13 = piVar14 + 4;
              iVar17 = *piVar14;
              pfVar16 = param_2 + piVar14[1];
              iVar18 = piVar14[2];
              iVar24 = piVar14[3];
              param_3 = piVar30 + 1;
              uVar11 = *piVar30 << (ulong)(uVar1 & 0x1f);
              uVar27 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
              if (iVar18 == 3) {
                lVar25 = 1;
                fVar38 = *(float *)(*(long *)(param_4 + 0x68) + uVar27);
              }
              else {
                lVar25 = 3;
                fVar38 = *(float *)(*(long *)(param_4 + (long)iVar18 * 8 + 0x50) + uVar27);
              }
            }
            iVar17 = iVar17 + -1;
          }
          if (param_2 + 0x240 <= pfVar16) {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
              return true;
            }
            iVar20 = 0x3e5;
            param3 = pfVar16;
            goto LAB_001153d4;
          }
          if ((8 >> (uVar22 & 0x1f) & (int)sVar5) == 0) {
            *pfVar16 = 0.0;
          }
          else {
            local_10[iVar18] = iVar24;
            if ((int)(iVar9 + uVar28) < 1) break;
            bVar8 = -1 < (int)uVar10;
            uVar28 = uVar28 - 1;
            uVar10 = uVar10 << 1;
            fVar36 = -fVar38;
            if (bVar8) {
              fVar36 = fVar38;
            }
            *pfVar16 = fVar36;
          }
          uVar22 = uVar22 + 1;
          pfVar16 = pfVar16 + (int)lVar25;
          piVar14 = piVar13;
          piVar30 = param_3;
        } while (uVar22 != 4);
        iVar20 = iVar20 + -1;
      }
      uVar28 = -iVar9;
LAB_001152c4:
      if (iVar18 < 3) {
        do {
          for (; 0 < iVar17; iVar17 = iVar17 + -1) {
            if (param_2 + 0x240 <= pfVar16) {
              if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                iVar20 = 0x3fe;
                param3 = pfVar16;
LAB_001153d4:
                fprintf(_stderr,
                        "[src/libmpg123/layer3.c:%i] error: attempted xrpnt overflow (%p !< %p)\n",
                        iVar20,param3,param_2 + 0x240);
              }
              return true;
            }
            *pfVar16 = 0.0;
            pfVar16[3] = 0.0;
            pfVar16 = pfVar16 + 6;
          }
          if (piVar34 <= piVar13) break;
          iVar17 = *piVar13;
          pfVar16 = param_2 + piVar13[1];
          if (piVar13[2] == 0) break;
          piVar13 = piVar13 + 4;
        } while( true );
      }
      iVar20 = local_10[0];
      if (local_10[0] < local_10[1]) {
        iVar20 = local_10[1];
      }
      *(int *)(param_4 + 0x24) = local_10[0] + 1;
      if (iVar20 < local_10[2]) {
        iVar20 = local_10[2];
      }
      *(int *)(param_4 + 0x28) = local_10[1] + 1;
      *(int *)(param_4 + 0x2c) = local_10[2] + 1;
      *(int *)(param_4 + 0x30) = local_10[3] + 1;
      if (iVar20 + 1 == 0) {
        uVar26 = *(undefined4 *)(param_1 + (lVar19 * 0x17 + (long)(local_10[3] + 1)) * 4 + 0x25d8);
      }
      else {
        uVar26 = *(undefined4 *)(param_1 + (lVar19 * 0xe + (long)(iVar20 + 1)) * 4 + 0x2914);
      }
    }
    else {
      fVar38 = 0.0;
      pbVar31 = &DAT_001367c8 + (ulong)*(uint *)(param_4 + 0x40) * 0x16;
      piVar13 = (int *)(&DAT_0013acb8)[lVar19 * 3];
      lVar23 = 0;
      iVar24 = 0;
      iVar18 = 0;
      iVar17 = -1;
      do {
        param3 = pfVar16 + 1;
        uVar27 = (ulong)*(uint *)(param_4 + lVar23 + 0x18);
        pfVar7 = param3 + (ulong)*(uint *)((long)local_10 + lVar23 + -0x10) * 2;
        for (; pfVar16 = param3 + -1, pfVar7 != param3; param3 = param3 + 2) {
          piVar34 = piVar13;
          if (iVar24 == 0) {
            bVar4 = *pbVar31;
            iVar18 = piVar13[1];
            pbVar31 = pbVar31 + 1;
            iVar32 = *param_3;
            param_3 = param_3 + 1;
            piVar34 = piVar13 + 2;
            iVar24 = *piVar13;
            fVar38 = *(float *)(*(long *)(param_4 + 0x68) +
                               (long)(int)((uint)bVar4 + iVar32 << (ulong)(uVar1 & 0x1f)) * 4);
          }
          puVar21 = (&PTR_DAT_00135898)[uVar27 * 2];
          iVar32 = iVar9 + uVar28;
          for (; uVar28 < 0x18; uVar28 = uVar28 + 8) {
            pbVar15 = *(byte **)(param_1 + 0x4f08);
            *(byte **)(param_1 + 0x4f08) = pbVar15 + 1;
            iVar3 = iVar9 + 0x18;
            iVar9 = iVar9 + -8;
            uVar10 = uVar10 | (uint)*pbVar15 << (ulong)(iVar3 - iVar32 & 0x1f);
          }
          while( true ) {
            sVar5 = *(short *)(puVar21 + (ulong)(uVar10 >> 0x1c) * 2);
            if (-1 < sVar5) break;
            puVar21 = puVar21 + (long)(int)sVar5 * -2;
            uVar28 = uVar28 - 4;
            uVar10 = uVar10 << 4;
          }
          uVar11 = (int)sVar5 >> 8;
          uVar33 = (uint)((ulong)(long)sVar5 >> 4) & 0xf;
          uVar28 = uVar28 - uVar11;
          uVar22 = (int)sVar5 & 0xf;
          uVar10 = uVar10 << (ulong)(uVar11 & 0x1f);
          if (param_2 + 0x240 <= pfVar16) {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
              return true;
            }
            iVar20 = 0x458;
            param3 = pfVar16;
            goto LAB_001153d4;
          }
          if (uVar33 == 0xf) {
            uVar11 = *(uint *)(&DAT_00135890 + uVar27 * 0x10);
            if (uVar11 == 0) goto LAB_00115a58;
            iVar17 = 0x18 - iVar9;
            for (uVar33 = uVar28; uVar33 < 0x18; uVar33 = uVar33 + 8) {
              pbVar15 = *(byte **)(param_1 + 0x4f08);
              *(byte **)(param_1 + 0x4f08) = pbVar15 + 1;
              iVar32 = iVar9 - uVar28;
              iVar9 = iVar9 + -8;
              uVar10 = uVar10 | (uint)*pbVar15 << (ulong)(iVar32 + iVar17 & 0x1f);
            }
            uVar6 = uVar10 << (ulong)(uVar11 & 0x1f);
            uVar28 = ~uVar11 + uVar33;
            fVar36 = -(fVar38 * (float)(&DAT_0013e9c0)
                                       [(int)((uVar10 >> (ulong)(0x20 - uVar11 & 0x1f)) + 0xf)]);
            if (-1 < (int)uVar6) {
              fVar36 = fVar38 * (float)(&DAT_0013e9c0)
                                       [(int)((uVar10 >> (ulong)(0x20 - uVar11 & 0x1f)) + 0xf)];
            }
            param3[-1] = fVar36;
            uVar10 = uVar6;
LAB_00115a34:
            uVar10 = uVar10 << 1;
            iVar17 = iVar18;
          }
          else {
            if (((ulong)(long)sVar5 >> 4 & 0xf) != 0) {
LAB_00115a58:
              uVar28 = uVar28 - 1;
              fVar36 = -(fVar38 * (float)(&DAT_0013e9c0)[(int)uVar33]);
              if (-1 < (int)uVar10) {
                fVar36 = fVar38 * (float)(&DAT_0013e9c0)[(int)uVar33];
              }
              param3[-1] = fVar36;
              goto LAB_00115a34;
            }
            param3[-1] = 0.0;
          }
          if (param_2 + 0x240 <= param3) {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
              return true;
            }
            iVar20 = 0x470;
            goto LAB_001153d4;
          }
          if (uVar22 == 0xf) {
            uVar11 = *(uint *)(&DAT_00135890 + uVar27 * 0x10);
            if (uVar11 == 0) goto LAB_00115b18;
            iVar17 = iVar9 + uVar28;
            for (; uVar28 < 0x18; uVar28 = uVar28 + 8) {
              pbVar15 = *(byte **)(param_1 + 0x4f08);
              iVar32 = iVar9 + 0x18;
              iVar9 = iVar9 + -8;
              *(byte **)(param_1 + 0x4f08) = pbVar15 + 1;
              uVar10 = uVar10 | (uint)*pbVar15 << (ulong)(iVar32 - iVar17 & 0x1f);
            }
            uVar22 = uVar10 << (ulong)(uVar11 & 0x1f);
            uVar28 = ~uVar11 + uVar28;
            fVar36 = -(fVar38 * (float)(&DAT_0013e9c0)
                                       [(int)((uVar10 >> (ulong)(0x20 - uVar11 & 0x1f)) + 0xf)]);
            if (-1 < (int)uVar22) {
              fVar36 = fVar38 * (float)(&DAT_0013e9c0)
                                       [(int)((uVar10 >> (ulong)(0x20 - uVar11 & 0x1f)) + 0xf)];
            }
            *param3 = fVar36;
            uVar10 = uVar22;
LAB_00115b04:
            uVar10 = uVar10 << 1;
            iVar17 = iVar18;
          }
          else {
            if (uVar22 != 0) {
LAB_00115b18:
              uVar28 = uVar28 - 1;
              fVar36 = -(fVar38 * (float)(&DAT_0013e9c0)[(int)uVar22]);
              if (-1 < (int)uVar10) {
                fVar36 = fVar38 * (float)(&DAT_0013e9c0)[(int)uVar22];
              }
              *param3 = fVar36;
              goto LAB_00115b04;
            }
            *param3 = 0.0;
          }
          iVar24 = iVar24 + -1;
          piVar13 = piVar34;
        }
        lVar23 = lVar23 + 4;
      } while (lVar23 != 0xc);
      while( true ) {
        iVar32 = iVar9 + uVar28;
        if ((iVar20 == 0) || (iVar32 < 1)) goto LAB_001158b8;
        psVar35 = (short *)(&PTR_DAT_00135a98)[(ulong)*(uint *)(param_4 + 0x48) * 2];
        for (; uVar28 < 0x18; uVar28 = uVar28 + 8) {
          pbVar15 = *(byte **)(param_1 + 0x4f08);
          iVar3 = iVar9 + 0x18;
          *(byte **)(param_1 + 0x4f08) = pbVar15 + 1;
          iVar9 = iVar9 + -8;
          uVar10 = uVar10 | (uint)*pbVar15 << (ulong)(iVar3 - iVar32 & 0x1f);
        }
        while( true ) {
          psVar29 = psVar35 + 1;
          sVar5 = *psVar35;
          if (-1 < sVar5) break;
          if ((int)uVar10 < 0) {
            psVar29 = psVar29 + -(long)(int)sVar5;
          }
          uVar28 = uVar28 - 1;
          uVar10 = uVar10 << 1;
          psVar35 = psVar29;
        }
        if ((int)(iVar9 + uVar28) < 1) break;
        uVar22 = 0;
        pbVar15 = pbVar31;
        piVar34 = piVar13;
        pfVar7 = pfVar16;
        do {
          pfVar16 = pfVar7;
          pbVar31 = pbVar15;
          piVar13 = piVar34;
          if ((uVar22 & 1) == 0) {
            if (iVar24 == 0) {
              iVar32 = *param_3;
              iVar18 = piVar34[1];
              pbVar31 = pbVar15 + 1;
              param_3 = param_3 + 1;
              piVar13 = piVar34 + 2;
              iVar24 = *piVar34;
              fVar38 = *(float *)(*(long *)(param_4 + 0x68) +
                                 (long)(int)((uint)*pbVar15 + iVar32 << (ulong)(uVar1 & 0x1f)) * 4);
            }
            iVar24 = iVar24 + -1;
          }
          if (param_2 + 0x240 <= pfVar16) {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
              return true;
            }
            iVar20 = 0x4b5;
            param3 = pfVar16;
            goto LAB_001153d4;
          }
          if ((8 >> (uVar22 & 0x1f) & (int)sVar5) == 0) {
            *pfVar16 = 0.0;
          }
          else {
            iVar17 = iVar18;
            if ((int)(iVar9 + uVar28) < 1) break;
            bVar8 = -1 < (int)uVar10;
            uVar28 = uVar28 - 1;
            uVar10 = uVar10 << 1;
            fVar36 = -fVar38;
            if (bVar8) {
              fVar36 = fVar38;
            }
            *pfVar16 = fVar36;
          }
          uVar22 = uVar22 + 1;
          pfVar7 = pfVar16 + 1;
          pfVar16 = pfVar16 + 1;
          pbVar15 = pbVar31;
          piVar34 = piVar13;
        } while (uVar22 != 4);
        iVar20 = iVar20 + -1;
      }
      uVar28 = -iVar9;
LAB_001158b8:
      *(int *)(param_4 + 0x30) = iVar17 + 1;
      uVar26 = *(undefined4 *)(param_1 + (lVar19 * 0x17 + (long)(iVar17 + 1)) * 4 + 0x25d8);
    }
    uVar10 = iVar9 + uVar28;
    lVar19 = *(long *)(param_1 + 0x4f08);
    uVar28 = *(int *)(param_1 + 0x4f00) - uVar28;
    *(undefined4 *)(param_4 + 0x34) = uVar26;
    *(long *)(param_1 + 0x4f08) = lVar19 + ((int)uVar28 >> 3);
    *(uint *)(param_1 + 0x4f00) = uVar28 & 7;
  }
  for (; pfVar16 < param_2 + 0x240; pfVar16 = pfVar16 + 1) {
    *pfVar16 = 0.0;
  }
  for (; 0x10 < (int)uVar10; uVar10 = uVar10 - 0x10) {
    uVar28 = *(int *)(param_1 + 0x4f00) + 0x10;
    uVar1 = uVar28 & 7;
    *(long *)(param_1 + 0x4f08) = *(long *)(param_1 + 0x4f08) + (long)((int)uVar28 >> 3);
    *(uint *)(param_1 + 0x4f00) = uVar1;
    *(long *)(param_1 + 0x4f10) = (long)(int)uVar1;
  }
  if (0 < (int)uVar10) {
    uVar28 = uVar10 + *(int *)(param_1 + 0x4f00);
    uVar1 = uVar28 & 7;
    *(long *)(param_1 + 0x4f08) = *(long *)(param_1 + 0x4f08) + (long)((int)uVar28 >> 3);
    *(uint *)(param_1 + 0x4f00) = uVar1;
    *(long *)(param_1 + 0x4f10) = (long)(int)uVar1;
  }
  return 0x7fffffff < uVar10;
}


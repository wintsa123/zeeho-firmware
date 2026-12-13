// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0014c738
// address: 0x14c738
// body: available
// range: 0x14c738-0x14ce0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014c738(long *param_1,ushort param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  ulong *puVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  void *__src;
  long lVar17;
  int *piVar18;
  undefined4 *puVar19;
  ulong *puVar21;
  ulong *puVar20;
  short sVar22;
  ulong uVar23;
  short *psVar24;
  ulong extraout_x11;
  uint uVar25;
  int iVar26;
  ulong uVar27;
  ulong *puVar28;
  ulong uVar29;
  ulong *puVar30;
  ulong *puVar31;
  uint local_44;
  void *local_40;
  int local_38;
  int local_34;
  ulong local_30;
  int local_20;
  ulong local_8;
  
  iVar2 = (int)(short)param_2;
  puVar9 = (undefined8 *)*param_1;
  uVar10 = *puVar9;
  bVar1 = *(byte *)((long)param_1 + 0x42);
  uVar25 = (uint)bVar1;
  if (bVar1 < 2) {
    uVar29 = 1;
  }
  else {
    uVar7 = 10;
    if (uVar25 == 2) {
      uVar7 = 5;
    }
    uVar29 = (ulong)uVar7;
  }
  if (((uint *)param_1[2] == (uint *)0x0) || (iVar2 == 0)) {
    uVar27 = 0;
  }
  else {
    uVar27 = (ulong)*(uint *)param_1[2];
  }
  iVar26 = (int)uVar27;
  uVar7 = (uint)uVar29;
  puVar11 = (ulong *)FUN_00125068(uVar10,(long)(int)(iVar26 * 2 +
                                                    ((uint)bVar1 * 0x10 + 0x40) * uVar7));
  if (puVar11 == (ulong *)0x0) {
    uVar10 = 7;
  }
  else {
    lVar3 = (ulong)bVar1 * 8;
    puVar31 = puVar11 + uVar29 * 4;
    uVar15 = uVar7 * 2 - 1;
    *puVar31 = 0;
    puVar31[1] = 0;
    puVar31[2] = 0;
    puVar31[3] = 0;
    puVar20 = puVar11 + 3;
    puVar13 = puVar31 + uVar29 * 4;
    do {
      puVar21 = puVar20 + 4;
      *puVar20 = (ulong)puVar13;
      puVar13 = puVar13 + bVar1;
      puVar20 = puVar21;
    } while (puVar21 != puVar11 + (ulong)uVar15 * 4 + 7);
    local_40 = (void *)((long)(puVar31 + uVar29 * 4) + lVar3 + (int)uVar15 * lVar3);
    if (iVar26 == 0) {
      local_40 = (void *)0x0;
    }
    else {
      memset(local_40,0,-(uVar27 >> 0x1f) & 0xfffffffe00000000 | uVar27 << 1);
    }
    uVar15 = *(uint *)((long)puVar9 + 0xb4);
    if (0x30 < uVar15) {
      uVar15 = 0x30;
    }
    *(short *)(puVar31 + 2) = (short)uVar15;
    if (iVar26 != 0) {
      iVar16 = iVar26;
      if (uVar25 != 0) {
        iVar16 = -1;
      }
      *(char *)((long)puVar31 + 0x16) = (char)iVar16;
    }
    uVar29 = 1;
    local_44 = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    puVar13 = puVar11;
    while( true ) {
      puVar20 = puVar13;
      uVar15 = (uint)bVar1;
      iVar16 = (int)uVar29;
      if (uVar15 == (uint)local_30 || (int)uVar25 < (int)(uint)local_30) break;
      puVar13 = puVar31 + 3;
      puVar21 = puVar13 + (long)iVar16 * 4;
      uVar29 = 0;
      for (; puVar21 != puVar13; puVar13 = puVar13 + 4) {
        for (puVar30 = (ulong *)param_1[10]; puVar30 != (ulong *)0x0; puVar30 = (ulong *)puVar30[8])
        {
          uVar27 = (ulong)*(byte *)((long)puVar13 + -2);
          local_8 = 0;
          uVar23 = puVar13[-3];
          if ((((*puVar30 & (uVar23 ^ 0xffffffffffffffff)) == 0) && ((uVar23 & puVar30[1]) == 0)) &&
             ((((uint)puVar30[5] >> 0xe & 1) == 0 || (2 < (short)(ushort)puVar13[-1])))) {
            uVar15 = (uint)(ushort)puVar13[-1];
            uVar12 = FUN_0011cfe0(*(undefined2 *)((long)puVar30 + 0x12),
                                  uVar15 + *(ushort *)((long)puVar30 + 0x14));
            sVar22 = (short)uVar15;
            sVar5 = FUN_0011cfe0(uVar12,*(undefined2 *)((long)puVar13 + -4));
            local_20 = (int)sVar5;
            sVar22 = sVar22 + *(short *)((long)puVar30 + 0x16);
            if ((int)uVar27 < 0) {
              cVar4 = FUN_0014c0b8(param_1,param_1[2],puVar13,(short)param_1[8],local_30 & 0xffff,
                                   puVar30,&local_8);
              uVar15 = (uint)cVar4;
              uVar27 = (ulong)uVar15;
              if (-1 < (int)uVar15) goto LAB_0014c9ac;
LAB_0014ca70:
              iVar16 = (int)(short)(sVar5 + -2);
            }
            else {
              local_8 = puVar13[-2];
LAB_0014c9ac:
              uVar15 = (uint)uVar27;
              if (iVar26 <= (int)uVar15) goto LAB_0014ca70;
              uVar27 = -(uVar27 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar27 & 0xffffffff) << 1;
              psVar24 = (short *)((long)local_40 + uVar27);
              if (*(short *)((long)local_40 + uVar27) == 0) {
                uVar8 = (uint)(short)param_1[5];
                iVar16 = 0;
                if (iVar26 != 0) {
                  iVar16 = (int)((iVar26 - uVar15) * 100) / iVar26;
                }
                sVar5 = FUN_0011b4a4((long)iVar16);
                if ((*(ushort *)(param_1 + 8) >> 0xe & 1) == 0) {
                  iVar16 = iVar2;
                }
                else {
                  if (iVar2 <= (int)uVar8) {
                    uVar8 = (uint)param_2;
                  }
                  iVar16 = (int)(short)uVar8;
                }
                sVar6 = FUN_00123288(iVar16);
                *psVar24 = (param_2 - 0x32) + sVar5 + sVar6;
              }
              sVar5 = FUN_0011cfe0(local_20,*psVar24);
              iVar16 = local_20;
              local_20 = (int)(short)(sVar5 + 5);
            }
            for (puVar28 = puVar20;
                puVar28 !=
                (ulong *)((long)puVar20 + (-(uVar29 >> 0x1f) & 0xffffffe000000000 | uVar29 << 5));
                puVar28 = puVar28 + 4) {
              if ((*puVar28 == (uVar23 | extraout_x11)) &&
                 (((uVar15 ^ *(byte *)((long)puVar28 + 0x16)) >> 7 & 1) == 0)) {
                if ((*(short *)((long)puVar28 + 0x12) < local_20) ||
                   ((*(short *)((long)puVar28 + 0x12) == local_20 &&
                    (((short)puVar28[2] < sVar22 ||
                     (((short)puVar28[2] == sVar22 && (*(short *)((long)puVar28 + 0x14) <= iVar16)))
                     ))))) goto LAB_0014ce08;
                goto LAB_0014cac8;
              }
            }
            if ((int)uVar29 < (int)uVar7) {
              uVar27 = (ulong)((int)uVar29 + 1);
              uVar23 = uVar29;
            }
            else {
              if ((local_34 < local_20) || (local_34 == local_20 && local_38 <= iVar16))
              goto LAB_0014ce08;
              uVar23 = (ulong)local_44;
              uVar27 = uVar29;
            }
            puVar28 = (ulong *)((long)puVar20 +
                               (-(uVar23 >> 0x1f) & 0xffffffe000000000 | uVar23 << 5));
            uVar29 = uVar27;
LAB_0014cac8:
            *puVar28 = puVar13[-3] | puVar30[1];
            *(char *)((long)puVar28 + 0x16) = (char)uVar15;
            *(short *)((long)puVar28 + 0x14) = (short)iVar16;
            __src = (void *)*puVar13;
            puVar28[1] = local_8;
            *(short *)(puVar28 + 2) = sVar22;
            *(undefined2 *)((long)puVar28 + 0x12) = (undefined2)local_20;
            memcpy((void *)puVar28[3],__src,local_30 * 8);
            *(ulong **)(puVar28[3] + local_30 * 8) = puVar30;
            if ((int)uVar7 <= (int)uVar29) {
              local_34 = (int)*(short *)((long)puVar20 + 0x12);
              local_38 = (int)(short)puVar20[2];
              local_44 = 0;
              puVar28 = puVar20;
              for (uVar15 = 1; uVar15 != uVar7; uVar15 = uVar15 + 1) {
                sVar22 = *(short *)((long)puVar28 + 0x32);
                if ((local_34 < sVar22) ||
                   ((sVar22 == local_34 && (local_38 < *(short *)((long)puVar28 + 0x34))))) {
                  local_38 = (int)*(short *)((long)puVar28 + 0x34);
                  local_34 = (int)sVar22;
                  local_44 = uVar15;
                }
                puVar28 = puVar28 + 4;
              }
            }
          }
LAB_0014ce08:
        }
      }
      local_30 = local_30 + 1;
      puVar13 = puVar31;
      puVar31 = puVar20;
    }
    if (iVar16 == 0) {
      FUN_001454c0(puVar9,"no query solution");
      FUN_001269a0(uVar10,puVar11);
      uVar10 = 1;
    }
    else {
      puVar13 = puVar31 + 4;
      puVar20 = puVar13 + (ulong)(iVar16 - 1) * 4;
      for (; puVar13 != puVar20; puVar13 = puVar13 + 4) {
        puVar21 = puVar13;
        if (*(short *)((long)puVar31 + 0x12) <= *(short *)((long)puVar13 + 0x12)) {
          puVar21 = puVar31;
        }
        puVar31 = puVar21;
      }
      puVar19 = (undefined4 *)((long)param_1 + 0x39c);
      for (lVar17 = 0; (int)lVar17 < (int)uVar15; lVar17 = lVar17 + 1) {
        lVar14 = *(long *)(puVar31[3] + lVar17 * 8);
        *(long *)(puVar19 + 0x11) = lVar14;
        bVar1 = *(byte *)(lVar14 + 0x10);
        *(byte *)(puVar19 + 10) = bVar1;
        *puVar19 = *(undefined4 *)(param_1[1] + (ulong)bVar1 * 0x70 + 0x48);
        puVar19 = puVar19 + 0x16;
      }
      if (((((*(ushort *)(param_1 + 8) & 0x180) == 0x100) &&
           (*(char *)((long)param_1 + 0x47) == '\0')) && (iVar2 != 0)) &&
         (cVar4 = FUN_0014c0b8(param_1,param_1[3],puVar31 + 3,0x80,uVar15 - 1,
                               *(undefined8 *)(puVar31[3] + lVar3 + -8),&local_8),
         *(int *)param_1[3] == (int)cVar4)) {
        *(undefined1 *)((long)param_1 + 0x47) = 2;
      }
      piVar18 = (int *)param_1[2];
      *(undefined1 *)(param_1 + 9) = 0;
      if (piVar18 != (int *)0x0) {
        cVar4 = *(char *)((long)puVar31 + 0x16);
        if ((*(ushort *)(param_1 + 8) >> 7 & 1) == 0) {
          *(char *)((long)param_1 + 0x43) = cVar4;
          param_1[0xb] = puVar31[1];
          if (((cVar4 < 1) && (*(undefined1 *)((long)param_1 + 0x43) = 0, uVar15 != 0)) &&
             ((uVar25 = *(uint *)(*(long *)(puVar31[3] + lVar3 + -8) + 0x28),
              (uVar25 >> 0xc & 1) == 0 && ((uVar25 & 0x104) != 0x104)))) {
            local_8 = 0;
            cVar4 = FUN_0014c0b8(param_1,piVar18,puVar31 + 3,0x800,uVar15 - 1);
            if (*(int *)param_1[2] == (int)cVar4) {
              *(undefined1 *)(param_1 + 9) = 1;
              param_1[0xb] = local_8;
            }
          }
        }
        else if ((int)cVar4 == *piVar18) {
          *(undefined1 *)((long)param_1 + 0x47) = 2;
        }
        if ((((*(ushort *)(param_1 + 8) >> 9 & 1) != 0) &&
            ((int)*(char *)((long)param_1 + 0x43) == *(int *)param_1[2])) && (uVar15 != 0)) {
          local_8 = 0;
          cVar4 = FUN_0014c0b8(param_1,(int *)param_1[2],puVar31 + 3,0,uVar15 - 1,
                               *(undefined8 *)(puVar31[3] + lVar3 + -8));
          if (*(int *)param_1[2] == (int)cVar4) {
            *(undefined1 *)((long)param_1 + 0x44) = 1;
            param_1[0xb] = local_8;
          }
        }
      }
      *(short *)(param_1 + 0xc) = (short)puVar31[2];
      FUN_001269a0(uVar10,puVar11);
      uVar10 = 0;
    }
  }
  return uVar10;
}


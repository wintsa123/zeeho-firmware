// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00165d40
// address: 0x165d40
// body: available
// range: 0x165d40-0x1664d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00165d40(undefined8 *param_1,uint param_2)

{
  undefined8 *__src;
  undefined8 *puVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  short sVar6;
  short sVar5;
  long lVar7;
  long lVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  ushort uVar12;
  ushort uVar13;
  bool bVar14;
  byte bVar15;
  int iVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ushort *puVar20;
  long lVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  byte *__src_00;
  void *pvVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  ushort uVar32;
  ushort uVar33;
  int iVar34;
  long lVar35;
  ushort *puVar36;
  int iVar37;
  byte *__dest;
  long lVar38;
  long lVar39;
  long lVar40;
  long local_80;
  long local_78;
  long local_70;
  undefined8 *local_68;
  int local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar17 = *param_1;
  local_68 = (undefined8 *)param_1[8];
  uStack_18 = 0;
  puVar1 = local_68 + *(int *)((long)param_1 + 0x3c);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar18 = (ulong)(*(uint *)(param_1[0x284] + 0x48) / 0xe);
  uVar23 = (ulong)param_2;
  local_30 = 0;
  uStack_28 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_20 = 32000;
  iVar34 = *(int *)(param_1 + uVar23 * 0x13d + 0xd);
  iVar2 = -iVar34;
  if (-1 < iVar34) {
    iVar2 = iVar34;
  }
  *(undefined4 *)(param_1 + uVar23 * 0x13d + 9) = 0;
  uVar19 = param_1[6];
  uVar24 = uVar19 + (long)*(int *)((long)param_1 + 0x2c) * 0x50;
  if (param_2 == 0) {
    for (; uVar19 < uVar24; uVar19 = uVar19 + 0x50) {
      *(long *)(uVar19 + 0x30) = (long)*(short *)(uVar19 + 0x18);
      *(long *)(uVar19 + 0x38) = (long)*(short *)(uVar19 + 0x1a);
    }
  }
  else {
    for (; uVar19 < uVar24; uVar19 = uVar19 + 0x50) {
      *(long *)(uVar19 + 0x30) = (long)*(short *)(uVar19 + 0x1a);
      *(long *)(uVar19 + 0x38) = (long)*(short *)(uVar19 + 0x18);
    }
  }
  __src_00 = (byte *)0x0;
  __src = param_1 + uVar23 * 0x13d + 0xe;
  uVar23 = (ulong)param_2;
  iVar34 = iVar2;
LAB_001663f4:
  if (local_68 < puVar1) {
    puVar36 = (ushort *)*local_68;
    cVar4 = *(char *)(*(long *)(puVar36 + 0x24) + 3);
    iVar16 = -(int)cVar4;
    if (-1 < cVar4) {
      iVar16 = (int)cVar4;
    }
    if (iVar16 == iVar2) {
      cVar4 = *(char *)((long)puVar36 + 3);
      iVar16 = -(int)cVar4;
      if (-1 < cVar4) {
        iVar16 = (int)cVar4;
      }
      if (iVar16 == iVar2) {
        puVar20 = puVar36;
        do {
          puVar20 = *(ushort **)(puVar20 + 0x24);
          cVar4 = *(char *)((long)puVar20 + 3);
          iVar16 = -(int)cVar4;
          if (-1 < cVar4) {
            iVar16 = (int)cVar4;
          }
          if (iVar16 != iVar2) {
            puVar36 = *(ushort **)(puVar20 + 0x20);
            break;
          }
        } while (puVar36 != puVar20);
      }
    }
    lVar35 = -32000;
    lVar40 = 32000;
    lVar38 = 32000;
    lVar26 = -32000;
    lVar29 = 32000;
    lVar31 = -32000;
    lVar30 = 32000;
    lVar27 = -32000;
    lVar21 = 32000;
    __dest = (byte *)0x0;
    uVar33 = 0;
    uVar32 = 0;
    bVar11 = false;
    uVar13 = 0;
    bVar14 = false;
    uVar12 = 0;
    local_80 = -32000;
    local_78 = 32000;
    local_70 = -32000;
    puVar20 = puVar36;
    do {
      lVar39 = lVar38;
      if (bVar11) {
        lVar25 = *(long *)(puVar20 + 0x18);
        uVar3 = *puVar20;
        if (lVar25 < lVar21) {
          lVar21 = lVar25;
        }
        if (lVar27 < lVar25) {
          lVar27 = lVar25;
        }
        lVar25 = *(long *)(puVar20 + 0x1c);
        if (lVar25 < lVar30) {
          lVar30 = lVar25;
          uVar32 = uVar3;
        }
        if (lVar31 < lVar25) {
          lVar31 = lVar25;
          uVar33 = uVar3;
        }
        if ((uVar3 & 3) == 0) {
          if (lVar25 < lVar29) {
            lVar29 = lVar25;
          }
          if (lVar26 < lVar25) {
            lVar26 = lVar25;
          }
        }
        if ((*(char *)((long)puVar20 + 3) != iVar34) || (puVar36 == puVar20)) {
          sVar5 = (short)lVar30;
          sVar6 = (short)lVar31;
          if ((__dest == (byte *)0x0) || (*(long *)(__src_00 + 0x40) != *(long *)(__dest + 0x48))) {
            *(ushort **)(__src_00 + 0x48) = puVar20;
            *(short *)(__src_00 + 2) = (short)(lVar21 + lVar27 >> 1);
            *(short *)(__src_00 + 4) = (short)(lVar27 - lVar21 >> 1);
            if ((((uVar32 | uVar33) & 3) != 0) && (lVar26 - lVar29 < (long)uVar18)) {
              *__src_00 = *__src_00 | 1;
            }
            *(short *)(__src_00 + 6) = sVar5;
            *(short *)(__src_00 + 8) = sVar6;
            *(short *)(__src_00 + 10) = sVar6 - sVar5;
            lVar35 = lVar26;
            __dest = __src_00;
            lVar39 = lVar21;
            lVar40 = lVar29;
            local_80 = lVar31;
            local_78 = lVar30;
            local_70 = lVar27;
            uVar12 = uVar32;
            uVar13 = uVar33;
          }
          else {
            if (lVar21 < lVar38) {
              lVar39 = lVar21;
            }
            lVar25 = local_70;
            if (local_70 < lVar27) {
              lVar25 = lVar27;
            }
            uVar9 = (undefined2)(lVar25 + lVar39 >> 1);
            uVar10 = (undefined2)(lVar25 - lVar39 >> 1);
            if (*(char *)(*(long *)(__src_00 + 0x40) + 2) == (char)puVar20[1]) {
              if (local_78 < lVar30) {
                lVar30 = local_78;
                uVar32 = uVar12;
              }
              if (lVar31 < local_80) {
                lVar31 = local_80;
                uVar33 = uVar13;
              }
              *(undefined2 *)(__dest + 2) = uVar9;
              if (lVar40 < lVar29) {
                lVar29 = lVar40;
              }
              *(undefined2 *)(__dest + 4) = uVar10;
              *(ushort **)(__dest + 0x48) = puVar20;
              if (lVar26 < lVar35) {
                lVar26 = lVar35;
              }
              if ((((uVar32 | uVar33) & 3) == 0) || ((long)uVar18 <= lVar26 - lVar29)) {
                bVar15 = *__dest & 0xfe;
              }
              else {
                bVar15 = *__dest | 1;
              }
              *__dest = bVar15;
              *(short *)(__dest + 6) = (short)lVar30;
              *(short *)(__dest + 8) = (short)lVar31;
              *(short *)(__dest + 10) = (short)lVar31 - (short)lVar30;
              lVar21 = lVar39;
              lVar27 = lVar25;
              lVar39 = lVar38;
            }
            else {
              lVar7 = local_80 - local_78;
              lVar38 = -lVar7;
              if (-1 < lVar7) {
                lVar38 = lVar7;
              }
              lVar8 = lVar31 - lVar30;
              lVar7 = -lVar8;
              if (-1 < lVar8) {
                lVar7 = lVar8;
              }
              local_70 = lVar25;
              if (lVar7 < lVar38) {
                *(undefined2 *)(__dest + 2) = uVar9;
                *(undefined2 *)(__dest + 4) = uVar10;
                *(ushort **)(__dest + 0x48) = puVar20;
              }
              else {
                *(undefined2 *)(__src_00 + 2) = uVar9;
                *(undefined2 *)(__src_00 + 4) = uVar10;
                *(ushort **)(__src_00 + 0x48) = puVar20;
                if ((((uVar32 | uVar33) & 3) != 0) && (lVar26 - lVar29 < (long)uVar18)) {
                  *__src_00 = *__src_00 | 1;
                }
                *(short *)(__src_00 + 6) = sVar5;
                *(short *)(__src_00 + 8) = sVar6;
                *(short *)(__src_00 + 10) = sVar6 - sVar5;
                memcpy(__dest,__src_00,0x50);
                lVar35 = lVar26;
                lVar21 = lVar39;
                lVar27 = lVar25;
                lVar40 = lVar29;
                local_80 = lVar31;
                local_78 = lVar30;
                uVar12 = uVar32;
                uVar13 = uVar33;
              }
            }
            *(int *)(param_1 + uVar23 * 0x13d + 9) = *(int *)(param_1 + uVar23 * 0x13d + 9) + -1;
          }
          __src_00 = (byte *)0x0;
          bVar11 = false;
          goto LAB_00165ffc;
        }
        if (!bVar11) goto LAB_00166014;
      }
      else {
LAB_00165ffc:
        lVar38 = lVar39;
        if (puVar36 == puVar20) {
          if (bVar14) goto LAB_001663e8;
          bVar14 = true;
        }
LAB_00166014:
        bVar15 = *(byte *)((long)puVar20 + 3);
        iVar37 = (int)(char)bVar15;
        iVar16 = -(int)(char)bVar15;
        if (-1 < (char)bVar15) {
          iVar16 = iVar37;
        }
        if (iVar16 != iVar2) {
          if (*(ushort **)(puVar20 + 0x24) != puVar20) goto LAB_0016625c;
        }
        local_54 = 0;
        if (*(int *)(param_1 + uVar23 * 0x13d + 9) < 0x12) {
          if (param_1[uVar23 * 0x13d + 10] == 0) {
            param_1[uVar23 * 0x13d + 10] = __src;
            *(undefined4 *)((long)param_1 + uVar23 * 0x9e8 + 0x4c) = 0x12;
          }
LAB_0016606c:
          iVar34 = *(int *)(param_1 + uVar23 * 0x13d + 9);
          *(int *)(param_1 + uVar23 * 0x13d + 9) = iVar34 + 1;
          pvVar28 = (void *)(param_1[uVar23 * 0x13d + 10] + (long)iVar34 * 0x50);
        }
        else {
          iVar34 = *(int *)((long)param_1 + uVar23 * 0x9e8 + 0x4c);
          if (*(int *)(param_1 + uVar23 * 0x13d + 9) < iVar34) goto LAB_0016606c;
          if (iVar34 < 0x1999999) {
            iVar16 = (iVar34 >> 2) + 4 + iVar34;
            if (iVar16 < iVar34 || 0x1999999 < iVar16) {
              iVar16 = 0x1999999;
            }
            if ((undefined8 *)param_1[uVar23 * 0x13d + 10] == __src) {
              pvVar28 = (void *)FUN_001278a4(uVar17,0x50,0,(long)iVar16,0,&local_54);
              param_1[uVar23 * 0x13d + 10] = pvVar28;
              if (local_54 != 0) {
                return local_54;
              }
              memcpy(pvVar28,__src,0x5a0);
            }
            else {
              uVar22 = FUN_001278a4(uVar17,0x50,(long)iVar34,(long)iVar16,
                                    (undefined8 *)param_1[uVar23 * 0x13d + 10],&local_54);
              param_1[uVar23 * 0x13d + 10] = uVar22;
              if (local_54 != 0) {
                return local_54;
              }
            }
            *(int *)((long)param_1 + uVar23 * 0x9e8 + 0x4c) = iVar16;
            goto LAB_0016606c;
          }
          pvVar28 = (void *)0x0;
          local_54 = 0x40;
        }
        if (local_54 != 0) {
          return local_54;
        }
        __src_00 = memcpy(pvVar28,&local_50,0x50);
        __src_00[1] = bVar15;
        *(ushort **)(__src_00 + 0x40) = puVar20;
        *(ushort **)(__src_00 + 0x48) = puVar20;
        if (__dest != (byte *)0x0) {
          __dest = __src_00 + -0x50;
        }
        lVar21 = *(long *)(puVar20 + 0x18);
        lVar30 = *(long *)(puVar20 + 0x1c);
        uVar32 = *puVar20;
        lVar26 = lVar30;
        if ((uVar32 & 3) != 0) {
          lVar26 = -32000;
        }
        lVar29 = lVar30;
        if ((uVar32 & 3) != 0) {
          lVar29 = 32000;
        }
        lVar27 = lVar21;
        lVar31 = lVar30;
        iVar34 = iVar37;
        uVar33 = uVar32;
        if (*(ushort **)(puVar20 + 0x24) == puVar20) {
          *(short *)(__src_00 + 2) = (short)lVar21;
          if ((uVar32 & 3) != 0) {
            *__src_00 = *__src_00 | 1;
          }
          __src_00[10] = 0;
          __src_00[0xb] = 0;
          *(short *)(__src_00 + 6) = (short)lVar30;
          *(short *)(__src_00 + 8) = (short)lVar30;
          __src_00 = (byte *)0x0;
        }
        else {
          bVar11 = true;
        }
      }
LAB_0016625c:
      puVar20 = *(ushort **)(puVar20 + 0x20);
    } while( true );
  }
  uVar18 = param_1[(ulong)param_2 * 0x13d + 10];
  uVar23 = uVar18 + (long)*(int *)(param_1 + (ulong)param_2 * 0x13d + 9) * 0x50;
  do {
    if (uVar23 <= uVar18) {
      return 0;
    }
    lVar26 = *(long *)(*(long *)(uVar18 + 0x40) + 0x38);
    lVar21 = *(long *)(*(long *)(uVar18 + 0x48) + 0x38);
    lVar27 = *(long *)(*(long *)(uVar18 + 0x48) + 0x40);
    lVar29 = *(long *)(*(long *)(*(long *)(uVar18 + 0x40) + 0x48) + 0x38);
    if (lVar26 < lVar21) {
      if (lVar29 < lVar26) {
        *(short *)(uVar18 + 10) = *(short *)(uVar18 + 10) + (short)(lVar26 - lVar29 >> 1);
      }
      lVar27 = *(long *)(lVar27 + 0x38);
      if (lVar21 < lVar27) {
        lVar27 = lVar27 - lVar21;
        goto LAB_00166490;
      }
    }
    else {
      if (lVar26 < lVar29) {
        *(short *)(uVar18 + 10) = *(short *)(uVar18 + 10) + (short)(lVar29 - lVar26 >> 1);
      }
      lVar27 = *(long *)(lVar27 + 0x38);
      if (lVar27 < lVar21) {
        lVar27 = lVar21 - lVar27;
LAB_00166490:
        *(short *)(uVar18 + 10) = *(short *)(uVar18 + 10) + (short)(lVar27 >> 1);
      }
    }
    uVar18 = uVar18 + 0x50;
  } while( true );
LAB_001663e8:
  local_68 = local_68 + 1;
  goto LAB_001663f4;
}


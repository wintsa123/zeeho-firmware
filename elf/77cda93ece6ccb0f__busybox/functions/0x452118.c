// 功能：功能未能确认；函数体调用了 FUN_00463260、FUN_0048bb40。
// rea decompile_all
// name: FUN_00452118
// address: 0x452118
// body: available
// range: 0x452118-0x4522c3 inclusive
// range: 0x4522c8-0x4524a3 inclusive
// range: 0x4524a8-0x45257b inclusive
// range: 0x452580-0x45265b inclusive
// range: 0x452660-0x4526fb inclusive
// range: 0x452700-0x452753 inclusive
// range: 0x452758-0x452a43 inclusive
// range: 0x452a48-0x452aab inclusive
// range: 0x452ab0-0x452b9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00452118(long param_1,undefined8 *param_2,ulong param_3,long param_4,int param_5)

{
  byte *pbVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  long lVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  long lVar18;
  ulong uVar19;
  int *piVar20;
  ulong uVar21;
  ulong uVar22;
  char *pcVar23;
  ulong uVar24;
  ulong uVar25;
  char *pcVar26;
  long lVar27;
  byte bVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  int iVar33;
  long lVar34;
  uint uVar35;
  long lVar36;
  undefined8 *puVar37;
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_10 [3];
  undefined4 uStack_4;
  
  uVar25 = -(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4;
  cVar12 = *(char *)(param_1 + uVar25 + 8);
  if (cVar12 == '\a') {
    lVar18 = *(long *)(param_4 + 8);
    lVar30 = lVar18 + param_5;
    bVar9 = *(byte *)(lVar18 + param_5);
    if (bVar9 < 0xc2) {
      return 0;
    }
    if (*(int *)(param_4 + 0x40) <= param_5 + 1) {
      return 0;
    }
    lVar32 = (long)param_5 + 1;
    bVar28 = *(byte *)(lVar18 + lVar32);
    if (bVar9 < 0xe0) {
      if ((byte)(bVar28 + 0x80) < 0x40) {
        return 2;
      }
      return 0;
    }
    if (bVar9 < 0xf0) {
      uVar35 = 3;
      if (bVar9 == 0xe0 && bVar28 < 0xa0) {
        return 0;
      }
    }
    else if (bVar9 < 0xf8) {
      uVar35 = 4;
      if (bVar9 == 0xf0 && bVar28 < 0x90) {
        return 0;
      }
    }
    else if (bVar9 < 0xfc) {
      uVar35 = 5;
      if (bVar9 == 0xf8 && bVar28 < 0x88) {
        return 0;
      }
    }
    else {
      if (0xfd < bVar9) {
        return 0;
      }
      if (bVar9 == 0xfc && bVar28 < 0x84) {
        return 0;
      }
      uVar35 = 6;
    }
    if (*(int *)(param_4 + 0x40) < (int)(param_5 + uVar35)) {
      return 0;
    }
    do {
      pcVar4 = (char *)(lVar30 + 1);
      lVar30 = lVar30 + 1;
      if (0x3f < (byte)(*pcVar4 + 0x80U)) {
        return 0;
      }
    } while (lVar18 + (ulong)(uVar35 - 2) + lVar32 != lVar30);
    return uVar35;
  }
  lVar30 = *(long *)(param_4 + 0x10);
  if (*(int *)(param_4 + 0x68) == 1) {
    if (cVar12 == '\x05') {
      return 0;
    }
    uVar35 = 1;
    bVar11 = true;
  }
  else {
    iVar33 = param_5 + 1;
    if ((iVar33 < *(int *)(param_4 + 0x2c)) && (*(int *)(lVar30 + (long)iVar33 * 4) == -1)) {
      uVar15 = *(int *)(param_4 + 0x2c) - param_5;
      uVar29 = 1;
      lVar18 = lVar30 + (long)iVar33 * 4 + -4;
      do {
        uVar29 = uVar29 + 1;
        uVar35 = uVar15;
        if (uVar29 == uVar15) break;
        piVar20 = (int *)(lVar18 + 8);
        lVar18 = lVar18 + 4;
        uVar35 = uVar29;
      } while (*piVar20 == -1);
      if (cVar12 == '\x05') {
        if ((((uint)*param_2 >> 6 & 1) == 0) &&
           (*(char *)(*(long *)(param_4 + 8) + (long)param_5) == '\n')) {
          return 0;
        }
        if (((uint)*param_2 >> 7 & 1) == 0) {
          return uVar35;
        }
        if (*(char *)(*(long *)(param_4 + 8) + (long)param_5) == '\0') {
          return 0;
        }
        return uVar35;
      }
      bVar11 = (int)uVar35 < 2;
    }
    else {
      if (cVar12 == '\x05') {
        return 0;
      }
      bVar11 = true;
      uVar35 = 1;
    }
  }
  lVar18 = tpidr_el0;
  lVar32 = **(long **)((undefined *)0x30 + lVar18);
  iVar33 = *(int *)(lVar32 + 0x40);
  if (iVar33 != 0) {
    lVar31 = *(long *)(param_4 + 8);
    lVar36 = lVar31 + param_5;
    lVar34 = lVar36 + 1;
    lVar27 = (long)*(int *)(*(long *)(lVar32 + 0x50) + (ulong)*(byte *)(lVar31 + param_5) * 4);
    if (lVar27 < 0) {
      piVar20 = (int *)(*(long *)(lVar32 + 0x60) - lVar27);
      lVar27 = (long)(*(int *)(param_4 + 0x40) - param_5);
      uVar24 = lVar27 - 1;
LAB_00452384:
      bVar9 = *(byte *)(piVar20 + 1);
      iVar13 = *piVar20;
      while (uVar19 = (ulong)bVar9, -1 < iVar13) {
        if (lVar27 == 1 || uVar19 == 0) {
          uVar22 = 0;
LAB_004523e4:
          if (uVar19 == uVar22) goto LAB_004524c8;
        }
        else if (*(char *)(lVar36 + 1) == *(char *)((long)piVar20 + 5)) {
          uVar21 = 0;
          do {
            uVar22 = uVar21 + 1;
            if (uVar19 <= uVar22 || uVar24 <= uVar22) break;
            lVar10 = uVar21 + 6;
            uVar21 = uVar22;
          } while (*(char *)((long)piVar20 + lVar10) == *(char *)(lVar36 + uVar22 + 1));
          goto LAB_004523e4;
        }
        piVar20 = (int *)((long)piVar20 + uVar19 + 5);
        uVar19 = uVar19 + 1 & 3;
        if (uVar19 == 0) goto LAB_00452384;
        piVar20 = (int *)((long)piVar20 + (4 - uVar19));
        bVar9 = *(byte *)(piVar20 + 1);
        iVar13 = *piVar20;
      }
      if (lVar27 == 1 || uVar19 == 0) {
        uVar22 = 0;
LAB_00452464:
        if (uVar19 == uVar22) goto LAB_004524c8;
      }
      else {
        uVar22 = 0;
        uVar21 = uVar22;
        if (*(char *)((long)piVar20 + 5) == *(char *)(lVar36 + 1)) {
          do {
            uVar22 = uVar21 + 1;
            if (uVar19 <= uVar22 || uVar24 <= uVar22) break;
            lVar10 = uVar21 + 6;
            uVar21 = uVar22;
          } while (*(char *)((long)piVar20 + lVar10) == *(char *)(lVar36 + uVar22 + 1));
          goto LAB_00452464;
        }
      }
      if ((uVar24 != uVar22) &&
         (*(byte *)((long)piVar20 + uVar22 + 5) <= *(byte *)(lVar34 + uVar22))) {
        if (uVar19 == 0) goto LAB_004524c8;
        bVar8 = *(byte *)((long)piVar20 + uVar19 + 5);
        bVar28 = *(byte *)(lVar36 + 1);
        if (bVar28 == bVar8) {
          uVar22 = 0;
          do {
            uVar22 = uVar22 + 1;
            if (uVar19 == uVar22) goto LAB_004524c8;
            bVar8 = *(byte *)((long)piVar20 + uVar22 + uVar19 + 5);
            bVar28 = *(byte *)(lVar36 + uVar22 + 1);
          } while (bVar8 == bVar28);
        }
        if (bVar28 <= bVar8) goto LAB_004524c8;
      }
      piVar20 = (int *)((long)piVar20 + ((ulong)bVar9 * 2 - ((ulong)bVar9 * 2 + 1 & 3)) + 9);
      goto LAB_00452384;
    }
    goto LAB_004521f4;
  }
  uVar29 = 1;
  if ((cVar12 == '\x06') <= bVar11) {
    return 0;
  }
LAB_004522e4:
  puVar37 = *(undefined8 **)(param_1 + uVar25);
  lVar36 = *(long *)(param_4 + 8);
  pcVar4 = (char *)(lVar36 + param_5);
  if (puVar37[8] == 0) {
    iVar13 = *(int *)((long)puVar37 + 0x34);
    if (iVar13 != 0) goto LAB_00452300;
    uVar15 = 0;
  }
  else {
    iVar13 = *(int *)((long)puVar37 + 0x34);
LAB_00452300:
    if (*(int *)(param_4 + 0x68) == 1) {
      uVar15 = (uint)*(byte *)(lVar36 + param_5);
    }
    else {
      uVar15 = *(uint *)(lVar30 + (long)param_5 * 4);
    }
    if (0 < iVar13) {
      puVar17 = (uint *)*puVar37;
      if (uVar15 != *puVar17) {
        puVar5 = puVar17 + (iVar13 - 1);
        do {
          if (puVar17 == puVar5) goto LAB_00452560;
          puVar17 = puVar17 + 1;
        } while (*puVar17 != uVar15);
      }
LAB_00452340:
      if ((*(byte *)(puVar37 + 6) & 1) == 0) {
        return uVar35;
      }
      return 0;
    }
  }
LAB_00452560:
  if (0 < *(int *)((long)puVar37 + 0x44)) {
    lVar30 = 0;
    iVar33 = 0;
    do {
      iVar33 = iVar33 + 1;
      puVar2 = (undefined8 *)(puVar37[5] + lVar30);
      lVar30 = lVar30 + 8;
      iVar13 = FUN_00463260(uVar15,*puVar2);
      if (iVar13 != 0) goto LAB_00452340;
    } while (iVar33 < *(int *)((long)puVar37 + 0x44));
    lVar32 = **(long **)((undefined *)0x30 + lVar18);
    iVar33 = *(int *)(lVar32 + 0x40);
  }
  if (iVar33 == 0) {
    uStack_14 = 0;
    local_10[1] = 0;
    uStack_4 = 0;
    if (0 < *(int *)(puVar37 + 8)) {
      lVar30 = 0;
      iVar33 = 0;
      local_10[0] = uVar15;
      do {
        iVar33 = iVar33 + 1;
        local_18 = *(undefined4 *)(puVar37[3] + lVar30);
        local_10[2] = *(undefined4 *)(puVar37[4] + lVar30);
        lVar30 = lVar30 + 4;
        iVar13 = FUN_0048bb40(&local_18,local_10);
        if ((iVar13 < 1) && (iVar13 = FUN_0048bb40(local_10,local_10 + 2), iVar13 < 1))
        goto LAB_00452340;
      } while (iVar33 < *(int *)(puVar37 + 8));
    }
  }
  else {
    iVar33 = *(int *)(puVar37 + 7);
    if ((iVar33 != 0) && (0 < iVar33)) {
      lVar30 = 0;
      do {
        lVar27 = (long)*(int *)(puVar37[1] + lVar30 * 4);
        lVar34 = *(long *)(lVar32 + 0xb8) + lVar27;
        if (*(byte *)(*(long *)(lVar32 + 0xb8) + lVar27) == uVar29) {
          if (uVar29 == 0) {
            uVar15 = 0;
            goto LAB_00452680;
          }
          if (*(char *)(lVar34 + 1) == *pcVar4) {
            uVar14 = 1;
            pcVar23 = (char *)(lVar34 + 2);
            pcVar26 = pcVar4;
            do {
              pcVar26 = pcVar26 + 1;
              bVar11 = uVar29 == uVar14;
              uVar14 = uVar14 + 1;
              if (bVar11) goto LAB_0045267c;
              cVar12 = *pcVar23;
              pcVar23 = pcVar23 + 1;
            } while (*pcVar26 == cVar12);
          }
        }
        lVar30 = lVar30 + 1;
      } while ((int)lVar30 < iVar33);
    }
    iVar33 = *(int *)(puVar37 + 8);
    if (iVar33 != 0) {
      if ((int)uVar35 < (int)uVar29) {
        lVar30 = *(long *)(lVar32 + 0xb8);
        iVar13 = (int)*(undefined8 *)(lVar32 + 0xc0) - (int)lVar30;
        if (0 < iVar13) {
          iVar16 = 0;
          do {
            bVar11 = false;
            iVar16 = (uint)*(byte *)(lVar30 + iVar16) + iVar16;
            iVar3 = iVar16 + 2;
            bVar9 = *(byte *)(lVar30 + (iVar16 + 1));
            uVar15 = (uint)bVar9;
            if (uVar29 == bVar9) {
              if ((uVar15 == 0) || (*(char *)(lVar30 + iVar3) != *pcVar4)) {
                uVar14 = 0;
              }
              else {
                uVar14 = 0;
                pcVar23 = (char *)(lVar30 + (long)iVar3 + 1);
                pcVar26 = pcVar4;
                do {
                  pcVar26 = pcVar26 + 1;
                  uVar14 = uVar14 + 1;
                  if (uVar15 == uVar14) break;
                  cVar12 = *pcVar23;
                  pcVar23 = pcVar23 + 1;
                } while (cVar12 == *pcVar26);
              }
              bVar11 = uVar15 == uVar14;
            }
            iVar16 = (iVar3 + (uint)bVar9 + 3 & 0xfffffffc) + 4;
            iVar16 = iVar16 + (*(int *)(lVar30 + iVar16) + 1) * 4;
            if (bVar11) {
              uVar15 = *(uint *)(lVar30 + iVar16);
              goto LAB_0045278c;
            }
            iVar16 = iVar16 + 4;
          } while (iVar16 < iVar13);
        }
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = FUN_0047a328(*(undefined8 *)(lVar32 + 200),uVar15);
        iVar33 = *(int *)(puVar37 + 8);
      }
LAB_0045278c:
      if (0 < iVar33) {
        lVar30 = 0;
        do {
          if ((*(uint *)(puVar37[3] + lVar30) <= uVar15) &&
             (uVar15 <= *(uint *)(puVar37[4] + lVar30))) goto LAB_0045267c;
          lVar30 = lVar30 + 4;
        } while (lVar30 != ((ulong)(iVar33 - 1) + 1) * 4);
      }
    }
    iVar33 = *(int *)((long)puVar37 + 0x3c);
    if (iVar33 != 0) {
      lVar30 = **(long **)((undefined *)0x30 + lVar18);
      uVar15 = *(uint *)(*(long *)(lVar30 + 0x50) + (ulong)*(byte *)(lVar36 + param_5) * 4);
      if ((long)(int)uVar15 < 0) {
        lVar18 = (long)(int)uVar29;
        uVar25 = lVar18 - 1;
        puVar17 = (uint *)(*(long *)(lVar30 + 0x60) - (long)(int)uVar15);
LAB_004529a0:
        while( true ) {
          uVar15 = *puVar17;
          uVar24 = (ulong)(byte)puVar17[1];
          if ((int)uVar15 < 0) break;
          if (lVar18 == 1 || uVar24 == 0) {
            uVar19 = 0;
LAB_00452a00:
            if (uVar24 == uVar19) goto LAB_004527f8;
          }
          else if (*(char *)((long)puVar17 + 5) == pcVar4[1]) {
            uVar22 = 0;
            do {
              uVar19 = uVar22 + 1;
              if (uVar24 <= uVar19 || uVar25 <= uVar19) break;
              lVar32 = uVar22 + 6;
              lVar36 = uVar22 + 2;
              uVar22 = uVar19;
            } while (*(char *)((long)puVar17 + lVar32) == pcVar4[lVar36]);
            goto LAB_00452a00;
          }
          puVar17 = (uint *)((long)puVar17 + uVar24 + 5);
          uVar24 = uVar24 + 1 & 3;
          if (uVar24 != 0) {
            puVar17 = (uint *)((long)puVar17 + (4 - uVar24));
          }
        }
        if (lVar18 == 1 || uVar24 == 0) {
          uVar19 = 0;
LAB_00452a6c:
          if (uVar24 == uVar19) {
            lVar18 = 0;
            goto LAB_00452b88;
          }
        }
        else {
          uVar19 = 0;
          uVar22 = uVar19;
          if (pcVar4[1] == *(char *)((long)puVar17 + 5)) {
            do {
              uVar19 = uVar22 + 1;
              if (uVar24 <= uVar19 || uVar25 <= uVar19) break;
              lVar32 = uVar22 + 6;
              lVar36 = uVar22 + 2;
              uVar22 = uVar19;
            } while (*(char *)((long)puVar17 + lVar32) == pcVar4[lVar36]);
            goto LAB_00452a6c;
          }
        }
        if ((uVar25 == uVar19) || ((byte)pcVar4[uVar19 + 1] < *(byte *)((long)puVar17 + uVar19 + 5))
           ) {
LAB_00452ad8:
          lVar32 = (ulong)(byte)puVar17[1] * 2;
          puVar17 = (uint *)((long)puVar17 + (lVar32 - (lVar32 + 1U & 3)) + 9);
          goto LAB_004529a0;
        }
        if (uVar24 != 0) {
          cVar12 = *(char *)((long)puVar17 + uVar24 + 5);
          uVar19 = 0;
          uVar22 = uVar19;
          if (cVar12 == pcVar4[1]) {
            do {
              uVar19 = uVar22 + 1;
              if (uVar24 == uVar19) goto LAB_00452b04;
              lVar32 = uVar22 + 2;
              uVar22 = uVar19;
            } while (*(char *)((long)puVar17 + uVar19 + uVar24 + 5) == pcVar4[lVar32]);
          }
          cVar12 = pcVar4[1];
          if ((byte)pcVar4[uVar19 + 1] <= *(byte *)((long)puVar17 + uVar19 + uVar24 + 5))
          goto LAB_00452b04;
          goto LAB_00452ad8;
        }
        cVar12 = pcVar4[1];
LAB_00452b04:
        uVar25 = 0;
        uVar19 = uVar25;
        pcVar26 = pcVar4;
        if (*(char *)((long)puVar17 + 5) == cVar12) {
          do {
            uVar25 = uVar19 + 1;
            pcVar26 = pcVar4 + uVar25;
            lVar18 = uVar19 + 6;
            uVar19 = uVar25;
          } while (*(char *)((long)puVar17 + lVar18) == pcVar26[1]);
        }
        lVar18 = 0;
        do {
          pbVar1 = (byte *)(pcVar26 + 1);
          lVar32 = uVar25 + 5;
          uVar25 = uVar25 + 1;
          pcVar26 = pcVar4 + uVar25;
          lVar18 = (long)(int)((uint)*pbVar1 - (uint)*(byte *)((long)puVar17 + lVar32)) +
                   lVar18 * 0x100;
        } while (uVar25 < uVar24);
LAB_00452b88:
        uVar15 = *(uint *)(*(long *)(lVar30 + 0x68) + (lVar18 - (int)uVar15) * 4);
      }
LAB_004527f8:
      if ((0 < (int)uVar15) && (0 < iVar33)) {
        lVar18 = 0;
        lVar30 = *(long *)(lVar30 + 0x58);
        do {
          uVar7 = *(uint *)(puVar37[2] + lVar18 * 4);
          uVar14 = uVar15 & 0xffffff;
          uVar6 = uVar7 & 0xffffff;
          if (((ulong)*(byte *)(lVar30 + (ulong)uVar14) == (ulong)*(byte *)(lVar30 + (ulong)uVar6))
             && ((int)uVar7 >> 0x18 == (int)uVar15 >> 0x18)) {
            iVar13 = uVar6 + 1;
            uVar15 = uVar14;
            if (*(char *)(lVar30 + iVar13) == *(char *)(lVar30 + (int)(uVar14 + 1))) {
              uVar25 = 1;
              do {
                if (*(byte *)(lVar30 + (ulong)uVar14) < uVar25) goto LAB_0045267c;
                pcVar4 = (char *)(lVar30 + iVar13 + uVar25);
                uVar25 = uVar25 + 1;
              } while (*(char *)(lVar30 + (int)(uVar14 + 1) + uVar25 + -1) == *pcVar4);
            }
          }
          lVar18 = lVar18 + 1;
        } while ((int)lVar18 < iVar33);
      }
    }
  }
  if ((*(byte *)(puVar37 + 6) & 1) == 0) {
    return 0;
  }
LAB_00452690:
  if ((int)uVar35 < (int)uVar29) {
    uVar35 = uVar29;
  }
  return uVar35;
LAB_004524c8:
  lVar34 = lVar34 + uVar19;
LAB_004521f4:
  uVar29 = ((int)lVar34 - (int)lVar31) - param_5;
  if ((cVar12 == '\x06') <= (byte)(bVar11 & (int)uVar29 < 2)) {
    return 0;
  }
  goto LAB_004522e4;
LAB_0045267c:
  uVar15 = uVar29;
LAB_00452680:
  if ((*(byte *)(puVar37 + 6) & 1) == 0) {
    return uVar15;
  }
  if (0 < (int)uVar15) {
    return 0;
  }
  goto LAB_00452690;
}


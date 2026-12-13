// 功能：功能未能确认；可见对 iswctype、wcscoll 的调用。
// rea decompile_all
// name: FUN_001aec38
// address: 0x1aec38
// body: available
// range: 0x1aec38-0x1af737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_001aec38(long param_1,undefined8 *param_2,ulong param_3,long param_4,int param_5)

{
  byte *pbVar1;
  wctype_t *pwVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  wint_t *pwVar7;
  uint uVar8;
  uint uVar9;
  wint_t wVar10;
  char cVar11;
  byte bVar12;
  byte bVar13;
  undefined *puVar14;
  bool bVar15;
  int iVar16;
  uint uVar17;
  wint_t *pwVar18;
  uint *puVar19;
  int *piVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  int *piVar24;
  char *pcVar25;
  char *pcVar26;
  char cVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  uint *puVar31;
  ulong uVar32;
  byte bVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  int iVar38;
  uint uVar39;
  ulong uVar40;
  ulong uVar41;
  long lVar42;
  uint uVar43;
  undefined8 *puVar44;
  wint_t __wc;
  wchar_t local_18 [3];
  undefined8 local_c;
  undefined4 local_4;
  
  uVar23 = -(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4;
  cVar11 = *(char *)(param_1 + uVar23 + 8);
  if (cVar11 == '\a') {
    bVar33 = *(byte *)(*(long *)(param_4 + 8) + (long)param_5);
    lVar34 = *(long *)(param_4 + 8) + (long)param_5;
    if (bVar33 < 0xc2) {
      return 0;
    }
    if (*(int *)(param_4 + 0x40) <= param_5 + 1) {
      return 0;
    }
    bVar13 = *(byte *)(lVar34 + 1);
    if (bVar33 < 0xe0) {
      if ((byte)(bVar13 + 0x80) < 0x40) {
        return 2;
      }
      return 0;
    }
    if (bVar33 < 0xf0) {
      uVar23 = 3;
      if (bVar33 == 0xe0 && bVar13 < 0xa0) {
        return 0;
      }
    }
    else if (bVar33 < 0xf8) {
      if (bVar33 == 0xf0 && bVar13 < 0x90) {
        return 0;
      }
      uVar23 = 4;
    }
    else if (bVar33 < 0xfc) {
      if (bVar33 == 0xf8 && bVar13 < 0x88) {
        return 0;
      }
      uVar23 = 5;
    }
    else {
      if (0xfd < bVar33) {
        return 0;
      }
      if (bVar33 == 0xfc && bVar13 < 0x84) {
        return 0;
      }
      uVar23 = 6;
    }
    if (*(int *)(param_4 + 0x40) < param_5 + (int)uVar23) {
      return 0;
    }
    lVar30 = 1;
    do {
      pcVar26 = (char *)(lVar34 + lVar30);
      lVar30 = lVar30 + 1;
      if (0x3f < (byte)(*pcVar26 + 0x80U)) {
        return 0;
      }
    } while ((int)lVar30 < (int)uVar23);
    return uVar23;
  }
  lVar34 = *(long *)(param_4 + 0x10);
  if (*(int *)(param_4 + 0x68) == 1) {
    if (cVar11 == '\x05') {
      return 0;
    }
    uVar40 = 1;
    bVar33 = 1;
  }
  else {
    iVar38 = param_5 + 1;
    if ((iVar38 < *(int *)(param_4 + 0x2c)) && (*(int *)(lVar34 + (long)iVar38 * 4) == -1)) {
      uVar28 = 2;
      do {
        bVar15 = (ulong)((*(int *)(param_4 + 0x2c) - param_5) - 2) + 2 == uVar28;
        uVar40 = uVar28 & 0xffffffff;
        uVar28 = uVar28 + 1;
        if (bVar15) break;
      } while (*(int *)(lVar34 + (long)iVar38 * 4 + uVar28 * 4 + -8) == -1);
      if (cVar11 == '\x05') {
        if ((((uint)*param_2 >> 6 & 1) == 0) &&
           (*(char *)(*(long *)(param_4 + 8) + (long)param_5) == '\n')) {
          return 0;
        }
        if (((uint)*param_2 >> 7 & 1) == 0) {
          return uVar40;
        }
        if (*(char *)(*(long *)(param_4 + 8) + (long)param_5) == '\0') {
          return 0;
        }
        return uVar40;
      }
      bVar33 = 0;
    }
    else {
      if (cVar11 == '\x05') {
        return 0;
      }
      bVar33 = 1;
      uVar40 = 1;
    }
  }
  puVar14 = PTR_00246d90;
  lVar30 = tpidr_el0;
  uVar43 = 1;
  lVar36 = *(long *)(*(long *)(puVar14 + lVar30) + 0x18);
  iVar38 = *(int *)(lVar36 + 0x40);
  if (iVar38 != 0) {
    lVar37 = *(long *)(param_4 + 8);
    lVar42 = lVar37 + param_5;
    lVar35 = lVar42 + 1;
    lVar29 = (long)*(int *)(*(long *)(lVar36 + 0x50) + (ulong)*(byte *)(lVar37 + param_5) * 4);
    if (lVar29 < 0) {
      piVar20 = (int *)(*(long *)(lVar36 + 0x60) - lVar29);
      uVar28 = (long)(*(int *)(param_4 + 0x40) - param_5) - 1;
      do {
        uVar41 = (ulong)*(byte *)(piVar20 + 1);
        iVar16 = *piVar20;
        uVar32 = uVar28;
        if (uVar41 < uVar28) {
          uVar32 = uVar41;
        }
        while (-1 < iVar16) {
          if (uVar32 != 0) {
            if (*(char *)(lVar42 + 1) == *(char *)((long)piVar20 + 5)) {
              uVar21 = 0;
              do {
                uVar6 = uVar21 + 1;
                if (uVar6 == uVar32) goto LAB_001aee20;
                lVar29 = uVar21 + 6;
                uVar21 = uVar6;
              } while (*(char *)((long)piVar20 + lVar29) == *(char *)(lVar42 + uVar6 + 1));
              uVar32 = uVar6;
            }
            else {
              uVar32 = 0;
            }
          }
LAB_001aee20:
          if (uVar32 == uVar41) {
            lVar35 = lVar35 + uVar32;
            goto LAB_001aed18;
          }
          piVar24 = (int *)((long)piVar20 + uVar41 + 5);
          uVar41 = uVar41 + 1 & 3;
          piVar20 = (int *)((long)piVar24 + (4 - uVar41));
          if (uVar41 == 0) {
            piVar20 = piVar24;
          }
          uVar41 = (ulong)*(byte *)(piVar20 + 1);
          iVar16 = *piVar20;
          uVar32 = uVar28;
          if (uVar41 < uVar28) {
            uVar32 = uVar41;
          }
        }
        if (uVar32 != 0) {
          if (*(char *)(lVar42 + 1) == *(char *)((long)piVar20 + 5)) {
            uVar21 = 0;
            do {
              uVar6 = uVar21 + 1;
              if (uVar6 == uVar32) goto LAB_001aee9c;
              lVar29 = uVar21 + 6;
              uVar21 = uVar6;
            } while (*(char *)((long)piVar20 + lVar29) == *(char *)(lVar42 + uVar6 + 1));
            uVar32 = uVar6;
          }
          else {
            uVar32 = 0;
          }
        }
LAB_001aee9c:
        if (uVar41 == uVar32) goto LAB_001aeefc;
        if ((uVar28 != uVar32) &&
           (*(byte *)((long)piVar20 + uVar32 + 5) <= *(byte *)(lVar35 + uVar32))) {
          if (uVar41 == 0) goto LAB_001aeefc;
          bVar12 = *(byte *)((long)piVar20 + uVar41 + 5);
          bVar13 = *(byte *)(lVar42 + 1);
          if (bVar13 == bVar12) {
            uVar32 = 0;
            do {
              uVar32 = uVar32 + 1;
              if (uVar41 == uVar32) goto LAB_001aeefc;
              bVar12 = *(byte *)((long)piVar20 + uVar32 + uVar41 + 5);
              bVar13 = *(byte *)(lVar42 + uVar32 + 1);
            } while (bVar12 == bVar13);
          }
          if (bVar13 <= bVar12) goto LAB_001aeefc;
        }
        piVar20 = (int *)((long)piVar20 + (uVar41 * 2 - (uVar41 * 2 + 1 & 3)) + 9);
      } while( true );
    }
    goto LAB_001aed18;
  }
LAB_001aed2c:
  if ((bool)(cVar11 == '\x06' & (bVar33 ^ 1))) {
    lVar42 = *(long *)(param_4 + 8);
    puVar44 = *(undefined8 **)(param_1 + uVar23);
    pcVar26 = (char *)(lVar42 + param_5);
    iVar16 = *(int *)((long)puVar44 + 0x34);
    if ((puVar44[8] == 0) && (iVar16 == 0)) {
      __wc = 0;
    }
    else {
      if (*(int *)(param_4 + 0x68) == 1) {
        __wc = (wint_t)*(byte *)(lVar42 + param_5);
      }
      else {
        __wc = *(wint_t *)(lVar34 + (long)param_5 * 4);
      }
      if (0 < iVar16) {
        if (__wc != *(wint_t *)*puVar44) {
          pwVar7 = (wint_t *)*puVar44 + 1;
          pwVar18 = pwVar7;
          do {
            if (pwVar7 + (iVar16 - 1) == pwVar18) goto LAB_001af024;
            wVar10 = *pwVar18;
            pwVar18 = pwVar18 + 1;
          } while (wVar10 != __wc);
        }
LAB_001af074:
        if ((*(byte *)(puVar44 + 6) & 1) == 0) {
          return uVar40;
        }
        return 0;
      }
    }
LAB_001af024:
    if (0 < *(int *)((long)puVar44 + 0x44)) {
      iVar38 = 0;
      lVar34 = 0;
      do {
        iVar38 = iVar38 + 1;
        pwVar2 = (wctype_t *)(puVar44[5] + lVar34);
        lVar34 = lVar34 + 8;
        iVar16 = iswctype(__wc,*pwVar2);
        if (iVar16 != 0) goto LAB_001af074;
      } while (iVar38 < *(int *)((long)puVar44 + 0x44));
      lVar36 = *(long *)(*(long *)(puVar14 + lVar30) + 0x18);
      iVar38 = *(int *)(lVar36 + 0x40);
    }
    uVar39 = (uint)uVar40;
    if (iVar38 == 0) {
      local_18[0] = L'\0';
      local_18[1] = L'\0';
      local_c = 0;
      local_4 = 0;
      if (0 < *(int *)(puVar44 + 8)) {
        lVar34 = 0;
        iVar38 = 0;
        local_18[2] = __wc;
        do {
          iVar38 = iVar38 + 1;
          local_18[0] = *(undefined4 *)(puVar44[3] + lVar34);
          puVar3 = (undefined4 *)(puVar44[4] + lVar34);
          lVar34 = lVar34 + 4;
          local_c = CONCAT44(*puVar3,(undefined4)local_c);
          iVar16 = wcscoll(local_18,local_18 + 2);
          if ((iVar16 < 1) &&
             (iVar16 = wcscoll(local_18 + 2,(wchar_t *)((long)&local_c + 4)), iVar16 < 1))
          goto LAB_001af074;
        } while (iVar38 < *(int *)(puVar44 + 8));
      }
      bVar33 = *(byte *)(puVar44 + 6);
    }
    else {
      iVar38 = *(int *)(puVar44 + 7);
      if ((iVar38 != 0) && (0 < iVar38)) {
        piVar24 = (int *)puVar44[1];
        piVar20 = piVar24 + (ulong)(iVar38 - 1) + 1;
        do {
          lVar34 = *(long *)(lVar36 + 0xb8) + (long)*piVar24;
          bVar33 = *(byte *)(*(long *)(lVar36 + 0xb8) + (long)*piVar24);
          if (bVar33 == uVar43) {
            if ((int)uVar43 < 1) {
              uVar23 = 0;
            }
            else {
              if (*(char *)(lVar34 + 1) != *pcVar26) goto LAB_001af0e8;
              uVar40 = 1;
              do {
                uVar23 = uVar40 & 0xffffffff;
                if ((uint)bVar33 == (uint)uVar40 || (int)(uint)bVar33 < (int)(uint)uVar40) break;
                pcVar25 = pcVar26 + uVar40;
                uVar40 = uVar40 + 1;
              } while (*(char *)(lVar34 + uVar40) == *pcVar25);
            }
            if ((uint)bVar33 == (uint)uVar23) {
              bVar33 = *(byte *)(puVar44 + 6);
              goto LAB_001af154;
            }
          }
LAB_001af0e8:
          piVar24 = piVar24 + 1;
        } while (piVar20 != piVar24);
      }
      iVar38 = *(int *)(puVar44 + 8);
      if (iVar38 != 0) {
        if ((int)uVar39 < (int)uVar43) {
          lVar34 = *(long *)(lVar36 + 0xb8);
          iVar16 = (int)*(undefined8 *)(lVar36 + 0xc0) - (int)lVar34;
          if (0 < iVar16) {
            iVar22 = 0;
            do {
              bVar15 = false;
              iVar22 = (uint)*(byte *)(lVar34 + iVar22) + iVar22;
              iVar5 = iVar22 + 2;
              bVar33 = *(byte *)(lVar34 + (iVar22 + 1));
              if (uVar43 == bVar33) {
                if ((bVar33 == 0) || (*(char *)(lVar34 + iVar5) != *pcVar26)) {
                  uVar17 = 0;
                }
                else {
                  lVar36 = 1;
                  do {
                    uVar17 = (uint)lVar36;
                    if ((int)(uint)bVar33 <= (int)uVar17) break;
                    pcVar4 = (char *)(lVar34 + iVar5 + lVar36);
                    pcVar25 = pcVar26 + lVar36;
                    lVar36 = lVar36 + 1;
                  } while (*pcVar25 == *pcVar4);
                }
                bVar15 = bVar33 == uVar17;
              }
              iVar22 = (iVar5 + (uint)bVar33 + 3 & 0xfffffffc) + 4;
              iVar22 = iVar22 + (*(int *)(lVar34 + iVar22) + 1) * 4;
              if (bVar15) {
                uVar17 = *(uint *)(lVar34 + iVar22);
                goto LAB_001af24c;
              }
              iVar22 = iVar22 + 4;
            } while (iVar22 < iVar16);
          }
          uVar17 = 0xffffffff;
        }
        else {
          uVar17 = FUN_0012a780(*(undefined8 *)(lVar36 + 200),__wc);
          iVar38 = *(int *)(puVar44 + 8);
        }
LAB_001af24c:
        if (0 < iVar38) {
          lVar34 = 0;
          do {
            if ((*(uint *)(puVar44[3] + lVar34) <= uVar17) &&
               (uVar17 <= *(uint *)(puVar44[4] + lVar34))) {
              uVar23 = (ulong)uVar43;
              bVar33 = *(byte *)(puVar44 + 6);
LAB_001af154:
              if ((bVar33 & 1) == 0) {
                return uVar23;
              }
              if (0 < (int)uVar23) {
                return 0;
              }
              goto LAB_001af160;
            }
            lVar34 = lVar34 + 4;
          } while (((ulong)(iVar38 - 1) + 1) * 4 != lVar34);
        }
      }
      iVar38 = *(int *)((long)puVar44 + 0x3c);
      bVar33 = *(byte *)(puVar44 + 6);
      if (iVar38 != 0) {
        lVar34 = *(long *)(*(long *)(puVar14 + lVar30) + 0x18);
        uVar17 = *(uint *)(*(long *)(lVar34 + 0x50) + (ulong)*(byte *)(lVar42 + param_5) * 4);
        if ((long)(int)uVar17 < 0) {
          uVar23 = (long)(int)uVar43 - 1;
          puVar31 = (uint *)(*(long *)(lVar34 + 0x60) - (long)(int)uVar17);
          do {
            while( true ) {
              uVar28 = (ulong)(byte)puVar31[1];
              uVar17 = *puVar31;
              uVar40 = uVar23;
              if (uVar28 < uVar23) {
                uVar40 = uVar28;
              }
              if ((int)uVar17 < 0) break;
              if (uVar40 != 0) {
                if (*(char *)((long)puVar31 + 5) == pcVar26[1]) {
                  uVar41 = 0;
                  do {
                    uVar32 = uVar41 + 1;
                    if (uVar32 == uVar40) goto LAB_001af540;
                    lVar30 = uVar41 + 6;
                    lVar36 = uVar41 + 2;
                    uVar41 = uVar32;
                  } while (*(char *)((long)puVar31 + lVar30) == pcVar26[lVar36]);
                  uVar40 = uVar32;
                }
                else {
                  uVar40 = 0;
                }
              }
LAB_001af540:
              if (uVar28 == uVar40) goto LAB_001af2c0;
              puVar19 = (uint *)((long)puVar31 + uVar28 + 5);
              uVar40 = uVar28 + 1 & 3;
              puVar31 = (uint *)((long)puVar19 + (4 - uVar40));
              if (uVar40 == 0) {
                puVar31 = puVar19;
              }
            }
            if (uVar40 != 0) {
              if (pcVar26[1] == *(char *)((long)puVar31 + 5)) {
                uVar41 = 0;
                do {
                  uVar32 = uVar41 + 1;
                  if (uVar32 == uVar40) goto LAB_001af5a4;
                  lVar30 = uVar41 + 6;
                  lVar36 = uVar41 + 2;
                  uVar41 = uVar32;
                } while (*(char *)((long)puVar31 + lVar30) == pcVar26[lVar36]);
                uVar40 = uVar32;
              }
              else {
                uVar40 = 0;
              }
            }
LAB_001af5a4:
            if (uVar28 == uVar40) {
              lVar30 = 0;
              goto LAB_001af660;
            }
            if ((uVar23 != uVar40) &&
               (*(byte *)((long)puVar31 + uVar40 + 5) <= (byte)pcVar26[uVar40 + 1])) {
              cVar11 = pcVar26[1];
              cVar27 = cVar11;
              if (uVar28 == 0) goto LAB_001af610;
              cVar27 = *(char *)((long)puVar31 + uVar28 + 5);
              uVar40 = 0;
              uVar41 = uVar40;
              if (cVar27 == cVar11) {
                do {
                  uVar40 = uVar41 + 1;
                  if (uVar28 == uVar40) goto LAB_001af610;
                  lVar30 = uVar41 + 2;
                  uVar41 = uVar40;
                } while (*(char *)((long)puVar31 + uVar40 + uVar28 + 5) == pcVar26[lVar30]);
              }
              cVar27 = cVar11;
              if ((byte)pcVar26[uVar40 + 1] <= *(byte *)((long)puVar31 + uVar40 + uVar28 + 5))
              goto LAB_001af610;
            }
            puVar31 = (uint *)((long)puVar31 + (uVar28 * 2 - (uVar28 * 2 + 1 & 3)) + 9);
          } while( true );
        }
LAB_001af2c0:
        if ((0 < (int)uVar17) && (0 < iVar38)) {
          puVar19 = (uint *)puVar44[2];
          lVar34 = *(long *)(lVar34 + 0x58);
          puVar31 = puVar19 + (ulong)(iVar38 - 1) + 1;
          do {
            uVar8 = uVar17 & 0xffffff;
            uVar9 = *puVar19 & 0xffffff;
            bVar13 = *(byte *)(lVar34 + (ulong)uVar9);
            if ((bVar13 == *(byte *)(lVar34 + (ulong)uVar8)) &&
               ((int)*puVar19 >> 0x18 == (int)uVar17 >> 0x18)) {
              iVar38 = uVar9 + 1;
              lVar30 = (long)iVar38;
              uVar17 = uVar8;
              if (*(char *)(lVar34 + iVar38) == *(char *)(lVar34 + (int)(uVar8 + 1))) {
                pcVar26 = (char *)(lVar34 + lVar30 + 1);
                do {
                  if ((char *)(lVar34 + 1 + lVar30 + (ulong)bVar13) == pcVar26) {
                    uVar23 = (ulong)uVar43;
                    goto LAB_001af154;
                  }
                  pcVar25 = pcVar26 + 1;
                  cVar11 = *pcVar26;
                  pcVar26 = pcVar25;
                } while (pcVar25[((int)(uVar8 + 1) - lVar30) + -1] == cVar11);
              }
            }
            puVar19 = puVar19 + 1;
          } while (puVar31 != puVar19);
        }
      }
    }
    if ((bVar33 & 1) != 0) {
LAB_001af160:
      if ((int)uVar39 < (int)uVar43) {
        uVar39 = uVar43;
      }
      return (ulong)uVar39;
    }
  }
  return 0;
LAB_001aeefc:
  lVar35 = lVar35 + uVar41;
LAB_001aed18:
  uVar43 = ((int)lVar35 - (int)lVar37) - param_5;
  bVar33 = bVar33 & (int)uVar43 < 2;
  goto LAB_001aed2c;
LAB_001af610:
  if (*(char *)((long)puVar31 + 5) == cVar27) {
    uVar40 = 0;
    do {
      uVar23 = uVar40 + 1;
      lVar30 = uVar40 + 6;
      uVar40 = uVar23;
      pcVar25 = pcVar26 + uVar23;
    } while (*(char *)((long)puVar31 + lVar30) == (pcVar26 + uVar23)[1]);
  }
  else {
    uVar23 = 0;
    pcVar25 = pcVar26;
  }
  lVar30 = 0;
  do {
    pbVar1 = (byte *)(pcVar25 + 1);
    lVar36 = uVar23 + 5;
    uVar23 = uVar23 + 1;
    pcVar25 = pcVar26 + uVar23;
    lVar30 = (long)(int)((uint)*pbVar1 - (uint)*(byte *)((long)puVar31 + lVar36)) + lVar30 * 0x100;
  } while (uVar23 < uVar28);
LAB_001af660:
  uVar17 = *(uint *)(*(long *)(lVar34 + 0x68) + (lVar30 - (int)uVar17) * 4);
  goto LAB_001af2c0;
}

